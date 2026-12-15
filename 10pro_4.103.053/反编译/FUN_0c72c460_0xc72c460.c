// FUN_0c72c460 @ 0xc72c460  (thumb)

void FUN_0c72c460(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  
  uVar4 = param_1;
  FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,param_1);
  uVar2 = uRam200df7a8;
  if ((param_1 == 0xffffffff) || (uVar2 = param_1, uRam200df7a4 != param_1)) {
    uVar3 = uVar2;
    if ((int)uVar2 < 0x13) {
      uVar1 = uRam200df7a8;
      if (uVar2 != 2) {
        uVar3 = uVar2 & 0xffff;
        uVar1 = uVar2;
      }
    }
    else {
      uVar1 = uVar2;
      if (uVar2 != 0x15) {
        uVar2 = 3;
        FUN_0ca4ef40(6,0,0x2cc8310c,0x2cc805e4,0x2cdd8280,uVar4);
        uVar3 = uVar2;
        uVar1 = uVar2;
      }
    }
    uRam200df7a8 = uVar1;
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = (undefined2)uVar3;
    uStack_3e = 0x41;
    (*pcRam200eae94)(auStack_44);
    uRam200df7a4 = uVar2;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar4);
  }
  return;
}


