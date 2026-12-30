// FUN_0c44e3e4 @ 0xc44e3e4  (thumb)

void FUN_0c44e3e4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  code *pcVar1;
  int unaff_r7;
  char in_ZR;
  
  pcVar1 = (code *)*param_3;
  if (in_ZR == '\0') {
    func_0x0c4c8980();
    *(undefined4 *)(unaff_r7 + 4) = 0x100002;
    (*pcVar1)();
  }
  else {
    func_0x0c4c8980();
    *(undefined4 *)(unaff_r7 + 4) = 0x100002;
    (*pcVar1)();
    *unaff_r5 = unaff_r4;
    FUN_0c49207c();
  }
  return;
}


