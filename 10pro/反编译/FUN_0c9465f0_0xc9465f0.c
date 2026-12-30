// FUN_0c9465f0 @ 0xc9465f0  (thumb)

void FUN_0c9465f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = *(undefined4 *)(param_1 + 0x270);
  uVar1 = FUN_0c96fbec(param_2);
  func_0x0ca010a8(uVar6,uVar1,0);
  uVar1 = *(undefined4 *)(param_1 + 0x270);
  iVar2 = func_0x0ca006f0(uVar1);
  iVar3 = func_0x0ca00668(uVar1);
  iVar4 = func_0x0ca00f40(uVar1);
  iVar5 = *(int *)(param_1 + 0x264);
  if (iVar2 < 0) {
    iVar2 = (iVar2 - iVar5) + 1;
  }
  else {
    iVar2 = iVar2 + iVar5 + -1;
  }
  iVar5 = iVar5 * (iVar2 / iVar5);
  if (iVar4 <= iVar5) {
    iVar5 = iVar4;
  }
  if (iVar5 < iVar3) {
    iVar5 = iVar3;
  }
  if (iVar5 == *(int *)(param_1 + 0x268)) {
    func_0x0ca010a8(uVar1,iVar5,0);
    return;
  }
  *(int *)(param_1 + 0x268) = iVar5;
  func_0x0ca010a8(uVar1,iVar5,0);
  FUN_0c946524(param_1,0);
  return;
}


