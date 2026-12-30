// FUN_0c2a0c06 @ 0xc2a0c06  (thumb)

undefined4 FUN_0c2a0c06(int param_1,byte *param_2,uint param_3,byte param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  ushort *unaff_r5;
  ushort *puVar2;
  int unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  undefined2 unaff_r9;
  uint unaff_r11;
  uint in_lr;
  char in_ZR;
  
  do {
    puVar2 = unaff_r5;
    if (in_ZR != '\0') {
      param_1 = param_1 - in_lr;
    }
    while( true ) {
      *(int *)(param_3 + 4) = param_1;
      param_3 = param_3 + 8;
      *param_2 = param_4 & 1;
      if (unaff_r11 <= param_3) {
        uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
        *(undefined2 *)(unaff_r6 + 0x38) = unaff_r9;
        *(short *)(unaff_r6 + 0x3a) = (short)uVar1;
        *(ushort **)(unaff_r4 + 0xc4) = puVar2;
        return 0;
      }
      param_2 = param_2 + 1;
      param_4 = *param_2;
      unaff_r5 = (ushort *)((int)puVar2 + 1);
      if ((param_4 & 4) != 0) break;
      if ((param_4 & 0x20) == 0) {
        if (unaff_r8 < puVar2 + 1) {
          return 0x14;
        }
        param_1 = param_1 + (short)((ushort)((*puVar2 & 0xff) << 8) | *puVar2 >> 8);
        puVar2 = puVar2 + 1;
      }
    }
    if (unaff_r8 < unaff_r5) {
      return 0x14;
    }
    in_lr = (uint)(byte)*puVar2;
    in_ZR = (param_4 & 0x20) == 0;
    if (!(bool)in_ZR) {
      param_1 = param_1 + in_lr;
    }
  } while( true );
}


