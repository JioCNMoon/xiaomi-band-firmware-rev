// FUN_0c1f6e10 @ 0xc1f6e10  (thumb)

undefined4 FUN_0c1f6e10(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  int *unaff_r5;
  int iVar7;
  int iVar8;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar9;
  int iVar10;
  uint unaff_r11;
  
code_r0x0c1f6e10:
  iVar6 = unaff_r9;
  iVar7 = unaff_r7[4];
  iVar10 = unaff_r7[5];
  if ((unaff_r7[0x14] == 0) && (iVar1 = func_0x0c4c8538(0x2cb3b92c,unaff_r11,0xb), iVar1 != 0)) {
    unaff_r11 = 0x25;
    iVar6 = unaff_r4 + 1;
  }
LAB_0c1f6d84:
  do {
    if (iVar7 < iVar10) {
      if (unaff_r7[6] != 0) {
        *(short *)(unaff_r7[3] + (iVar7 + 8) * 2) = (short)unaff_r11;
        uVar4 = unaff_r5[1];
        unaff_r7[4] = iVar7 + 1;
        uVar4 = uVar4 & 0x7fffffff;
        if (iVar6 < (int)uVar4) goto LAB_0c1f6da4;
LAB_0c1f6e4c:
        if ((0xfffffff4 < (uint)unaff_r7[1]) &&
           (iVar7 = *unaff_r5, *unaff_r5 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
        }
        uVar2 = FUN_0c1b636c(unaff_r7 + 2);
        return uVar2;
      }
      if (0xff < unaff_r11) goto LAB_0c1f6d92;
      unaff_r7[4] = iVar7 + 1;
      *(char *)(unaff_r7[3] + iVar7 + 0x10) = (char)unaff_r11;
    }
    else {
LAB_0c1f6d92:
      ActStrView(unaff_r7 + 2);
    }
    do {
      uVar4 = unaff_r5[1] & 0x7fffffff;
      if ((int)uVar4 <= iVar6) goto LAB_0c1f6e4c;
LAB_0c1f6da4:
      if (*(char *)((int)unaff_r5 + 7) < '\0') {
        unaff_r11 = (uint)*(ushort *)((int)unaff_r5 + iVar6 * 2 + 0x10);
        if (unaff_r11 != 0x25) {
LAB_0c1f6d7e:
          iVar7 = unaff_r7[4];
          iVar10 = unaff_r7[5];
          iVar6 = iVar6 + 1;
          goto LAB_0c1f6d84;
        }
        if (iVar6 + 2 < (int)uVar4) {
          uVar4 = (uint)*(ushort *)((int)unaff_r5 + iVar6 * 2 + 0x12);
          uVar5 = uVar4 - 0x30;
          if (uVar5 < 10) {
LAB_0c1f6e2e:
            uVar4 = (uint)*(ushort *)((int)unaff_r5 + (iVar6 + 10) * 2);
            goto LAB_0c1f6de4;
          }
          if (uVar4 - 0x41 < 6) goto LAB_0c1f6ee2;
LAB_0c1f6dd0:
          if (uVar4 - 0x61 < 6) {
            uVar5 = uVar4 - 0x57;
            goto LAB_0c1f6ddc;
          }
        }
LAB_0c1f6e86:
        unaff_r11 = FUN_0c1f67c8();
        if ((int)unaff_r11 < 0) {
LAB_0c1f6e94:
          uVar4 = unaff_r7[1];
          goto joined_r0x0c1f6fe2;
        }
      }
      else {
        unaff_r11 = (uint)*(byte *)((int)unaff_r5 + iVar6 + 0x10);
        if (unaff_r11 != 0x25) goto LAB_0c1f6d7e;
        if ((int)uVar4 <= iVar6 + 2) goto LAB_0c1f6e86;
        uVar4 = (uint)*(byte *)((int)unaff_r5 + iVar6 + 0x11);
        uVar5 = uVar4 - 0x30;
        if (9 < uVar5) {
          if (5 < uVar4 - 0x41) goto LAB_0c1f6dd0;
LAB_0c1f6ee2:
          uVar5 = uVar4 - 0x37;
LAB_0c1f6ddc:
          if (*(char *)((int)unaff_r5 + 7) < '\0') goto LAB_0c1f6e2e;
        }
        uVar4 = (uint)*(byte *)((int)unaff_r5 + iVar6 + 0x12);
LAB_0c1f6de4:
        uVar3 = uVar4 - 0x30;
        if (9 < uVar3) {
          if (uVar4 - 0x41 < 6) {
            uVar3 = uVar4 - 0x37;
          }
          else {
            if (5 < uVar4 - 0x61) goto LAB_0c1f6e86;
            uVar3 = uVar4 - 0x57;
          }
        }
        unaff_r11 = uVar3 | uVar5 << 4;
      }
      unaff_r4 = iVar6;
      unaff_r9 = iVar6 + 3;
      if ((int)unaff_r11 < 0x80) goto code_r0x0c1f6e10;
      if (0x1f < unaff_r11 - 0xc0) {
        if (unaff_r11 - 0xe0 < 0x10) {
          iVar10 = 1;
          iVar7 = 0x800;
          unaff_r11 = unaff_r11 & 0xf;
          goto LAB_0c1f6f00;
        }
        if (unaff_r11 - 0xf0 < 8) {
          iVar10 = 2;
          iVar7 = 0x10000;
          unaff_r11 = unaff_r11 & 7;
          goto LAB_0c1f6f00;
        }
LAB_0c1f6fd2:
        uVar4 = unaff_r7[1];
        FUN_0c1f67c8();
joined_r0x0c1f6fe2:
        if ((0xfffffff4 < uVar4) && (iVar7 = *unaff_r5, *unaff_r5 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
        }
        (**(code **)(*(int *)(unaff_r7[2] + 0x10) + 4))
                  (*(int *)(unaff_r7[2] + 0x10) + 0x10,unaff_r7[3]);
        return 0;
      }
      iVar10 = 0;
      iVar7 = 0x80;
      unaff_r11 = unaff_r11 & 0x1f;
LAB_0c1f6f00:
      iVar9 = (int)unaff_r5 + iVar6 * 2;
      iVar1 = iVar6 + (int)unaff_r5;
      *unaff_r7 = iVar7;
      iVar7 = iVar6 + 5;
      do {
        iVar8 = iVar7;
        uVar4 = unaff_r5[1] & 0x7fffffff;
        if (iVar8 + -2 < (int)uVar4) {
          if (-1 < *(char *)((int)unaff_r5 + 7)) {
            if (*(char *)(iVar1 + 0x13) != '%') goto LAB_0c1f6fbc;
            if (iVar8 < (int)uVar4) {
              uVar4 = (uint)*(byte *)(iVar1 + 0x14);
              uVar5 = uVar4 - 0x30;
              if (9 < uVar5) {
LAB_0c1f6f2a:
                if (uVar4 - 0x41 < 6) {
                  iVar7 = -0x37;
                }
                else {
                  if (5 < uVar4 - 0x61) goto LAB_0c1f6fe8;
                  iVar7 = -0x57;
                }
                uVar5 = uVar4 + iVar7;
                if (*(char *)((int)unaff_r5 + 7) < '\0') goto LAB_0c1f6fb2;
              }
              uVar3 = (uint)*(byte *)((int)unaff_r5 + iVar8 + 0x10);
              goto LAB_0c1f6f46;
            }
LAB_0c1f6fe8:
            uVar4 = FUN_0c1f67c8();
            goto LAB_0c1f6fc4;
          }
          if (*(short *)(iVar9 + 0x16) != 0x25) goto LAB_0c1f6fbc;
          if ((int)uVar4 <= iVar8) goto LAB_0c1f6fe8;
          uVar4 = (uint)*(ushort *)(iVar9 + 0x18);
          uVar5 = uVar4 - 0x30;
          if (9 < uVar5) goto LAB_0c1f6f2a;
LAB_0c1f6fb2:
          uVar3 = (uint)*(ushort *)((int)unaff_r5 + (iVar8 + 8) * 2);
LAB_0c1f6f46:
          uVar4 = uVar3 - 0x30;
          if (9 < uVar4) {
            if (uVar3 - 0x41 < 6) {
              uVar4 = uVar3 - 0x37;
            }
            else {
              if (5 < uVar3 - 0x61) goto LAB_0c1f6fe8;
              uVar4 = uVar3 - 0x57;
            }
          }
          uVar4 = uVar4 | uVar5 << 4;
        }
        else {
LAB_0c1f6fbc:
          uVar4 = FUN_0c1f67c8();
LAB_0c1f6fc4:
          if ((int)uVar4 < 0) goto LAB_0c1f6e94;
        }
        if ((uVar4 & 0xc0) != 0x80) goto LAB_0c1f6fd2;
        uVar5 = unaff_r11 << 6;
        unaff_r11 = uVar4 & 0x3f | uVar5;
        iVar9 = iVar9 + 6;
        iVar1 = iVar1 + 3;
        iVar7 = iVar8 + 3;
      } while (iVar8 + 3 != iVar6 + 8 + iVar10 * 3);
      if ((((int)unaff_r11 < *unaff_r7) || (0x10ffff < (int)unaff_r11)) ||
         (unaff_r11 - 0xd800 < 0x800)) goto LAB_0c1f6fd2;
      iVar6 = iVar8 + 1;
      iVar1 = unaff_r7[4];
      iVar10 = unaff_r7[5];
      iVar7 = iVar1;
      if ((int)unaff_r11 < 0x10000) goto LAB_0c1f6d84;
      if ((iVar1 < iVar10) && (unaff_r7[6] != 0)) {
        iVar7 = iVar1 + 1;
        *(short *)(unaff_r7[3] + (iVar1 + 8) * 2) = (short)(unaff_r11 - 0x10000 >> 10) + -0x2800;
        unaff_r7[4] = iVar7;
        goto LAB_0c1f704c;
      }
      iVar7 = ActStrView(unaff_r7 + 2);
    } while (iVar7 != 0);
    iVar7 = unaff_r7[4];
    iVar10 = unaff_r7[5];
LAB_0c1f704c:
    unaff_r11 = (uVar4 & 0x3f | uVar5 & 0x3ff) + 0xdc00;
  } while( true );
}


