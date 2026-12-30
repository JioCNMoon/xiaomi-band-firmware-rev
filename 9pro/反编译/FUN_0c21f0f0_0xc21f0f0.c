// FUN_0c21f0f0 @ 0xc21f0f0  (thumb)

void FUN_0c21f0f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r9;
  
  do {
    uVar1 = FUN_0c1c073c();
    uVar2 = FUN_0c0645e0(*unaff_r9);
    uVar1 = FUN_0c1c073c(uVar1,1);
    vibrate_custom_timer_cb(uVar1,uVar2);
    unaff_r4 = unaff_r4 + 1;
    unaff_r9 = unaff_r9 + 1;
  } while (unaff_r4 != unaff_r5);
  return;
}


