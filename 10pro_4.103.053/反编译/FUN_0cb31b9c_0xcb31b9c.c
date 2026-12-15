// FUN_0cb31b9c @ 0xcb31b9c  (thumb)

undefined4
FUN_0cb31b9c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = param_4;
  }
  if (unaff_r7 == 0xd) {
    *(undefined1 *)(unaff_r5 + 0x13) = 1;
  }
  *(int *)(unaff_r5 + 0x34) = (int)param_1 - unaff_r4;
  *param_1 = 0;
  iVar1 = FUN_0cb315fc();
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r5 + 0x10) = 0;
  }
  else {
    *(undefined1 **)(unaff_r5 + 0x18) = param_4 + (1 - unaff_r6);
    *(undefined1 **)(unaff_r5 + 0x1c) = param_4 + (1 - unaff_r6);
    *(undefined1 *)(unaff_r5 + 0x10) = 4;
  }
  return 1;
}


