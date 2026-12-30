// FUN_0c341148 @ 0xc341148  (thumb)

void FUN_0c341148(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb69374,0x2cd07ecc,0x205);
  }
  else {
    auStack_20[0] = 1;
    iStack_1c = param_1;
    if (iRam200cbedc == -1) {
      FUN_0c130d20(6,0x2cb6939c,0x2cd07ecc,0x20d);
      iRam200cbedc = FUN_0c107084(0x2cb693c0,3,0);
      if (iRam200cbedc == -1) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb693cc,0x2cd07ecc,0x210,*puVar4);
        return;
      }
    }
    iVar3 = FUN_0c144230(iRam200cbedc,auStack_20,8,0x14);
    uVar2 = auStack_20[0];
    iVar1 = iRam200cbedc;
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb69400,0x2cd07ecc,0x216,iVar1,uVar2,8,*puVar4);
      return;
    }
    FUN_0c130d20(6,0x2cb69448,0x2cd07ecc,0x21a);
  }
  return;
}


