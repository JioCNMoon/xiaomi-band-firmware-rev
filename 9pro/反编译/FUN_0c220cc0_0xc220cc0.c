// FUN_0c220cc0 @ 0xc220cc0  (thumb)

void FUN_0c220cc0(void)

{
  if (iRam200cade8 != 0) {
    if (iRam200cadec != 0) {
      FUN_0c070790();
    }
    iRam200cadec = 0;
    iRam200cade8 = 0;
    bg_img_opa(0x100005,0,1);
    FUN_0c21ef84();
  }
  return;
}


