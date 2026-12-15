// FUN_0c72c3a8 @ 0xc72c3a8  (thumb)

void FUN_0c72c3a8(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  
  if ((param_1 == 0) && (param_2 != (uint *)0x0)) {
    uVar2 = *param_2;
    uVar4 = uVar2;
    FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,uVar2);
    uVar3 = uRam200df7a8;
    if ((uVar2 == 0xffffffff) || (uVar3 = uVar2, uVar2 != uRam200df7a4)) {
      uVar2 = uVar3;
      if ((int)uVar3 < 0x13) {
        uVar1 = uRam200df7a8;
        if (uVar3 != 2) {
          uVar2 = uVar3 & 0xffff;
          uVar1 = uVar3;
        }
      }
      else {
        uVar1 = uVar3;
        if (uVar3 != 0x15) {
          uVar3 = 3;
          FUN_0ca4ef40(6,0,0x2cc8310c,0x2cc805e4,0x2cdd8280,uVar4);
          uVar2 = 3;
          uVar1 = uVar3;
        }
      }
      uRam200df7a8 = uVar1;
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = (undefined2)uVar2;
      uStack_3e = 0x41;
      (*pcRam200eae94)(auStack_44);
      uRam200df7a4 = uVar3;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar4);
    }
    return;
  }
  return;
}


