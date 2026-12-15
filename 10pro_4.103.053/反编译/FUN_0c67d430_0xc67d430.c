// FUN_0c67d430 @ 0xc67d430  (thumb)

void FUN_0c67d430(void)

{
  undefined4 uVar1;
  undefined8 uStack_48;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_34;
  
  uStack_48 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_48,auStack_3c);
  FUN_0c9005fc(&uStack_48,10);
  if ((char)uStack_48 != '\x01') {
    FUN_0c67d3a8(0x20107ca0,0x40,0x2cc651a8,iStack_34,uStack_38);
    return;
  }
  if (0xb < iStack_34) {
    if (iStack_34 != 0xc) {
      uVar1 = FUN_0ca41974(uRam2cdcb9a8);
      FUN_0c67d3a8(0x20107ca0,0x40,uVar1,iStack_34 + -0xc,uStack_38);
      return;
    }
    uVar1 = FUN_0ca41974(uRam2cdcb9a8);
    FUN_0c67d3a8(0x20107ca0,0x40,uVar1,iStack_34,uStack_38);
    return;
  }
  uVar1 = FUN_0ca41974(uRam2cdcb9ac);
  if (iStack_34 == 0) {
    iStack_34 = 0xc;
  }
  FUN_0c67d3a8(0x20107ca0,0x40,uVar1,iStack_34,uStack_38);
  return;
}


