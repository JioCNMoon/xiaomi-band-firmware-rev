// FUN_0c543180 @ 0xc543180  (thumb)

void FUN_0c543180(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uStack_11;
  
  if (iRam20119f0c == 0) {
    FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd3568c);
  }
  else {
    uStack_11 = (undefined1)*(undefined2 *)(iRam20119f0c + 0x198c);
    uRam20119e55 = 1;
    uVar1 = FUN_0c542fa8(0x2cbce464,&uStack_11);
    uVar2 = FUN_0c542fa8(0x2cbce470,iRam20119f0c + 0x198e,0x1ea);
    FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd3568c,uVar1 | uVar2);
  }
  return;
}


