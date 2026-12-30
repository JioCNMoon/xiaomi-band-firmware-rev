// FUN_0c543200 @ 0xc543200  (thumb)

void FUN_0c543200(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uStack_12;
  undefined1 auStack_11 [5];
  
  if (iRam20119f0c == 0) {
    FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd356e4);
  }
  else {
    uStack_12 = *(undefined1 *)(iRam20119f0c + 8);
    auStack_11[0] = *(undefined1 *)(iRam20119f0c + 9);
    uVar1 = FUN_0c542fa8(0x2cbce490,&uStack_12,1);
    uVar2 = FUN_0c542fa8(0x2cbce49c,auStack_11,1);
    FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd356e4,uVar1 | uVar2);
  }
  return;
}


