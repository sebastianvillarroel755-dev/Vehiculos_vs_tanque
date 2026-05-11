// Copyright Epic Games, Inc. All Rights Reserved.
#pragma once
#include "GameFramework/HUD.h"
#include "Vehiculos_vs_tanqueHud.generated.h"


UCLASS(config = Game)
class AVehiculos_vs_tanqueHud : public AHUD
{
	GENERATED_BODY()

public:
	AVehiculos_vs_tanqueHud();

	/** Font used to render the vehicle info */
	UPROPERTY()
	UFont* HUDFont;

	// Begin AHUD interface
	virtual void DrawHUD() override;
	// End AHUD interface
};
