// FUN_0c4188fe @ 0xc4188fe  (thumb)

undefined4 FUN_0c4188fe(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  uVar1 = (uint)bRam2010e388;
  uVar2 = (uint)bRam2010e55d;
  FUN_0c130d20(4,0x2cb9002c,0x2cb8e884,0x2cd1c88c,cRam2010e55e,uVar2,uVar1);
  if (cRam2010e55e == '\0') {
    if (bRam2010e55d == 0) {
      return 0;
    }
    FUN_0c4177ec(uRam2010e56c);
  }
  else {
    FUN_0c130d20(4,0x2cb90080,0x2cb8e884,0x2cd1c88c,bRam2010e388,uVar2,uVar1);
    if (bRam2010e388 == 0) {
      FUN_0c4174f0(uRam2010e56c);
    }
    else {
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_3e = 0x1e;
      (*pcRam200eb6e0)(auStack_44);
      bRam2010e388 = 0;
    }
  }
  return 1;
}


