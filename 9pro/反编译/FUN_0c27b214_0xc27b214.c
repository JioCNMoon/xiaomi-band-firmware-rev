// FUN_0c27b214 @ 0xc27b214  (thumb)

void FUN_0c27b214(void)

{
  int unaff_r4;
  
  FUN_0c06b0e8();
  (**(code **)(iRam200a1d40 + 0xc))();
  FUN_0c3e39a8(0xf0030);
  FUN_0c3e39a8(0xf001d);
  if (iRam200cde0c != 0) {
    FUN_0c06b0e8(6,0x2c6bd5b4,0x2c6bf31a,0x2c6c034b);
    FUN_0c1d8698(iRam200cde0c);
    iRam200cde0c = 0;
  }
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r4 + 0x38) = 0;
  }
  return;
}


