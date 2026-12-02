// Fill out your copyright notice in the Description page of Project Settings.


#include "Game/ABGameState.h"
#include <ArenaBattle.h>

#include <Net/UnrealNetwork.h>

AABGameState::AABGameState()
{
	// 시작할 때는 남은 시간을 게임 전체 시간으로 설정
	RemainingTime = MatchPlayTime;
}

void AABGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	// 리플리케이션에 추가할 속성 등록
	DOREPLIFETIME(AABGameState, RemainingTime);
}

void AABGameState::HandleBeginPlay()
{
	AB_LOG(LogABNetwork, Log, TEXT("%s"), TEXT("Begin"));

	Super::HandleBeginPlay();

	AB_LOG(LogABNetwork, Log, TEXT("%s"), TEXT("End"));
}

void AABGameState::OnRep_ReplicatedHasBegunPlay()
{
	AB_LOG(LogABNetwork, Log, TEXT("%s"), TEXT("Begin"));

	Super::OnRep_ReplicatedHasBegunPlay();

	AB_LOG(LogABNetwork, Log, TEXT("%s"), TEXT("End"));
}
