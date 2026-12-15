// FUN_0c69f508 @ 0xc69f508  (thumb)

void FUN_0c69f508(void)

{
  int iVar1;
  undefined4 uVar2;
  byte abStack_28 [8];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (piRam20108b58 == (int *)0x0) {
    uVar2 = 0x2cc52434;
  }
  else {
    iVar1 = *piRam20108b58;
    piRam20108b58[2] = 0;
    if (iVar1 != 0) {
      FUN_0c9005fc(abStack_28,7);
      uStack_20 = (uint)abStack_28[0];
      if (uStack_20 != 0) {
        return;
      }
      uStack_1c = uStack_20;
      uStack_18 = uStack_20;
      uStack_14 = uStack_20;
      FUN_0c69f460(&uStack_20);
      return;
    }
    uVar2 = 0x2cc65860;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf318,uVar2);
  return;
}


