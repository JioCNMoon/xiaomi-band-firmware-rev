// FUN_0c51c128 @ 0xc51c128  (thumb)

undefined4 FUN_0c51c128(undefined1 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x18) = param_1;
  uVar1 = param_3[1];
  *(undefined4 *)((uint)param_3 >> 0x11) = *param_3;
  ((undefined4 *)((uint)param_3 >> 0x11))[1] = uVar1;
  return 0xd;
}


