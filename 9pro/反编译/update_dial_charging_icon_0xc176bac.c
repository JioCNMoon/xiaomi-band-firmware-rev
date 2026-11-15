// update_dial_charging_icon @ 0xc176bac  (thumb)

undefined4 update_dial_charging_icon(void)

{
  int iVar1;
  int in_r3;
  undefined4 *puVar2;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  
  do {
    if ((-1 < in_r3 << 0x1f) || (*(int *)(unaff_r7 + 0x10) == 0)) {
      iVar1 = 0;
      puVar2 = unaff_r5;
      while( true ) {
        if (unaff_r11 <= iVar1) goto LAB_0c176a9a;
        if (*(int *)(*(int *)(unaff_r7 + 0xc) + 4) == puVar2[1]) break;
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 2;
      }
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        *puVar2 = 1;
      }
    }
    do {
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
      if (*(uint *)(unaff_r7 + 0x20) <= *(uint *)(unaff_r7 + 0x14)) {
        if (*(int *)(unaff_r7 + 0x10) != 0) goto LAB_0c176b62;
        iVar1 = *(int *)(unaff_r7 + 0x10);
        do {
          if (unaff_r11 == iVar1) {
LAB_0c176b62:
            func_0x0c14bca0();
            func_0x0c14c0d0();
            **(undefined4 **)(unaff_r7 + 8) = unaff_r5;
            **(int **)(unaff_r7 + 4) = unaff_r11;
            return unaff_r8;
          }
          if (unaff_r5[iVar1 * 2] == 0) {
LAB_0c176a9a:
            func_0x0c14d222();
LAB_0c176af8:
            func_0x0c14bca0();
            func_0x0c14bca0();
            func_0x0c14c0d0();
            return 0xffffffff;
          }
          iVar1 = iVar1 + 1;
        } while( true );
      }
      if (*(char *)(unaff_r6 + 0x11) != '\0') {
        func_0x0c4751e4();
        goto LAB_0c176af8;
      }
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x14) * 8;
      iVar1 = func_0x0c14d7a0();
      if (iVar1 < 0) goto LAB_0c176af8;
    } while (iVar1 == 0);
    func_0x0c1521ee();
    in_r3 = *(int *)(unaff_r7 + 0x30);
  } while( true );
}


