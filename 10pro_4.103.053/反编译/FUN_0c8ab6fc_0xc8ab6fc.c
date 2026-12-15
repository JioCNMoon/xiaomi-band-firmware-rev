// FUN_0c8ab6fc @ 0xc8ab6fc  (thumb)

void FUN_0c8ab6fc(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint auStack_30 [3];
  undefined2 uStack_24;
  
  sVar1 = *(short *)(param_1 + 8);
  uVar2 = func_0x0c5971f8();
  auStack_30[0] = func_0x0c596100(uVar2,0,0x27);
  if (sVar1 == 0xf) {
    uVar4 = auStack_30[0] & 0xff;
    func_0x0c597770();
    iVar3 = func_0x0c5969c8();
    if (iVar3 == 1) {
      if (uVar4 == 1) goto LAB_0c8ab732;
    }
    else if ((iVar3 == 2) && (uVar4 != 1)) {
LAB_0c8ab732:
      func_0x0c596e18(auStack_30,0,0x20);
      uStack_24 = 0x4b;
      FUN_0c8aad34(auStack_30);
      func_0x0c597770();
      (*(code *)0x1c053915)();
      return;
    }
  }
  return;
}


