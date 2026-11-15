// get_oxygen_monitor_cb @ 0xc19b7da  (thumb)

void get_oxygen_monitor_cb(undefined4 param_1,undefined1 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    *(char *)(unaff_r7 + 0x97) = (char)*(undefined4 *)(param_3 + 0xc);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x96) = param_2;
  }
  *(ushort *)(unaff_r7 + 0x46) =
       (ushort)(0.0 < *(float *)(unaff_r5 + 0x30)) * (short)(int)*(float *)(unaff_r5 + 0x30);
  *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(param_3 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r5 + 0x44);
  *(undefined4 *)(unaff_r7 + 0xbc) = *(undefined4 *)(param_3 + 0x28);
  *(undefined1 *)(unaff_r7 + 0xc9) = uRam200be600;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 8);
  *(undefined1 *)(unaff_r7 + 0xa6) = 1;
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  *(undefined1 *)(unaff_r7 + 0x50) = 1;
  *(undefined1 *)(unaff_r7 + 0x60) = 1;
  if (param_4 < 0x2c6) {
    if (0x2c3 < param_4) {
      *(undefined1 *)(unaff_r7 + 200) = 1;
      goto LAB_0c19b854;
    }
    if ((param_4 - 1 < 0xf) && ((int)((0x8076U >> (param_4 & 0xff)) << 0x1f) < 0))
    goto LAB_0c19b854;
  }
  else if (param_4 == 0x2c6) goto LAB_0c19b854;
  *(undefined1 *)(unaff_r7 + 0xa6) = 0;
  *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  *(undefined1 *)(unaff_r7 + 0x50) = 0;
  *(undefined1 *)(unaff_r7 + 0x60) = 0;
LAB_0c19b854:
  FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(unaff_r6 + 4) + 0x28),unaff_r7 + 0x30);
  (**(code **)(**(int **)(unaff_r6 + 4) + 0x2c))();
  return;
}


