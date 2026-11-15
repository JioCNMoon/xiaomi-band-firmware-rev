/* widget_emoji_enable @ 0xc99c6a4 */

int widget_emoji_enable(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int iVar5;
  int unaff_r9;
  int unaff_r11;
  
code_r0x0c99c6a4:
  iVar5 = *(int *)(unaff_r5 + 0x94);
  if (iVar5 <= *(int *)(unaff_r5 + 0x98)) {
    do {
      iVar1 = func_0x0ca00104(unaff_r11);
      if (iVar1 == 0) {
        if (unaff_r4 == iVar5) goto code_r0x0c99c62e;
        iVar5 = iVar5 + 1;
      }
      unaff_r11 = func_0x0ca002b4();
      if (*(int *)(unaff_r5 + 0x98) < iVar5) {
        unaff_r4 = unaff_r4 + 1;
        if (unaff_r4 <= unaff_r9) goto code_r0x0c99c5e0;
        return 0;
      }
    } while (unaff_r11 != 0);
  }
  do {
    do {
      while( true ) {
        unaff_r4 = unaff_r4 + 1;
        if (unaff_r9 < unaff_r4) {
          return 0;
        }
code_r0x0c99c5e0:
        if (*(char *)(unaff_r5 + 0xb8) != '\0') break;
        if ((*(int *)(unaff_r5 + 0x94) <= unaff_r4) &&
           (uVar4 = 0, unaff_r4 <= *(int *)(unaff_r5 + 0x98))) {
          while ((uVar2 = func_0x0ca0088c(), uVar4 < uVar2 &&
                 (unaff_r11 = func_0x0ca002b4(), unaff_r11 != 0))) {
            iVar5 = func_0x0ca00104();
            if (iVar5 == 0) {
              func_0x0ca00e74(unaff_r11);
              goto code_r0x0c99c6a4;
            }
            uVar4 = uVar4 + 1;
          }
        }
      }
    } while (((*(char *)(unaff_r5 + 0xb8) != '\x01') ||
             (iVar5 = *(int *)(unaff_r5 + 0x94), unaff_r4 < iVar5)) ||
            (*(int *)(unaff_r5 + 0x98) < unaff_r4));
    uVar4 = 0;
    do {
      if (*(ushort *)(unaff_r5 + 0xc0) == uVar4) break;
      if (uVar4 == unaff_r4 - iVar5) {
        unaff_r11 = *(int *)(*(int *)(unaff_r5 + 0xbc) + uVar4 * 0x18 + 0xc);
        if (unaff_r11 != 0) {
code_r0x0c99c62e:
          iVar5 = func_0x0ca00e5c(unaff_r11,0,0x18);
          unaff_r7[3] = iVar5;
          iVar1 = func_0x0ca00e5c(unaff_r11,0,0x19);
          iVar3 = *(int *)(unaff_r11 + 0x20);
          unaff_r7[3] = iVar1;
          if (((iVar3 - unaff_r7[1]) - iVar5 <= *unaff_r7) &&
             (*unaff_r7 <= *(int *)(unaff_r11 + 0x28) + unaff_r7[1] + iVar1)) {
            return unaff_r11;
          }
        }
        break;
      }
      uVar4 = uVar4 + 1;
    } while ((int)(uVar4 + iVar5) <= *(int *)(unaff_r5 + 0x98));
  } while( true );
}

