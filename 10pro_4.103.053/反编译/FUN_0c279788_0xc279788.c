// FUN_0c279788 @ 0xc279788  (thumb)

int FUN_0c279788(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uStack_60;
  undefined1 auStack_5c [32];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  FUN_0c27cc70();
  FUN_0c27a240(param_1);
  FUN_0c27eb30(param_1);
  if (*(int *)(param_1 + 0x1e4) != -1) {
    FUN_0c278c40();
    *(undefined4 *)(param_1 + 0x1e4) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x24) != -1) {
    FUN_0c278c40();
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  }
  iVar5 = param_1 + 0x4c;
  FUN_0c2799f4(iVar5);
  iVar4 = param_1 + 0x44;
  if (*(int *)(param_1 + 0x44) == iVar4) {
    unaff_r5 = *(int *)(param_1 + 0x10);
    if (unaff_r5 == 0) {
      FUN_0c279a10(iVar5);
      FUN_0c2799d8(iVar5);
      FUN_0c279a3c(param_1 + 0xac);
      FUN_0c27ae14(*(undefined4 *)(param_1 + 0x38));
      iVar4 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      FUN_0c2799d8(iVar4 + 0x68);
      iVar4 = FUN_0c27ae14(iVar4);
      *(undefined4 *)(param_1 + 0x14) = 0;
      return iVar4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe501c,0xba,0);
  }
  uVar3 = 0;
  uVar7 = FUN_0ca3dfe4(0x2cbe501c,0xbb,0);
  puVar2 = (uint *)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  *(int *)(iVar4 + iVar1) = param_1;
  iStack_3c = param_1;
  iStack_38 = unaff_r5;
  iStack_34 = iVar5;
  puStack_30 = &uStack_18;
  if (((int)(*puVar2 << 0x1f) < 0) && (uVar6 = puVar2[1], uVar6 != 0)) {
    iVar5 = FUN_0ca5401c(0x36);
    uVar6 = (uVar6 - 1) + iVar5 & -iVar5;
    if (uVar6 < 0x3000) {
      uVar6 = 0x3000;
    }
    iVar5 = FUN_0ca45004(auStack_5c);
    if (iVar5 == 0) {
      iVar5 = FUN_0ca45074(auStack_5c,uVar6);
      if (iVar5 == 0) goto LAB_0c279858;
      FUN_0ca3dfe4(0x2cbe504c,0xae,0);
    }
  }
  else {
    if ((*puVar2 & 2) == 0) {
      iVar4 = FUN_0ca45480(iVar1,0,uVar3,iVar4);
      return -iVar4;
    }
    iVar5 = FUN_0ca45004(auStack_5c);
    if (iVar5 == 0) {
LAB_0c279858:
      if ((int)(*puVar2 << 0x1e) < 0) {
        FUN_0ca450cc(auStack_5c,&uStack_60);
        uStack_60 = puVar2[2];
        FUN_0ca450a0(auStack_5c,&uStack_60);
      }
      iVar4 = FUN_0ca45480(iVar1,auStack_5c,uVar3,iVar4);
      FUN_0ca45040(auStack_5c);
      return -iVar4;
    }
  }
  FUN_0ca3dfe4(0x2cbe504c,0xa9,0);
  *(uint **)(extraout_r1 * 2) = puVar2;
  return *(int *)(iRam200b8060 + 0x34);
}


