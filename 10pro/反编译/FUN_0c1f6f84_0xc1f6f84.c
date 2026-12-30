// FUN_0c1f6f84 @ 0xc1f6f84  (thumb)

undefined4 FUN_0c1f6f84(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  int *unaff_r5;
  int iVar8;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar9;
  uint unaff_r11;
  
  do {
    do {
      iVar7 = param_3;
      uVar5 = unaff_r5[1] & 0x7fffffff;
      if (iVar7 + -2 < (int)uVar5) {
        if (-1 < *(char *)((int)unaff_r5 + 7)) {
          if (*(char *)(unaff_r4 + 0x13) != '%') goto LAB_0c1f6fbc;
          if (iVar7 < (int)uVar5) {
            uVar5 = (uint)*(byte *)(unaff_r4 + 0x14);
            uVar6 = uVar5 - 0x30;
            if (9 < uVar6) {
LAB_0c1f6f2a:
              if (uVar5 - 0x41 < 6) {
                iVar4 = -0x37;
              }
              else {
                if (5 < uVar5 - 0x61) goto LAB_0c1f6fe8;
                iVar4 = -0x57;
              }
              uVar6 = uVar5 + iVar4;
              if (*(char *)((int)unaff_r5 + 7) < '\0') goto LAB_0c1f6fb2;
            }
            uVar5 = (uint)*(byte *)((int)unaff_r5 + iVar7 + 0x10);
            goto LAB_0c1f6f46;
          }
LAB_0c1f6fe8:
          uVar3 = FUN_0c1f67c8();
          goto LAB_0c1f6fc4;
        }
        if (*(short *)(unaff_r9 + 0x16) != 0x25) goto LAB_0c1f6fbc;
        if ((int)uVar5 <= iVar7) goto LAB_0c1f6fe8;
        uVar5 = (uint)*(ushort *)(unaff_r9 + 0x18);
        uVar6 = uVar5 - 0x30;
        if (9 < uVar6) goto LAB_0c1f6f2a;
LAB_0c1f6fb2:
        uVar5 = (uint)*(ushort *)((int)unaff_r5 + (iVar7 + 8) * 2);
LAB_0c1f6f46:
        uVar3 = uVar5 - 0x30;
        if (9 < uVar3) {
          if (uVar5 - 0x41 < 6) {
            uVar3 = uVar5 - 0x37;
          }
          else {
            if (5 < uVar5 - 0x61) goto LAB_0c1f6fe8;
            uVar3 = uVar5 - 0x57;
          }
        }
        uVar3 = uVar3 | uVar6 << 4;
      }
      else {
LAB_0c1f6fbc:
        uVar3 = FUN_0c1f67c8();
LAB_0c1f6fc4:
        if ((int)uVar3 < 0) {
LAB_0c1f6e94:
          uVar5 = unaff_r7[1];
          goto joined_r0x0c1f6e9c;
        }
      }
      if ((uVar3 & 0xc0) != 0x80) goto LAB_0c1f6fd2;
      uVar5 = unaff_r11 << 6;
      unaff_r11 = uVar3 & 0x3f | uVar5;
      unaff_r9 = unaff_r9 + 6;
      unaff_r4 = unaff_r4 + 3;
      param_3 = iVar7 + 3;
    } while (iVar7 + 3 != unaff_r10);
    if ((((int)unaff_r11 < *unaff_r7) || (0x10ffff < (int)unaff_r11)) ||
       (unaff_r11 - 0xd800 < 0x800)) {
LAB_0c1f6fd2:
      uVar5 = unaff_r7[1];
      FUN_0c1f67c8();
joined_r0x0c1f6e9c:
      if ((0xfffffff4 < uVar5) && (iVar7 = *unaff_r5, *unaff_r5 = iVar7 + -1, iVar7 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
      }
      (**(code **)(*(int *)(unaff_r7[2] + 0x10) + 4))
                (*(int *)(unaff_r7[2] + 0x10) + 0x10,unaff_r7[3]);
      return 0;
    }
    iVar7 = iVar7 + 1;
    iVar8 = unaff_r7[4];
    iVar9 = unaff_r7[5];
    iVar4 = iVar8;
    if (0xffff < (int)unaff_r11) {
      if ((iVar8 < iVar9) && (unaff_r7[6] != 0)) {
        iVar4 = iVar8 + 1;
        *(short *)(unaff_r7[3] + (iVar8 + 8) * 2) = (short)(unaff_r11 - 0x10000 >> 10) + -0x2800;
        unaff_r7[4] = iVar4;
      }
      else {
        iVar4 = ActStrView(unaff_r7 + 2);
        if (iVar4 != 0) goto LAB_0c1f6d9a;
        iVar4 = unaff_r7[4];
        iVar9 = unaff_r7[5];
      }
      unaff_r11 = (uVar3 & 0x3f | uVar5 & 0x3ff) + 0xdc00;
    }
LAB_0c1f6d84:
    if (iVar4 < iVar9) {
      if (unaff_r7[6] == 0) {
        if (0xff < unaff_r11) goto LAB_0c1f6d92;
        unaff_r7[4] = iVar4 + 1;
        *(char *)(unaff_r7[3] + iVar4 + 0x10) = (char)unaff_r11;
        goto LAB_0c1f6d9a;
      }
      *(short *)(unaff_r7[3] + (iVar4 + 8) * 2) = (short)unaff_r11;
      uVar5 = unaff_r5[1];
      unaff_r7[4] = iVar4 + 1;
      uVar5 = uVar5 & 0x7fffffff;
      iVar8 = iVar7;
      if ((int)uVar5 <= iVar7) goto LAB_0c1f6e4c;
    }
    else {
LAB_0c1f6d92:
      ActStrView(unaff_r7 + 2);
LAB_0c1f6d9a:
      uVar5 = unaff_r5[1] & 0x7fffffff;
      iVar8 = iVar7;
      if ((int)uVar5 <= iVar7) {
LAB_0c1f6e4c:
        if ((0xfffffff4 < (uint)unaff_r7[1]) &&
           (iVar7 = *unaff_r5, *unaff_r5 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
        }
        uVar2 = FUN_0c1b636c(unaff_r7 + 2);
        return uVar2;
      }
    }
    if (-1 < *(char *)((int)unaff_r5 + 7)) {
      unaff_r11 = (uint)*(byte *)((int)unaff_r5 + iVar8 + 0x10);
      if (unaff_r11 == 0x25) {
        if ((int)uVar5 <= iVar8 + 2) goto LAB_0c1f6e86;
        uVar5 = (uint)*(byte *)((int)unaff_r5 + iVar8 + 0x11);
        uVar6 = uVar5 - 0x30;
        if (9 < uVar6) {
          if (5 < uVar5 - 0x41) goto LAB_0c1f6dd0;
LAB_0c1f6ee2:
          uVar6 = uVar5 - 0x37;
LAB_0c1f6ddc:
          if (*(char *)((int)unaff_r5 + 7) < '\0') goto LAB_0c1f6e2e;
        }
        uVar5 = (uint)*(byte *)((int)unaff_r5 + iVar8 + 0x12);
LAB_0c1f6de4:
        uVar3 = uVar5 - 0x30;
        if (9 < uVar3) {
          if (uVar5 - 0x41 < 6) {
            uVar3 = uVar5 - 0x37;
          }
          else {
            if (5 < uVar5 - 0x61) goto LAB_0c1f6e86;
            uVar3 = uVar5 - 0x57;
          }
        }
        unaff_r11 = uVar3 | uVar6 << 4;
        goto LAB_0c1f6e06;
      }
LAB_0c1f6d7e:
      iVar4 = unaff_r7[4];
      iVar9 = unaff_r7[5];
      iVar7 = iVar8 + 1;
      goto LAB_0c1f6d84;
    }
    unaff_r11 = (uint)*(ushort *)((int)unaff_r5 + iVar8 * 2 + 0x10);
    if (unaff_r11 != 0x25) goto LAB_0c1f6d7e;
    if (iVar8 + 2 < (int)uVar5) {
      uVar5 = (uint)*(ushort *)((int)unaff_r5 + iVar8 * 2 + 0x12);
      uVar6 = uVar5 - 0x30;
      if (uVar6 < 10) {
LAB_0c1f6e2e:
        uVar5 = (uint)*(ushort *)((int)unaff_r5 + (iVar8 + 10) * 2);
        goto LAB_0c1f6de4;
      }
      if (uVar5 - 0x41 < 6) goto LAB_0c1f6ee2;
LAB_0c1f6dd0:
      if (uVar5 - 0x61 < 6) {
        uVar6 = uVar5 - 0x57;
        goto LAB_0c1f6ddc;
      }
    }
LAB_0c1f6e86:
    unaff_r11 = FUN_0c1f67c8();
    if ((int)unaff_r11 < 0) goto LAB_0c1f6e94;
LAB_0c1f6e06:
    iVar7 = iVar8 + 3;
    if ((int)unaff_r11 < 0x80) {
      iVar4 = unaff_r7[4];
      iVar9 = unaff_r7[5];
      if ((unaff_r7[0x14] == 0) && (iVar1 = func_0x0c4c8538(0x2cb3b92c,unaff_r11,0xb), iVar1 != 0))
      {
        unaff_r11 = 0x25;
        iVar7 = iVar8 + 1;
      }
      goto LAB_0c1f6d84;
    }
    if (unaff_r11 - 0xc0 < 0x20) {
      iVar4 = 0;
      iVar7 = 0x80;
      unaff_r11 = unaff_r11 & 0x1f;
    }
    else if (unaff_r11 - 0xe0 < 0x10) {
      iVar4 = 1;
      iVar7 = 0x800;
      unaff_r11 = unaff_r11 & 0xf;
    }
    else {
      if (7 < unaff_r11 - 0xf0) goto LAB_0c1f6fd2;
      iVar4 = 2;
      iVar7 = 0x10000;
      unaff_r11 = unaff_r11 & 7;
    }
    unaff_r9 = (int)unaff_r5 + iVar8 * 2;
    unaff_r10 = iVar8 + 8 + iVar4 * 3;
    unaff_r4 = iVar8 + (int)unaff_r5;
    *unaff_r7 = iVar7;
    param_3 = iVar8 + 5;
  } while( true );
}


