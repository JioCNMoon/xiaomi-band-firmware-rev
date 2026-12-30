// FUN_0c16f274 @ 0xc16f274  (thumb)

undefined8 FUN_0c16f274(undefined4 param_1,undefined4 param_2)

{
  int *unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  char in_ZR;
  undefined4 uStack00000000;
  
  if (in_ZR == '\0') {
    if (0xfffffff4 < unaff_r8) {
      *unaff_r4 = *unaff_r4 + 1;
    }
    uStack00000000 = 0x36;
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c156150();
    param_2 = *(undefined4 *)(unaff_r7 + 4);
  }
  return CONCAT44(param_2,param_1);
}


