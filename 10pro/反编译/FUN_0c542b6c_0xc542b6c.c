// FUN_0c542b6c @ 0xc542b6c  (thumb)

void FUN_0c542b6c(void)

{
  undefined4 *unaff_r4;
  undefined4 uVar1;
  int unaff_r7;
  
  FUN_0c130d20();
  if (unaff_r4 == (undefined4 *)0x0) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0x2cb31d9c;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x2cb31d9c;
    FUN_0c130d20(6,0x2cbce1d0,0x2cbd229c,0x2cd357ec);
  }
  else {
    uVar1 = unaff_r4[1];
    *(undefined4 *)(unaff_r7 + 0xc) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    FUN_0c130d20(6,0x2cbce1b4,0x2cbd229c,0x2cd357ec);
  }
  FUN_0c9e5204();
  return;
}


