// FUN_0c2e3994 @ 0xc2e3994  (thumb)

bool FUN_0c2e3994(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined4 uStack00000004;
  undefined8 uStack00000008;
  undefined8 uStack00000010;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  
  uStack00000010 = *(undefined8 *)(unaff_r7 + 0x20);
  uStack00000008 = *(undefined8 *)(unaff_r7 + 0x28);
  uStack00000004 = 0x2cb31d9c;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  uStack00000028 = param_1;
  FUN_0c2e8c44();
  FUN_0c2ddce8(*(undefined4 *)(unaff_r4 + 0x1d8));
  FUN_0c2ddce8(*(undefined4 *)(unaff_r4 + 0x1dc));
  *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) | 1;
  FUN_0c2ddba8();
  *(undefined4 *)(unaff_r4 + 300) = *(undefined4 *)(unaff_r7 + 0xa0);
  if (unaff_r8 != 0) {
    return true;
  }
  return *(int *)(unaff_r7 + 0x18) == 0;
}


