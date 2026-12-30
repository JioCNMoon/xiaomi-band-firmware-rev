// FUN_0c70d084 @ 0xc70d084  (thumb)

byte FUN_0c70d084(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 unaff_r4;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  
code_r0x0c70d084:
  if (param_4 != param_3 + 0x1d3bfU) goto LAB_0c70d04e;
  *(undefined4 *)(*unaff_r9 + 4) = *unaff_r6;
  *unaff_r5 = 1;
  uVar2 = 0xa210b55;
LAB_0c70d044:
  do {
    param_1 = 0xe8d4a0a7;
    in_r12 = 0xf8d9b915;
    in_lr = 0x58ccedef;
    param_4 = uVar2;
LAB_0c70d04e:
    do {
      while( true ) {
        if (param_4 == 0x9d60dd43) {
          uVar2 = 0x77cbe7af;
          goto LAB_0c70d044;
        }
        if (param_4 < 0x9d60dd44) break;
        if (param_4 == 0xe08547bd) {
          uVar2 = 0x4447294b;
          if (((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) == 0) {
            uVar2 = unaff_r10;
          }
          goto LAB_0c70d044;
        }
        if (param_4 < 0xe08547be) {
          if (param_4 == unaff_r11) {
            *(byte *)(unaff_r7 + 4) = *unaff_r5 & 1;
            uVar2 = 0xf8d9b915;
            goto LAB_0c70d044;
          }
          if (param_4 == unaff_r10) {
            *(undefined4 *)((int)register0x00000054 + -8) = unaff_r4;
            *(char *)((int)register0x00000054 + -0x10) = (char)unaff_r4;
            *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
            FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x10),1);
            uVar2 = 0x4447294b;
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
            goto LAB_0c70d044;
          }
        }
        else {
          if (param_4 == param_1) {
            uVar2 = 0x58ccedef;
            if ((*(byte *)(unaff_r7 + 5) & 1) != 0) {
              uVar2 = 0x9d60dd43;
            }
            goto LAB_0c70d044;
          }
          if (param_4 == in_r12) {
            return *(byte *)(unaff_r7 + 4) & 1;
          }
        }
      }
      if (param_4 == in_lr) {
        *unaff_r5 = 0;
        break;
      }
      uVar2 = unaff_r11;
      if (in_lr <= param_4 && param_4 != in_lr) {
        if (param_4 == 0x5d4a13f0) goto LAB_0c70d044;
        param_3 = 0x77ca13f0;
        goto code_r0x0c70d084;
      }
      if (param_4 == 0x35c6dc68) goto LAB_0c70d044;
      if (param_4 == 0x4447294b) {
        unaff_r5 = (byte *)((int)register0x00000054 + -8);
        unaff_r9 = (int *)((int)register0x00000054 + -0x10);
        unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x18);
        *(char *)((int)register0x00000054 + -0x20) = (char)unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r4;
        bVar1 = FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x20),1);
        *(byte *)(unaff_r7 + 5) = bVar1 & 1;
        uVar2 = 0xe8d4a0a7;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
        goto LAB_0c70d044;
      }
    } while (param_4 != 0xa210b55);
    uVar2 = 0x35c6dc68;
  } while( true );
}


