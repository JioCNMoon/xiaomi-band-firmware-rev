// FUN_0c70d12c @ 0xc70d12c  (thumb)

byte FUN_0c70d12c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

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
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      param_4 = param_3;
    }
LAB_0c70d04e:
    while( true ) {
      while (uVar2 = param_4, uVar2 == 0x9d60dd43) {
        param_4 = 0x77cbe7af;
      }
      param_4 = uVar2;
      if (0x9d60dd43 < uVar2) break;
      if (uVar2 == 0x58ccedef) {
        *unaff_r5 = 0;
LAB_0c70d06e:
        param_4 = 0x35c6dc68;
      }
      else {
        param_4 = unaff_r11;
        if (uVar2 < 0x58ccedf0) {
          if (uVar2 != 0x35c6dc68) {
            if (uVar2 == 0x4447294b) {
              unaff_r5 = (byte *)((int)register0x00000054 + -8);
              unaff_r9 = (int *)((int)register0x00000054 + -0x10);
              unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x18);
              *(char *)((int)register0x00000054 + -0x20) = (char)unaff_r4;
              *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
              *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r4;
              bVar1 = FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x20),1);
              *(byte *)(unaff_r7 + 5) = bVar1 & 1;
              register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
              param_4 = 0xe8d4a0a7;
            }
            else {
              param_4 = uVar2;
              if (uVar2 == 0xa210b55) goto LAB_0c70d06e;
            }
          }
        }
        else if ((uVar2 != 0x5d4a13f0) && (param_4 = uVar2, uVar2 == 0x77cbe7af)) {
          *(undefined4 *)(*unaff_r9 + 4) = *unaff_r6;
          *unaff_r5 = 1;
          param_4 = 0xa210b55;
        }
      }
    }
    if (uVar2 == 0xe08547bd) {
      param_4 = 0x4447294b;
      if (((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) == 0) {
        param_4 = unaff_r10;
      }
      goto LAB_0c70d04e;
    }
    if (uVar2 < 0xe08547be) {
      if (uVar2 == unaff_r11) {
        *(byte *)(unaff_r7 + 4) = *unaff_r5 & 1;
        param_4 = 0xf8d9b915;
      }
      else if (uVar2 == unaff_r10) {
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r4;
        *(char *)((int)register0x00000054 + -0x10) = (char)unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
        FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x10),1);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
        param_4 = 0x4447294b;
      }
      goto LAB_0c70d04e;
    }
    if (uVar2 != 0xe8d4a0a7) {
      if (uVar2 == 0xf8d9b915) {
        return *(byte *)(unaff_r7 + 4) & 1;
      }
      goto LAB_0c70d04e;
    }
    param_3 = 0x9d60dd43;
    in_ZR = (*(byte *)(unaff_r7 + 5) & 1) == 0;
    param_4 = 0x58ccedef;
  } while( true );
}


