// draw_line_and_emoji @ 0xc19a080  (thumb)

undefined4 draw_line_and_emoji(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 0x5f7) = param_4;
  *(undefined2 *)(param_1 + 0x5fb) = *(undefined2 *)(param_2 + 0x36);
  *(undefined4 *)(param_1 + 0x5fd) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x601) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(param_1 + 0x514);
  *(short *)(param_1 + 0x60c) = (short)*(undefined4 *)(param_1 + 0x51c);
  *(undefined4 *)(param_1 + 0x60e) = *(undefined4 *)(param_1 + 0x518);
  *(undefined1 *)(param_1 + 0x63d) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)(param_1 + 0x5e3) = *(undefined1 *)(param_2 + 0x98);
  *(undefined1 *)(param_1 + 0x605) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined2 *)(param_1 + 0x62c) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)(param_1 + 0x63f) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)(param_1 + 0x62e) = *(undefined1 *)(param_2 + 0xa4);
  *(undefined1 *)(param_1 + 0x634) = *(undefined1 *)(param_2 + 0xa5);
  *(undefined2 *)(param_1 + 0x635) = *(undefined2 *)(param_2 + 0xb8);
  *(undefined2 *)(param_1 + 0x637) = *(undefined2 *)(param_2 + 0xba);
  *(undefined2 *)(param_1 + 0x639) = *(undefined2 *)(param_2 + 0xbc);
  *(undefined2 *)(param_1 + 0x63b) = *(undefined2 *)(param_2 + 0xbe);
  *(undefined4 *)(param_1 + 0x62f) = *(undefined4 *)(param_2 + 0xa8);
  *(char *)(param_1 + 0x633) =
       (0.0 < *(float *)(param_2 + 0xac)) * (char)(int)*(float *)(param_2 + 0xac);
  (**(code **)(*unaff_r5 + 0x44))();
  iVar1 = FUN_0c1895bc(unaff_r5 + 0xb,unaff_r4 + 0x5c6,0x9b);
  if (iVar1 != 0x9b) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x540);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731e9,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  *(uint *)(unaff_r4 + 0xcc) =
       *(uint *)(unaff_r4 + 0xcc) & 0xff000000 | (uint)*(ushort *)(unaff_r4 + 0x5d6);
  app_watchface_get_support_data_cb(unaff_r5 + 0xb);
  FUN_0c189714(unaff_r4 + 4);
  return 1;
}


