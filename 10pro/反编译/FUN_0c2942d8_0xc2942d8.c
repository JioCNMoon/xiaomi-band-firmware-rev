// FUN_0c2942d8 @ 0xc2942d8  (thumb)

uint FUN_0c2942d8(int param_1,int *param_2,int *param_3)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int unaff_r4;
  int iVar15;
  uint unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r11;
  int iVar16;
  char in_ZR;
  
  while ((in_ZR == '\0' || (param_3[3] == 0))) {
    param_3 = param_3 + 4;
    if (param_2 <= param_3) goto LAB_0c2942e4;
    in_ZR = *param_3 == param_1;
  }
  unaff_r5 = unaff_r5 | 0x100;
LAB_0c2942e4:
  *(uint *)(unaff_r4 + 8) = unaff_r5;
  if ((unaff_r11 == 1) && (*(short *)(unaff_r4 + 0x174) != -1)) {
    uVar12 = (uint)((*(ushort *)(unaff_r4 + 0x1b4) & 0x201) != 0);
    if ((int)((uint)*(ushort *)(unaff_r4 + 0x1b4) << 0x1a) < 0) {
      uVar12 = uVar12 | 2;
    }
  }
  else {
    uVar12 = (*(ushort *)(unaff_r4 + 0xcc) & 1) << 1;
    if ((int)((uint)*(ushort *)(unaff_r4 + 0xcc) << 0x1e) < 0) {
      uVar12 = uVar12 | 1;
    }
  }
  *(uint *)(unaff_r4 + 0xc) = *(uint *)(unaff_r4 + 0xc) | uVar12;
  FUN_0c293e34();
  if (0 < *(int *)(unaff_r4 + 0x24)) {
    iVar9 = 0;
    bVar4 = false;
    do {
      while( true ) {
        bVar3 = bVar4;
        iVar7 = *(int *)(*(int *)(unaff_r4 + 0x28) + iVar9 * 4);
        sVar11 = *(short *)(iVar7 + 8);
        sVar1 = *(short *)(iVar7 + 10);
        if ((sVar11 == 2) || (sVar11 == 0)) {
          uVar13 = 0x756e6963;
          goto LAB_0c29437e;
        }
        if (sVar11 != 1) break;
        if (sVar1 == 0) {
          uVar13 = 0x61726d6e;
        }
        else {
          uVar13 = 0;
        }
LAB_0c294364:
        *(undefined4 *)(iVar7 + 4) = uVar13;
        iVar9 = iVar9 + 1;
        bVar4 = bVar3;
        if (*(int *)(unaff_r4 + 0x24) <= iVar9) goto LAB_0c29438c;
      }
      if (sVar11 != 3) {
        uVar13 = 0;
        goto LAB_0c294364;
      }
      if (sVar1 == 0) {
        uVar13 = 0x73796d62;
      }
      else {
        if ((sVar1 != 10) && (sVar1 != 1)) {
          if (sVar1 == 2) {
            uVar13 = 0x736a6973;
          }
          else if (sVar1 == 3) {
            uVar13 = 0x67622020;
          }
          else if (sVar1 == 4) {
            uVar13 = 0x62696735;
          }
          else if (sVar1 == 5) {
            uVar13 = 0x77616e73;
          }
          else if (sVar1 == 6) {
            uVar13 = 0x6a6f6861;
          }
          else {
            uVar13 = 0;
          }
          goto LAB_0c294364;
        }
        uVar13 = 0x756e6963;
      }
LAB_0c29437e:
      *(undefined4 *)(iVar7 + 4) = uVar13;
      iVar9 = iVar9 + 1;
      bVar3 = true;
      bVar4 = true;
    } while (iVar9 < *(int *)(unaff_r4 + 0x24));
LAB_0c29438c:
    if (bVar3) goto LAB_0c294392;
  }
  unaff_r7[6] = 0x756e6963;
  unaff_r7[7] = 0x10003;
  unaff_r7[5] = unaff_r4;
  uVar12 = FUN_0c281170(0x2ccfba50,0,unaff_r7 + 5);
  if (((uVar12 != 0) && ((uVar12 & 0xff) != 0xa3)) && ((uVar12 & 0xff) != 7)) {
    return uVar12;
  }
  unaff_r7[4] = 0;
