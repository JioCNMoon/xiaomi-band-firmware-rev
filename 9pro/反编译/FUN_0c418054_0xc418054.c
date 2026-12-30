// FUN_0c418054 @ 0xc418054  (thumb)

void FUN_0c418054(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
  iVar1 = apply_touchpad_gesture();
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
    *(int *)(unaff_r7 + 0x10) = unaff_r7 + 4;
    (**(code **)(iVar1 + 0x18))();
  }
  return;
}


