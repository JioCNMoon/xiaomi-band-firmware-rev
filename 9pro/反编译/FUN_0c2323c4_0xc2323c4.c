//  @ 0xc2323c4  (thumb)

void FUN_0c2323c4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    func_0x0c06b0e8(6,0x2c6a2f0d,0x2c6a5183,0x2c6a41f3);
    if (*(int *)(iVar2 + 4) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24);
      uVar1 = func_0x0c0645e0(0x2c6a2f37);
      func_0x0c1f01be(uVar3,uVar1);
      func_0x0c23bfe0(iVar2);
      func_0x0c3c2c24(*(undefined4 *)(iVar2 + 4));
    }
  }
  return;
}


