// FUN_0c1700e8 @ 0xc1700e8  (thumb)

int FUN_0c1700e8(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar2;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  do {
    if (in_r3 != 0) {
      FUN_0c475160();
      iVar2 = click_btn_event_cb();
      if (iVar2 != 0) {
        iVar2 = -1;
LAB_0c170026:
        *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) & 0xbf;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        return -iVar2;
      }
    }
    do {
      do {
        unaff_r9 = unaff_r9 + 8;
        unaff_r8 = unaff_r8 + 1;
        while (*(uint *)(unaff_r11 + 0x28) <= unaff_r8) {
          if (*(int *)(unaff_r7 + 0xc) != 0) {
            iVar2 = 0;
            goto LAB_0c170026;
          }
          FUN_0c14bbce();
          *(undefined4 *)(unaff_r7 + 0xc) = 1;
          unaff_r9 = unaff_r11 + 0x38;
          unaff_r8 = 0;
        }
      } while (*(int *)(unaff_r9 + 4) == 0);
      uVar1 = *unaff_r5;
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r9 + 4);
      *(undefined4 *)(unaff_r7 + 8) = uVar1;
      iVar2 = FUN_0c14bff0(uVar1);
    } while ((iVar2 != 0) || (-1 < (int)((uint)*(byte *)(unaff_r9 + 3) << 0x1b)));
    if ((*(byte *)(unaff_r9 + 3) >> 2 & 0x30) != 0) {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      FUN_0c14d222(*(undefined4 *)(unaff_r7 + 8),0x2c6635c4);
      *(byte *)(unaff_r4 + 5) =
           *(byte *)(unaff_r4 + 5) & 0xbf | (byte)((*(uint *)(unaff_r7 + 0xc) & 1) << 6);
      return -1;
    }
    in_r3 = *(int *)(unaff_r7 + 0xc);
  } while( true );
}


