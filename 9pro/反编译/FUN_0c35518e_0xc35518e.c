// FUN_0c35518e @ 0xc35518e  (thumb)

void FUN_0c35518e(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  uVar1 = 0x32c;
  while( true ) {
    FUN_0c064b8a(0x2c709f27,uVar1);
    if (*(char *)(unaff_r4 + 0x18) == '\0') break;
    uVar1 = 0x374;
  }
  *(undefined1 *)(unaff_r4 + 0x18) = 10;
  *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
  FUN_0c469c3a();
  return;
}


