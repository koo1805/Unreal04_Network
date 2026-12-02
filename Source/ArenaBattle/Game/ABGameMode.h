// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameMode.h"
#include "Interface/ABGameInterface.h"
#include "ABGameMode.generated.h"

/**
 * 
 */
UCLASS()
class ARENABATTLE_API AABGameMode : public AGameMode, public IABGameInterface
{
	GENERATED_BODY()
	
public:
	AABGameMode();

	// 랜덤 리스폰 위치 반환 함수
	virtual FTransform GetRandomStartTransform() const override;

	// 누가 누구를 죽였는지에 대한 정보를 전달할 수 있도록 선언
	virtual void OnPlayerKilled(AController* Killer, AController* KilledPlayer, APawn* KilledPawn) override;

protected:
	// 로그인 관련 함수
	virtual void PreLogin(const FString& Options, const FString& Address, const FUniqueNetIdRepl& UniqueId, FString& ErrorMessage) override;

	virtual APlayerController* Login(UPlayer* NewPlayer, ENetRole InRemoteRole, const FString& Portal, const FString& Options, const FUniqueNetIdRepl& UniqueId, FString& ErrorMessage) override;

	virtual void PostLogin(APlayerController* NewPlayer) override;

	virtual void StartPlay() override;

	virtual void PostInitializeComponents() override;

	// 타이머로 사용할 함수
	void DefaultGameTimer();

	// 현재 경기가 종료되면 호출할 함수
	void FinishMatch();

	// 타이머 핸들
	FTimerHandle GameTimerHandle;

protected:
	// 플레이어 스타트 액터 배열
	TArray<TObjectPtr<class APlayerStart>> PlayerStartArray;
};
