// alipay_calloc_3 @ 0xc3b6d98  (thumb)

void alipay_calloc_3(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x14) != 3) {
    uVar1 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
    piVar3 = *(int **)(param_1 + 0x18);
    piVar2 = (int *)piVar3[1];
    iVar4 = *(int *)(param_1 + 8);
    *(int **)(*piVar3 + 4) = piVar2;
    *piVar2 = *piVar3;
    *(int *)(iVar4 + 0xa0) = *(int *)(iVar4 + 0xa0) + -1;
    FUN_0c9c1eac(piVar3,0xc);
    piVar2 = *(int **)(param_1 + 0x10);
    uVar5 = *(uint *)(param_1 + 0x14);
    if (0xfffffff4 < uVar5) {
      FUN_0c271450(uVar1,extraout_r1,piVar2,uVar5);
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c217620(uVar1,extraout_r1_00,piVar2,uVar5);
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 3;
    return;
  }
  return;
}


