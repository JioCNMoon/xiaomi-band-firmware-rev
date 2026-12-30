// FUN_0c724110 @ 0xc724110  (thumb)

void FUN_0c724110(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r4 + 0x278) = param_1;
    func_0x0c4c8980();
    uVar1 = FUN_0c642800();
    *(undefined4 *)(unaff_r5 + 0xec) = uVar1;
    *(int *)(unaff_r5 + 0xf0) = unaff_r4;
    *unaff_r5 = 0;
    unaff_r5[0xf4] = 1;
  }
  return;
}


