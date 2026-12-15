// FUN_0cb31fc0 @ 0xcb31fc0  (thumb)

undefined4 FUN_0cb31fc0(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int unaff_r4;
  undefined1 *unaff_r5;
  int in_lr;
  
  if (unaff_r5 == (undefined1 *)0x0) {
    unaff_r5 = param_3;
  }
  if (in_lr == 0xd) {
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  *(int *)(param_1 + 0x2c) = (int)unaff_r5 - param_4;
  *unaff_r5 = 0;
  *(undefined1 **)(param_1 + 0x18) = param_3 + (1 - unaff_r4);
  *(undefined1 *)(param_1 + 0x10) = 4;
  return 1;
}


