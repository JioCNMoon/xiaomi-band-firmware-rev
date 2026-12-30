// FUN_0c850d74 @ 0xc850d74  (thumb)

void FUN_0c850d74(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar10;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 auStack_478 [2];
  undefined2 auStack_470 [510];
  int aiStack_74 [2];
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [2];
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  int iStack_1c;
  
  if (in_stack_00000008 == 0) {
    iVar9 = 0x2cca4480;
  }
  else {
    iVar9 = 0x2cca4478;
  }
  iVar1 = func_0x0c4c85b0(iVar9);
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)(iVar1 << 1));
  func_0x0c4c8db0((int)&uStack_24 + 1,iVar9,iVar1);
  *(undefined1 *)((int)&uStack_24 + iVar1 + 1) = 0;
  FUN_0c15dc40(&uStack_24,0x2cca448c);
  uVar2 = FUN_0c7d6d04(param_1,extraout_r1,in_stack_00000000,in_stack_00000004);
  FUN_0c15dc40(&uStack_24,uVar2);
  detail_refresh(param_1,uVar2);
  iStack_38 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iStack_38 = (int)&uStack_24 + 1;
  }
  FUN_0c85475c(1,0x2cc95dfc,0x2cca44ac,0x91);
  if (in_stack_00000008 != 0) {
LAB_0c850dec:
    if (-1 < (int)(uStack_24 << 0x1f)) {
      return;
    }
LAB_0c850e26:
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    return;
  }
  piVar3 = (int *)FUN_0c7d6260(param_1);
  if (piVar3 == (int *)0x0) {
    pcVar7 = (char *)0x2cca4508;
    uStack_30 = 0x2cb343d8;
    uStack_2c = 0x2cc96114;
    uStack_34 = 0x2cca44d0;
    iStack_38 = 0x2cca4508;
    FUN_0c85475c(3,0x2cc960e0,0x2cca44c8,0x276);
    FUN_0c124180(0x2cca4208,0x276,0);
  }
  else {
    if (*(code **)(*piVar3 + 0x28) == (code *)&UNK_0c898879) {
      pcVar7 = (char *)piVar3[0x19];
    }
    else {
      pcVar7 = (char *)(**(code **)(*piVar3 + 0x28))();
    }
    if (pcVar7 != (char *)0x0) {
      if (*pcVar7 != '\0') {
        FUN_0c85475c(3,0x2cca45d0,0x2cca44ac,0x96);
        heapcheck();
        goto LAB_0c850e26;
      }
      goto LAB_0c850dec;
    }
  }
  uStack_30 = 0x2cb343d8;
  uStack_2c = 0x2cca41a0;
  uStack_34 = 0x2cca453c;
  uVar6 = 0x94;
  iStack_38 = 0x2cca459c;
  FUN_0c85475c(3,0x2cc960e0,0x2cca44ac);
  uVar2 = 0xc850e91;
  iVar1 = FUN_0c124180(0x2cca4208,0x94);
  auStack_48[0] = (uint)*(byte *)((int)auStack_28 * 2);
  *(uint *)(pcVar7 + 0x10) = auStack_48[0];
  *(uint *)(auStack_48[0] + 0xc) = ~uVar6;
  auStack_48[1] = 0x2cca459c;
  iVar8 = *(int *)((~uVar6 - auStack_48[0]) - (uint)(auStack_48[0] < 0xca));
  puStack_40 = auStack_28;
  uStack_3c = uVar2;
  if (iVar8 != 0) {
    iVar4 = draw_weather_info(*(undefined4 *)(iVar8 + 0x10),0);
    if (iVar4 == 0) {
      iVar8 = FUN_0c21edf0(*(undefined4 *)(iVar8 + 0x20));
      uVar2 = 0;
      if (iVar8 == 0) {
        return;
      }
      goto LAB_0c850f56;
    }
    iVar8 = FUN_0c21ed98(*(undefined4 *)(iVar8 + 0x20),*(undefined4 *)(iVar8 + 0xc));
    if (iVar8 == 0) {
      return;
    }
    iVar8 = 0x2cca4308;
    uStack_50 = 0x2cb343d8;
    uStack_4c = 0x2cca4298;
    uStack_58 = 0x2cca4308;
    uStack_54 = 0x2cca42d8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca4288,0x281);
    FUN_0c124180(0x2cca4208,0x281,0);
  }
  uVar2 = 0x2cca4644;
  uStack_50 = 0x2cb343d8;
  uStack_4c = 0x2cca41a0;
  uStack_54 = 0x2cca4618;
  uStack_58 = 0x2cca4644;
  FUN_0c85475c(3,0x2cc960e0,0x2cca4608,0x28f);
  FUN_0c124180(0x2cca4208,0x28f,iVar8);
LAB_0c850f56:
  uStack_50 = 0x2cb343d8;
  uStack_4c = 0x2cca433c;
  uStack_54 = 0x2cca42d8;
  uVar6 = 0x283;
  uStack_58 = 0x2cca4364;
  FUN_0c85475c(3,0x2cc960e0,0x2cca4288);
  uVar10 = 0xc850f81;
  FUN_0c124180(0x2cca4208,0x283,uVar2);
  uRam2cca4370 = ~uVar6 | extraout_r1_00;
  uVar6 = iVar9 + iVar1 + unaff_r10 + unaff_r9 | (uint)auStack_48;
  iStack_6c = uVar6 * uVar6;
  iStack_64 = in_stack_00000008;
  aiStack_74[0] = 0x400;
  uStack_68 = uVar2;
  puStack_60 = auStack_48;
  uStack_5c = uVar10;
  iVar9 = FUN_0c21c590(0x2cda9c9c,auStack_478,aiStack_74);
  if ((iVar9 == 0) && (aiStack_74[0] != 0)) {
    FUN_0c8580b4(extraout_r1_00,auStack_478,1);
  }
  aiStack_74[0] = 0x400;
  iVar9 = FUN_0c21e9f8(auStack_478,aiStack_74);
  if ((iVar9 == 0) && (aiStack_74[0] != 0)) {
    puVar5 = (undefined1 *)FUN_0c130c74(auStack_478,0x2f);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
    }
    iVar9 = func_0x0c4c85b0(auStack_478);
    *(undefined4 *)((int)auStack_478 + iVar9) = uRam2cca4678;
    *(undefined4 *)((int)auStack_478 + iVar9 + 4) = uRam2cca467c;
    *(undefined2 *)((int)auStack_470 + iVar9) = uRam2cca4680;
    FUN_0c8580b4(extraout_r1_00,auStack_478,1);
  }
  return;
}


