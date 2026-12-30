// FUN_0c52004c @ 0xc52004c  (thumb)

void FUN_0c52004c(char *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  char *pcVar7;
  uint uVar8;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (*param_1 != '\x01') {
    FUN_0c130d20(3,0x2cb866d4,0x2cbc5fe8,0x2cd2d948,*param_1);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x18);
  if (*pcVar5 == '\x14') {
    uRam20118cc8 = *(undefined4 *)(pcVar5 + 0x14);
    unaff_r6 = (undefined4 *)0x20118cc8;
    uVar4 = uRam20118cc8;
    FUN_0c130d20(6,0x2cbc679c,0x2cbc5fe8,0x2cd2d948,uRam20118cc8);
    iVar6 = *(int *)(pcVar5 + 8);
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        FUN_0c51faa0(pcVar5 + 4);
      }
      else {
        FUN_0c130d20(3,0x2cbc68e8,0x2cbc5fe8,0x2cd2d948,iVar6);
      }
      goto LAB_0c520084;
    }
    FUN_0c130d20(6,0x2cbc67b8,0x2cbc5fe8,0x2cd2d934,uVar4);
    sVar1 = **(short **)(pcVar5 + 0x10);
    if (sVar1 != 1) {
      FUN_0c130d20(3,0x2cbc6490,0x2cbc5fe8,0x2cd2d934,0x2cd2d920,0x14b,sVar1);
      goto LAB_0c520084;
    }
    unaff_r8 = *(int *)(pcVar5 + 4);
    unaff_r9 = (uint)*(byte *)(*(short **)(pcVar5 + 0x10) + 1);
    pcVar5 = *(char **)(pcVar5 + 0xc);
    iVar6 = unaff_r8;
    pcVar7 = pcVar5;
    uVar8 = unaff_r9;
    FUN_0c130d20(6,0x2cbc67e4,0x2cbc5fe8,0x2cd2d934,unaff_r8,pcVar5,unaff_r9);
    piVar2 = (int *)FUN_0c603830();
    if (*piVar2 == unaff_r8) goto LAB_0c520140;
    iVar3 = FUN_0c603830();
    if (unaff_r8 == *(int *)(iVar3 + 0x74)) {
      FUN_0c130d20(6,0x2cbc6840,0x2cbc5fe8,0x2cd2d934,iVar6,pcVar7,uVar8);
      iVar6 = FUN_0c603830();
      if (*(char **)(iVar6 + 0x78) != pcVar5) {
LAB_0c520222:
        FUN_0c130d20(3,0x2cbc6870,0x2cbc5fe8,0x2cd2d934);
        goto LAB_0c520084;
      }
      uRam200d8828 = 1;
      if (unaff_r9 == 0) {
        uRam200d8830 = 0;
      }
      else {
        if (unaff_r9 != 1) {
          uRam200d8830 = 100;
        }
        uRam200d8828 = (uint)(unaff_r9 != 1);
      }
    }
    else {
      iVar3 = FUN_0c603830();
      if (unaff_r8 != *(int *)(iVar3 + 0x80)) {
        FUN_0c130d20(3,0x2cbc68c4,0x2cbc5fe8,0x2cd2d934,iVar6,pcVar7,uVar8);
        goto LAB_0c520084;
      }
      FUN_0c130d20(6,0x2cbc6890,0x2cbc5fe8,0x2cd2d934,iVar6,pcVar7,uVar8);
      iVar6 = FUN_0c603830();
      if (*(char **)(iVar6 + 0x84) != pcVar5) goto LAB_0c520222;
      if (unaff_r9 == 0) {
        uRam20118968 = 1;
      }
      else {
        uRam20118968 = 0;
      }
    }
  }
  else {
    FUN_0c124180(0x2cbc674c,0x26d,0);
LAB_0c520140:
    FUN_0c130d20(6,0x2cbc680c,0x2cbc5fe8,0x2cd2d934);
    uRam200d8848 = unaff_r9;
  }
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_30 = 2;
  uStack_2c = 0;
  uStack_48 = 1;
  iStack_3c = unaff_r8;
  pcStack_38 = pcVar5;
  uStack_28 = FUN_0c67ddb8(unaff_r9);
  puStack_44 = &uStack_40;
  iVar6 = (**(code **)(iRam20118cb8 + 0x24))(uRam20118cbc,uStack_40,iStack_3c,pcStack_38);
  if (iVar6 != 0) {
    uVar4 = (**(code **)(iRam20118cb8 + 0x1c))(uRam20118cbc,&uStack_48);
    FUN_0c130d20(6,0x2cbc63a0,0x2cbc5fe8,0x2cd2d934,uVar4);
  }
LAB_0c520084:
  *unaff_r6 = 0;
  return;
}


