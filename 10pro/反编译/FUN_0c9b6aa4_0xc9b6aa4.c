// FUN_0c9b6aa4 @ 0xc9b6aa4  (thumb)

void FUN_0c9b6aa4(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint auStack_30 [3];
  undefined2 uStack_24;
  
  sVar1 = *(short *)(param_1 + 8);
  uVar2 = func_0x0ca013c8();
  auStack_30[0] = func_0x0ca00e08(uVar2,0,0x27);
  if (sVar1 == 0xd) {
    uVar4 = auStack_30[0] & 0xff;
    func_0x0ca00f78();
    iVar3 = func_0x0ca013a0();
    if (iVar3 == 1) {
      if (uVar4 != 1) {
        return;
      }
    }
    else {
      if (iVar3 != 2) {
        return;
      }
      if (uVar4 == 1) {
        return;
      }
    }
    func_0x0ca00c08(auStack_30,0,0x20);
    uStack_24 = 0x4a;
    FUN_0c9b60b0(auStack_30);
    func_0x0ca00f78();
    func_0x0ca011d0();
  }
  return;
}


