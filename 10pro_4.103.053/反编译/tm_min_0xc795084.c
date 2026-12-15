// tm_min @ 0xc795084  (thumb)

void tm_min(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = FUN_0c794fd8();
  if (iVar1 == 0) {
    FUN_0c76d878();
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0xf0005;
    (*pcRam200eae90)(auStack_3c);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    iVar1 = func_0x0c596998(param_1);
    if (iVar1 == 4) {
      uRam20110190 = uVar2;
      if (iRam20110194 == 0) {
        iRam20110194 = func_0x0c596ed8(0xc79431d,100);
        func_0x0c597040(iRam20110194,1);
      }
    }
  }
  return;
}


