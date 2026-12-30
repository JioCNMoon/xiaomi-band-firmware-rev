// FUN_0c39da56 @ 0xc39da56  (thumb)

undefined4
FUN_0c39da56(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined4 *unaff_r7;
  
  uVar1 = *param_4;
  *unaff_r7 = 0x2c745cb8;
  unaff_r7[1] = param_2;
  unaff_r7[2] = param_3;
  *(undefined1 *)(unaff_r7 + 3) = uVar1;
  unaff_r7[4] = unaff_r7;
  FUN_0c3a6cb4();
  stay_normal();
  return 0;
}


