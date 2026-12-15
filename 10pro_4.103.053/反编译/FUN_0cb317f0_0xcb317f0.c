// FUN_0cb317f0 @ 0xcb317f0  (thumb)

undefined4 FUN_0cb317f0(undefined4 param_1,undefined1 *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iStack00000000;
  int iStack00000004;
  
  if (param_2 == (undefined1 *)0x0) {
    param_2 = param_4;
  }
  if (unaff_r6 == 0xd) {
    *(undefined1 *)(unaff_r4 + 0x13) = 1;
  }
  *param_2 = 0;
  iStack00000004 = (int)param_2 - param_3;
  iStack00000000 = param_3;
  iVar1 = (**(code **)(unaff_r4 + 0x48))(*(undefined4 *)(unaff_r4 + 0x38));
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
  }
  else {
    *(undefined1 **)(unaff_r4 + 0x18) = param_4 + (1 - unaff_r5);
    *(undefined1 **)(unaff_r4 + 0x1c) = param_4 + (1 - unaff_r5);
    *(undefined1 *)(unaff_r4 + 0x10) = 4;
  }
  return 1;
}


