// FUN_0c3bb81c @ 0xc3bb81c  (thumb)

void FUN_0c3bb81c(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  
  if (in_r12 == 0) {
    if (*(short *)(unaff_r4 + 0x3c) < *(short *)(unaff_r7 + 0x30)) {
      if (unaff_r6 != 1) {
LAB_0c3bb866:
        iVar1 = FUN_0c3b2c9c();
        goto LAB_0c3bb86a;
      }
    }
    else if (unaff_r6 == 1) goto LAB_0c3bb866;
  }
  else if (*(short *)(unaff_r7 + 0x32) <= *(short *)(unaff_r4 + 0x3e)) goto LAB_0c3bb866;
  iVar1 = FUN_0c3b2cce();
LAB_0c3bb86a:
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r4 + 0x40);
    if ((iVar1 == *(int *)(unaff_r4 + 0x28)) || (iVar1 == *(int *)(unaff_r4 + 0x2c))) {
      FUN_0c1b9f2c(*unaff_r5,unaff_r4 + 0x3c);
      *(int *)(unaff_r4 + 0x30) = iVar1;
    }
  }
  else {
    FUN_0c1bb38a();
    uv_timer_close_cb();
    if (*(code **)(unaff_r4 + 0x34) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x34))();
    }
  }
  return;
}


