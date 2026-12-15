// FUN_0c69b8c0 @ 0xc69b8c0  (thumb)

int FUN_0c69b8c0(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c69a200();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64fe8,0x2cc65e90,0x2cdcf118);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdcf1d0;
    uStack_18 = uRam2cdcf1d4;
    uStack_14 = uRam2cdcf1d8;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc65018,0x2cc65e90,0x2cdcf118);
    }
  }
  return iVar1;
}


