// FUN_0c220cb8 @ 0xc220cb8  (thumb)

undefined4 FUN_0c220cb8(void)

{
  undefined4 uVar1;
  
  uVar1 = 0xc;
  software_interrupt(0x54);
  if (iRam200cade8 != 0) {
    if (iRam200cadec != 0) {
      FUN_0c070790();
    }
    iRam200cadec = 0;
    iRam200cade8 = 0;
    bg_img_opa(0x100005,0,1);
    uVar1 = FUN_0c21ef84();
  }
  return uVar1;
}


