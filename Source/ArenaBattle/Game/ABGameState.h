// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameState.h"
#include "ABGameState.generated.h"

/**
 * 
 */
UCLASS()
class ARENABATTLE_API AABGameState : public AGameState
{
	GENERATED_BODY()

public:
	AABGameState();

	virtual void GetLifetimeReplicatedProps(TArray< FLifetimeProperty >& OutLifetimeProps) const;
	
public:
	// 타이머의 남은시간을 계산하는데 사용할 함수
	UPROPERTY(Transient, Replicated)
	int32 RemainingTime;

	// 플레이 시간
	int32 MatchPlayTime = 30;

	// 게임이 종료되면 결과를 보여주기 전까지 잠깐 대기할 시간
	int32 ShowResultWaitingTime = 5;

protected:
	virtual void HandleBeginPlay() override;
	virtual void OnRep_ReplicatedHasBegunPlay() override;
};
