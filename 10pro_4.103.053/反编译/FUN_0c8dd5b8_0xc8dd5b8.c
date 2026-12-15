// FUN_0c8dd5b8 @ 0xc8dd5b8  (thumb)

void FUN_0c8dd5b8(undefined4 param_1,undefined2 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined8 uVar7;
  char cStack_1c;
  
  iVar1 = FUN_0c19d3ac(param_5);
  FUN_0c19e294(param_5,param_1);
  FUN_0c19e5e0(param_5,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_5,0xffffffff);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cccde30,0x2cbbcc08,0x2ce00b0c,param_1);
    return;
  }
  FUN_0c19e800(param_5,0xffffffff,1);
  iVar2 = FUN_0c19d6c0(param_5,0xffffffff);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cccde4c,0x2cbbcc08,0x2ce00b0c,param_1);
    return;
  }
  FUN_0c19e420(param_5,0xffffffff,0x2cccddd8);
  FUN_0c19e670(param_5,0xffffffff,param_2,0);
  FUN_0c19d650(param_5,0xfffffffc);
  cStack_1c = (char)param_4;
  uVar4 = extraout_r1;
  if (cStack_1c == '\0') {
    if ((param_4 >> 0x10 & 0xff) == 0) {
      param_3 = 0x7fffffff;
      iVar2 = 0;
    }
    else {
      uVar7 = FUN_0c8b92a0(param_3);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      param_3 = (int)uVar7;
      iVar2 = param_3 >> 0x1f;
    }
  }
  else {
    iVar2 = param_3 >> 0x1f;
  }
  FUN_0c19e0f0(param_5,uVar4,param_3,iVar2);
  iVar3 = FUN_0c19d3ac(param_5);
  iVar3 = iVar3 + -2;
  FUN_0c19e1e8(param_5,0xc8dd42d,0);
  FUN_0c19d430(param_5,iVar3,1);
  iVar2 = iVar3;
  FUN_0c19ef3c(param_5,2,0,iVar3,0,0);
  FUN_0c19d430(param_5,iVar3,0xffffffff);
  FUN_0c19d3c4(param_5,0xfffffffe);
  iVar3 = *(int *)(param_5 + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  else {
    iVar5 = (**(int **)(param_5 + 0x14) + (iVar1 + 1) * 0x10) - iVar3;
    iVar1 = iVar5 >> 4;
    if (0 < iVar5) {
      *(int *)(param_5 + 0xc) = iVar3 + 0x10;
      *(undefined1 *)(iVar3 + 8) = 0;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        iVar2 = *(int *)(param_5 + 0xc);
        *(int *)(param_5 + 0xc) = iVar2 + 0x10;
        *(undefined1 *)(iVar2 + 8) = 0;
      }
      iVar5 = 0;
      iVar3 = *(int *)(param_5 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar5 = iVar1 * 0x10;
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar1 = (int)(short)(*(int **)(param_5 + 0x14))[8];
    iVar6 = iVar1 + 1;
    if (iVar6 < 0 != SCARRY4(iVar1,1)) {
      FUN_0c1a87b4(param_5,iVar3 + iVar5,0,iVar6,iVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + iVar5;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(param_5 + 0xc) = iVar3 + iVar5;
  return;
}


