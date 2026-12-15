// FUN_0cac5eda @ 0xcac5eda  (thumb)

void FUN_0cac5eda(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  
  FUN_0cac5e40(param_1,param_2[7],param_3,param_4,param_4);
  FUN_0cac5278(param_2[7]);
  FUN_0cac5e56(param_1,param_2 + 1);
  FUN_0cac5ea2(param_1,*param_2);
  iVar1 = iRam2013b624;
  uVar2 = *param_2;
  if (iRam2013b624 == 0) {
    return;
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 < *(uint *)(iRam2013b624 + 0x20)) {
    return;
  }
  if (*(uint *)(iRam2013b624 + 0x24) <= uVar2) {
    return;
  }
  uVar4 = *(uint *)(uVar2 - 4);
  iVar6 = uVar2 - 8;
  if (-1 < (int)(uVar4 << 0x1e)) {
    return;
  }
  iVar7 = iVar6 + (uVar4 >> 2);
  uVar3 = *(uint *)(iVar7 + 4);
  if (*(int *)(iRam2013b624 + 0x1c) == iVar7) {
    uVar4 = uVar4 + uVar3;
    *(uint *)(uVar2 - 4) = uVar4;
    if ((int)(uVar4 * -0x80000000) < 0) {
      *(uint *)(uVar2 - 4) = uVar4 & 0xfffffffc;
      *(int *)(iVar1 + 0x1c) = iVar6;
      return;
    }
    iVar6 = iVar6 - *(int *)(uVar2 - 8);
    iVar1 = FUN_0cac50ce(iVar1,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar4,unaff_r4,unaff_r5
                        );
    *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *(int *)(uVar2 - 4) & 0xfffffffc;
    *(int *)(iVar1 + 0x1c) = iVar6;
    return;
  }
  if ((uVar4 & 1) == 0) {
    if ((uVar3 & 2) == 0) goto LAB_0cac532a;
  }
  else {
    if ((uVar3 & 2) != 0) {
      *(uint *)(uVar2 - 4) = uVar4 & 0xfffffffd;
      FUN_0cac5088(iVar1,iVar6,0x400 < (uVar4 >> 2) - 8);
      *(uint *)(iVar6 + (uVar4 >> 2)) = *(uint *)(uVar2 - 4) >> 2;
      *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffe;
      return;
    }
LAB_0cac532a:
    iVar1 = FUN_0cac50ce(iRam2013b624,iVar7,0x400 < (uVar3 >> 2) - 8,uVar4,unaff_r4,unaff_r5);
    iVar5 = *(int *)(uVar2 - 4);
    *(uint *)(uVar2 - 4) = iVar5 + (*(uint *)(iVar7 + 4) & 0xfffffffc);
    uVar4 = iVar5 * -0x80000000;
    if ((int)uVar4 < 0) goto LAB_0cac5376;
  }
  iVar6 = iVar6 - *(int *)(uVar2 - 8);
  iVar1 = FUN_0cac50ce(iVar1,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar4,unaff_r4,unaff_r5);
  *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + (*(uint *)(uVar2 - 4) & 0xfffffffc);
LAB_0cac5376:
  uVar2 = *(uint *)(iVar6 + 4);
  *(uint *)(iVar6 + 4) = uVar2 & 0xfffffffd;
  FUN_0cac5088(iVar1,iVar6,0x400 < (uVar2 >> 2) - 8);
  uVar2 = *(uint *)(iVar6 + 4) >> 2;
  iVar1 = iVar6 + (*(uint *)(iVar6 + 4) >> 2);
  *(uint *)(iVar6 + uVar2) = uVar2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  return;
}


