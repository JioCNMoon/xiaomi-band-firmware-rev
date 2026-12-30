// FUN_0c28a220 @ 0xc28a220  (thumb)

void FUN_0c28a220(void)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iStack000001c0;
  
  iStack000001c0 = unaff_r6 + -0xfc;
  if (unaff_r4 < 0x6c) {
    FUN_0c06b0e8(3,0x2c6c300a,0x2c68b293);
    if (unaff_r4 == -2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    *(undefined1 *)(unaff_r7 + 0x10) = uVar1;
  }
  else {
    uRam200c9670 = 1;
    uRam200a1e50 = unaff_r5;
  }
  FUN_0c44f53e();
  return;
}


