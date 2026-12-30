// FUN_0c1ace34 @ 0xc1ace34  (thumb)

uint FUN_0c1ace34(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  
  while (in_ZR != '\0') {
    do {
      if ((*(char *)(unaff_r4 + 0xe8) == '\0') ||
         ((1 << (uint)(byte)(*(char *)(unaff_r4 + 0xe8) - 1) & *unaff_r11) == 0)) {
        unaff_r10 = unaff_r10 | 0x20000;
      }
      if (*(char *)(unaff_r4 + 0xe9) == '\0') {
LAB_0c1acf26:
        unaff_r10 = unaff_r10 | 0x40000;
      }
      else if ((1 << (uint)(byte)(*(char *)(unaff_r4 + 0xe9) - 1) & unaff_r11[1]) == 0)
      goto LAB_0c1acf26;
      uVar1 = FUN_0c1947d0();
      FUN_0c194bfc();
      iVar2 = FUN_0c194b38(uVar1,*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),
                           unaff_r7 + 8);
      if (iVar2 != 0) goto LAB_0c1acf18;
      iVar2 = DN0h();
      if (iVar2 != 0) {
        unaff_r10 = unaff_r10 | 0x10000;
      }
      iVar2 = FUN_0c1971b8(*(undefined1 *)(unaff_r4 + 0xe9),*(undefined4 *)(unaff_r4 + 0xec));
      if (iVar2 != 0) goto LAB_0c1acf18;
      iVar2 = FUN_0c1aba28(unaff_r4 + 0x6c);
      if (iVar2 != 0) {
        unaff_r10 = unaff_r10 | 0x20;
      }
      iVar2 = FUN_0c1abaa4(unaff_r4 + 0x54);
      if (iVar2 != 0) {
        unaff_r10 = unaff_r10 | 0x400;
      }
      iVar2 = unaff_r4 + 0x84;
      do {
        if (*(int *)(iVar2 + 0x10) == 0) break;
        if ((*(int *)(unaff_r5 + 0x24) == *(int *)(iVar2 + 0x10)) &&
           (iVar3 = FUN_0c130b48(*(undefined4 *)(unaff_r5 + 0x28),*(undefined4 *)(iVar2 + 0x14)),
           iVar3 == 0)) {
          return unaff_r10 | 2;
        }
        iVar2 = *(int *)(iVar2 + 0x3c);
      } while (iVar2 != 0);
      do {
        unaff_r4 = *(int *)(unaff_r4 + 0xf0);
        if (unaff_r4 == 0) {
          return unaff_r10;
        }
      } while ((*(int *)(unaff_r4 + 0x18) == 0) ||
              (iVar2 = FUN_0c1aca74(unaff_r4 + 0x34,*(undefined4 *)(unaff_r7 + 4)), iVar2 != 0));
    } while (-1 < *(int *)(unaff_r9 + 0x118) << 0x1d);
    if (-1 < (int)(*(uint *)(unaff_r9 + 0x124) << 0x1e)) break;
    in_ZR = (*(uint *)(unaff_r9 + 0x124) & 0x8001) == 0;
  }
LAB_0c1acf18:
  return unaff_r10 | 0x10;
}


