// FUN_0c8dc460 @ 0xc8dc460  (thumb)

void FUN_0c8dc460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccdb88,0x2cbbcc08,0x2ce00a98);
    return;
  }
  iVar1 = FUN_0c19d3ac();
  FUN_0c19e2d8(param_1,0x2cccdbf8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 0) {
    param_4 = 0x2cbbcc08;
    FUN_0ca4ef40(6,0,0x2cccdbb4,0x2cbbcc08,0x2ce00a98,0x2cccdbf8);
  }
  else {
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
    if (iVar2 == 6) {
      FUN_0ca4ef40(6,0,0x2cccdbd8,0x2cbbcc08,0x2ce00a98,0x2cccdbf8);
      param_4 = 0;
      FUN_0c19ef3c(param_1,0,0,0,0,0);
    }
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  else {
    iVar3 = (**(int **)(param_1 + 0x14) + (iVar1 + 1) * 0x10) - iVar2;
    iVar1 = iVar3 >> 4;
    if (0 < iVar3) {
      *(int *)(param_1 + 0xc) = iVar2 + 0x10;
      *(undefined1 *)(iVar2 + 8) = 0;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        iVar2 = *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar2 + 0x10;
        *(undefined1 *)(iVar2 + 8) = 0;
      }
      iVar3 = 0;
      iVar2 = *(int *)(param_1 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar3 = iVar1 * 0x10;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar1 = (int)(short)(*(int **)(param_1 + 0x14))[8];
    iVar4 = iVar1 + 1;
    if (iVar4 < 0 != SCARRY4(iVar1,1)) {
      FUN_0c1a87b4(param_1,iVar2 + iVar3,0,iVar4,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar3;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(param_1 + 0xc) = iVar2 + iVar3;
  return;
}