LAB_0c294392:
  iVar9 = *(int *)(unaff_r4 + 800);
  if (iVar9 == 0) {
    uVar12 = *(uint *)(unaff_r4 + 8);
  }
  else {
    uVar12 = (uint)*(ushort *)(unaff_r4 + 0xb2);
    uVar13 = *(undefined4 *)(*(int *)(unaff_r4 + 0x68) + 0x1c);
    iVar7 = (int)*(short *)(unaff_r4 + 0x176);
    if (uVar12 == 0) {
      uVar12 = 1;
      unaff_r7[3] = 1;
    }
    else {
      if (*(short *)(unaff_r4 + 0x174) == -1) {
        iVar7 = 1;
        uVar12 = 1;
      }
      unaff_r7[3] = iVar7;
    }
    uVar5 = FUN_0c280dfc(uVar13,0x10,0,iVar9);
    *(undefined4 *)(unaff_r4 + 0x20) = uVar5;
    if (unaff_r7[4] != 0) {
      return unaff_r7[4];
    }
    uVar5 = FUN_0c280dfc(uVar13,4,0,iVar9);
    unaff_r7[1] = uVar5;
    if (unaff_r7[4] != 0) {
      return unaff_r7[4];
    }
    *unaff_r7 = uVar13;
    unaff_r7[2] = (uVar12 << 0xf) >> 0x10;
    iVar7 = 0;
    iVar16 = 0;
    do {
      iVar15 = *(int *)(unaff_r4 + 0x20);
      iVar6 = (**(code **)(unaff_r9 + 0x6c))();
      iVar10 = iVar15 + iVar7 * 0x10;
      unaff_r7[4] = iVar6;
      if (iVar6 == 0) {
        iVar8 = unaff_r7[2];
        iVar6 = unaff_r7[3];
        *(short *)(iVar15 + iVar7 * 0x10) = (short)((int)unaff_r7[10] >> 6);
        uVar14 = (uint)*(ushort *)(unaff_r7 + 5);
        *(uint *)(iVar10 + 8) = uVar14 << 6;
        *(short *)(iVar10 + 2) = (short)((int)(uVar14 * iVar6 + iVar8) / (int)uVar12);
        uVar2 = *(ushort *)((int)unaff_r7 + 0x16);
        iVar6 = (uint)uVar2 << 6;
        *(int *)(iVar10 + 0xc) = iVar6;
        *(int *)(iVar10 + 4) = iVar6;
        if ((uVar14 != 0) && (uVar2 != 0)) {
          *(int *)(unaff_r7[1] + iVar7 * 4) = iVar16;
          iVar7 = iVar7 + 1;
        }
      }
      iVar16 = iVar16 + 1;
    } while (iVar9 != iVar16);
    uVar13 = FUN_0c280dfc(*unaff_r7,4,iVar9,iVar7);
    uVar12 = *(uint *)(unaff_r4 + 8);
    if (iVar7 != 0) {
      uVar12 = uVar12 | 2;
      *(undefined4 *)(unaff_r4 + 0x324) = uVar13;
      *(uint *)(unaff_r4 + 8) = uVar12;
      *(int *)(unaff_r4 + 0x1c) = iVar7;
    }
  }
  if ((uVar12 & 3) == 0) {
    *(uint *)(unaff_r4 + 8) = uVar12 | 1;
  }
  else if (-1 < (int)(uVar12 << 0x1f)) {
    return unaff_r7[4];
  }
  *(int *)(unaff_r4 + 0x34) = (int)*(short *)(unaff_r4 + 0xc4);
  *(int *)(unaff_r4 + 0x38) = (int)*(short *)(unaff_r4 + 0xc6);
  *(int *)(unaff_r4 + 0x3c) = (int)*(short *)(unaff_r4 + 200);
  *(int *)(unaff_r4 + 0x40) = (int)*(short *)(unaff_r4 + 0xca);
  *(undefined2 *)(unaff_r4 + 0x44) = *(undefined2 *)(unaff_r4 + 0xb2);
  if ((*(short *)(unaff_r4 + 0x174) == -1) ||
     (-1 < (int)((uint)*(ushort *)(unaff_r4 + 0x1b4) << 0x18))) {
    iVar9 = *(int *)(unaff_r4 + 0xdc);
    sVar11 = (*(short *)(unaff_r4 + 0xe0) + (short)iVar9) - (short)((uint)iVar9 >> 0x10);
    *(int *)(unaff_r4 + 0x46) = iVar9;
    *(short *)(unaff_r4 + 0x4a) = sVar11;
    if (((short)iVar9 == 0 && iVar9 >> 0x10 == 0) && (*(short *)(unaff_r4 + 0x174) != -1)) {
      iVar9 = *(int *)(unaff_r4 + 0x1ba);
      if ((short)iVar9 == 0 && iVar9 >> 0x10 == 0) {
        *(short *)(unaff_r4 + 0x46) = *(short *)(unaff_r4 + 0x1c0);
        sVar11 = *(short *)(unaff_r4 + 0x1c0) + *(short *)(unaff_r4 + 0x1c2);
        *(short *)(unaff_r4 + 0x48) = -*(short *)(unaff_r4 + 0x1c2);
        *(short *)(unaff_r4 + 0x4a) = sVar11;
      }
      else {
        *(int *)(unaff_r4 + 0x46) = iVar9;
        sVar11 = ((short)iVar9 + *(short *)(unaff_r4 + 0x1be)) - (short)((uint)iVar9 >> 0x10);
        *(short *)(unaff_r4 + 0x4a) = sVar11;
      }
    }
  }
  else {
    uVar13 = *(undefined4 *)(unaff_r4 + 0x1ba);
    *(undefined4 *)(unaff_r4 + 0x46) = uVar13;
    sVar11 = (*(short *)(unaff_r4 + 0x1be) + (short)uVar13) - (short)((uint)uVar13 >> 0x10);
    *(short *)(unaff_r4 + 0x4a) = sVar11;
  }
  *(undefined2 *)(unaff_r4 + 0x4c) = *(undefined2 *)(unaff_r4 + 0xe2);
  if (*(char *)(unaff_r4 + 0x124) != '\0') {
    sVar11 = *(short *)(unaff_r4 + 0x132);
  }
  *(short *)(unaff_r4 + 0x4e) = sVar11;
  uVar12 = unaff_r7[4];
  *(short *)(unaff_r4 + 0x50) = *(short *)(unaff_r4 + 0x1e4) - *(short *)(unaff_r4 + 0x1e6) / 2;
  *(short *)(unaff_r4 + 0x52) = *(short *)(unaff_r4 + 0x1e6);
  return uVar12;
}


