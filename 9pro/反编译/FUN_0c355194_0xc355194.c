// FUN_0c355194 @ 0xc355194  (thumb)

void FUN_0c355194(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  while( true ) {
    FUN_0c064b8a(param_1,param_2);
    if (*(char *)(unaff_r4 + 0x18) == '\0') break;
    param_2 = 0x374;
    param_1 = 0x2c709f27;
  }
  *(undefined1 *)(unaff_r4 + 0x18) = 10;
  *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
  FUN_0c469c3a();
  return;
}


