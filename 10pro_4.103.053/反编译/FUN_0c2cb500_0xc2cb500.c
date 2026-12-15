// FUN_0c2cb500 @ 0xc2cb500  (thumb)

void FUN_0c2cb500(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_20;
  
  func_0x0c596e18(param_1,0,0x40);
  uVar5 = (uint)*(byte *)(param_2 + 0x24);
  if (uVar5 != 0) {
    uVar5 = *(uint *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x40);
    *(uint *)(param_1 + 0x2c) = uVar5;
  }
  uVar1 = FUN_0c2a51ec(0x2cbef5ec);
  if (uVar1 != 0) {
    iVar2 = FUN_0ca48520(uVar1,&uStack_20,10);
    uVar5 = uStack_20;
    if ((uStack_20 != uVar1) &&
       (iVar3 = func_0x0c5975d8(uVar1), uVar5 = uStack_20, uStack_20 == iVar3 + uVar1)) {
      uVar5 = 0x26fa;
      if (iVar2 - 0x15U < 0x26fb) {
        *(int *)(param_1 + 0x20) = iVar2;
      }
    }
    FUN_0c29f0b4(uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 == 0) {
    iVar2 = FUN_0ca27b7c(0,0x10b,&uStack_20);
    if ((iVar2 == 0) && (uVar1 = (uint)uStack_20._2_2_, 0x14 < uVar1)) {
      *(uint *)(param_1 + 0x20) = uVar1;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x20);
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x4f;
        goto LAB_0c2cb55e;
      }
    }
  }
  if (0x100 < (int)uVar1) {
    uVar5 = 0x100;
  }
  if (0x100 < (int)uVar1) {
    *(uint *)(param_1 + 0x20) = uVar5;
  }
LAB_0c2cb55e:
  uVar4 = FUN_0ca47eb0(2);
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  *(undefined4 *)(param_1 + 0x30) = 0x96;
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}


