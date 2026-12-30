// FUN_0c66d478 @ 0xc66d478  (thumb)

undefined4 FUN_0c66d478(undefined2 *param_1)

{
  short sVar1;
  int unaff_r5;
  int unaff_r6;
  byte unaff_r8;
  int unaff_r11;
  byte in_lr;
  
  while( true ) {
    if (param_1 == (undefined2 *)0x0) {
      return 0xe0;
    }
    *(byte *)(param_1 + 5) = in_lr;
    *param_1 = 0x4000;
    param_1[1] = 3;
    param_1[2] = 2;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    param_1[3] = 1;
    if (*(char *)(unaff_r11 + 0x21) != -1) {
      *(char *)(unaff_r11 + 0x21) = *(char *)(unaff_r11 + 0x21) + -1;
    }
    (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x18))
              (param_1[1],(ushort)param_1[2] + 8 + (int)param_1);
    FUN_0c6608d8(param_1);
    if (*(char *)(unaff_r11 + 0x21) == '\0') {
      FUN_0c66e8e8();
      sVar1 = *(short *)(unaff_r5 + 2);
    }
    else {
      sVar1 = *(short *)(unaff_r5 + 2);
    }
    if ((sVar1 == 0) || (*(char *)(unaff_r11 + 0x21) == '\0')) break;
    param_1 = (undefined2 *)FUN_0c660614(0xc);
    in_lr = unaff_r8 | 0x10;
  }
  return 0;
}


