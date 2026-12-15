// FUN_0c7f3260 @ 0xc7f3260  (thumb)

void FUN_0c7f3260(char *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  char *pcVar7;
  uint uVar8;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  if (*param_1 != '\x01') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2cca65c0,0x2cde9438,*param_1);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 == '\x14') {
    uRam20113d48 = *(undefined4 *)(pcVar5 + 0x14);
    unaff_r6 = (undefined4 *)0x20113d48;
    uVar4 = uRam20113d48;
    FUN_0ca4ef40(6,0,0x2cca6d74,0x2cca65c0,0x2cde9438,uRam20113d48);
    iVar6 = *(int *)(pcVar5 + 8);
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        FUN_0c7f2c84(pcVar5 + 4);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cca6ec0,0x2cca65c0,0x2cde9438,iVar6);
      }
      goto LAB_0c7f32a0;
    }
    unaff_r9 = 0x2cde9424;
    FUN_0ca4ef40(6,0,0x2cca6d90,0x2cca65c0,0x2cde9424,uVar4);
    sVar1 = **(short **)(pcVar5 + 0x10);
    if (sVar1 != 1) {
      FUN_0ca4ef40(3,0,0x2cca6a2c,0x2cca65c0,0x2cde9424,0x2cde9410,0x16c,sVar1);
      goto LAB_0c7f32a0;
    }
    unaff_r8 = *(int *)(pcVar5 + 4);
    unaff_r10 = (uint)*(byte *)(*(short **)(pcVar5 + 0x10) + 1);
    pcVar5 = *(char **)(pcVar5 + 0xc);
    iVar6 = unaff_r8;
    pcVar7 = pcVar5;
    uVar8 = unaff_r10;
    FUN_0ca4ef40(6,0,0x2cca6dbc,0x2cca65c0,0x2cde9424,unaff_r8,pcVar5,unaff_r10);
    piVar2 = (int *)FUN_0c925c80();
    if (*piVar2 == unaff_r8) goto LAB_0c7f3372;
    iVar3 = FUN_0c925c80();
    if (unaff_r8 == *(int *)(iVar3 + 0x74)) {
      FUN_0ca4ef40(6,0,0x2cca6e18,0x2cca65c0,0x2cde9424,iVar6,pcVar7,uVar8);
      iVar6 = FUN_0c925c80();
      if (*(char **)(iVar6 + 0x78) != pcVar5) {
LAB_0c7f346c:
        FUN_0ca4ef40(3,0,0x2cca6e48,0x2cca65c0,0x2cde9424);
        goto LAB_0c7f32a0;
      }
      uRam200e7b08 = 1;
      if (unaff_r10 == 0) {
        uRam200e7b10 = 0;
      }
      else if (unaff_r10 == 1) {
        uRam200e7b08 = 0;
      }
      else {
        uRam200e7b10 = 100;
      }
    }
    else {
      iVar3 = FUN_0c925c80();
      if (unaff_r8 != *(int *)(iVar3 + 0x80)) {
        FUN_0ca4ef40(3,0,0x2cca6e9c,0x2cca65c0,0x2cde9424,iVar6,pcVar7,uVar8);
        goto LAB_0c7f32a0;
      }
      FUN_0ca4ef40(6,0,0x2cca6e68,0x2cca65c0,0x2cde9424,iVar6,pcVar7,uVar8);
      iVar6 = FUN_0c925c80();
      if (*(char **)(iVar6 + 0x84) != pcVar5) goto LAB_0c7f346c;
      if (unaff_r10 == 0) {
        uRam20113b28 = 1;
      }
      else {
        uRam20113b28 = 0;
      }
    }
  }
  else {
    FUN_0ca3dfe4(0x2cca6d24,0x2a5,0);
LAB_0c7f3372:
    FUN_0ca4ef40(6,0,0x2cca6de4,0x2cca65c0,unaff_r9);
    uRam200e7b28 = unaff_r10;
  }
  uStack_38 = 2;
  uStack_48 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_50 = 1;
  iStack_44 = unaff_r8;
  pcStack_40 = pcVar5;
  uStack_30 = FUN_0ca9d318(unaff_r10);
  puStack_4c = &uStack_48;
  iVar6 = (**(code **)(iRam20113d40 + 0x24))(uRam20113d44,uStack_48,iStack_44,pcStack_40);
  if (iVar6 != 0) {
    uVar4 = (**(code **)(iRam20113d40 + 0x1c))(uRam20113d44,&uStack_50);
    FUN_0ca4ef40(6,0,0x2cca6664,0x2cca65c0,unaff_r9,uVar4);
  }
LAB_0c7f32a0:
  *unaff_r6 = 0;
  return;
}


