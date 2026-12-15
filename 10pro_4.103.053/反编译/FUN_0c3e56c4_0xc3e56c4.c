// FUN_0c3e56c4 @ 0xc3e56c4  (thumb)

/* WARNING: Possible PIC construction at 0x0c3e57b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3e57bc) */
/* WARNING: Removing unreachable block (ram,0x0c3e57c2) */

uint FUN_0c3e56c4(undefined4 *param_1,undefined4 param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  short sStack_130;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  uint uStack_e8;
  uint auStack_e4 [7];
  int iStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_6c;
  undefined1 auStack_68 [28];
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  int iStack_3c;
  int iStack_38;
  ushort uStack_34;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  iVar11 = func_0x0c596998(param_2);
  uVar12 = iVar11 - 9;
  switch(iVar11) {
  case 9:
    *(undefined1 *)(param_1 + 4) = 1;
    func_0x0c5966b0(*param_1,0xc3e4bd5);
    func_0x0c595b00(*param_1,0xff,0x20000);
    func_0x0c596820(*param_1);
    if (param_1[3] == 0) {
      return 0;
    }
    goto SUB_0c595ea0;
  case 0xd:
  case 0xe:
    if (param_1[3] != 0) {
      func_0x0c596470();
      uVar12 = (*(code *)0x1c064fed)(param_1[3]);
      return uVar12;
    }
    uVar17 = func_0x0c596ed8(0xc3e4bf5,100,param_1);
    param_1[3] = uVar17;
SUB_0c595ea0:
    uVar12 = (*(code *)0x1c064fd9)();
    return uVar12;
  case 0x1f:
    if (*(char *)(param_1 + 4) != '\0') {
      uVar12 = func_0x0c5971f8(param_2);
      if (*(int *)(uVar12 + 0x18) != 0) {
        iVar11 = *(int *)(*(int *)(uVar12 + 0x18) + 4);
        if (iVar11 == 0) {
          uVar2 = func_0x0c5971f8();
          piVar18 = *(int **)(uVar2 + 0x18);
          uVar12 = uVar2;
          if (piVar18 != (int *)0x0) {
            iVar11 = func_0x0c597298();
            uVar3 = func_0x0c596218(param_2);
            uVar12 = uVar3;
            if ((*piVar18 != 0) && (uVar12 = func_0x0c597298(*piVar18), uVar12 != 0)) {
              iVar13 = func_0x0c596060();
              iVar4 = func_0x0c596ae8(uVar12);
              uStack_74 = func_0x0c596fa0(uVar12);
              iStack_78 = iVar13 + iVar4;
              uVar5 = iStack_78 + uStack_74;
              uStack_7c = uVar5;
              uVar12 = func_0x0c597318(uVar12);
              if (uStack_74 < uVar5) {
                uStack_80 = uVar12;
                func_0x0c5968b0(auStack_68);
                func_0x0c597538(uVar2,0x10000,auStack_68);
                iVar13 = func_0x0c596de8(iVar11);
                iVar4 = func_0x0c596fa0(iVar11);
                uStack_34 = (ushort)iVar13 >> 1;
                iStack_3c = ((uint)(iVar13 << 0x10) >> 0x11) + *(int *)(iVar11 + 0x1c);
                iStack_38 = *(int *)(iVar11 + 0x20) + ((uint)(iVar4 << 0x10) >> 0x11);
                func_0x0c596100(iVar11,0x20000,0x50);
                uStack_34 = uStack_34 - 3;
                iVar13 = func_0x0c596100(uVar2,0x10000,0x48);
                uStack_6c = iVar13;
                uStack_6c = func_0x0c596100(uVar2,0x20000,0x48);
                iVar13 = iVar13 - uStack_6c;
                uVar12 = (uint)uStack_34;
                uStack_6c = func_0x0c596100(uVar2,0,0x27);
                iVar13 = uVar12 - (iVar13 >> 1);
                uVar5 = uStack_6c & 0xff;
                if (uVar5 == 1) {
                  uVar6 = (uint)*(ushort *)((int)piVar18 + 10) * 10 & 0xffff;
                  uVar12 = uVar6 % 0xe10;
                  if ((uVar12 < 900) || (uVar12 < 0x708)) {
                    iVar4 = 900 - uVar12;
                  }
                  else {
                    iVar4 = 0xa8c - uVar12;
                  }
                  uVar12 = (uint)*(ushort *)(piVar18 + 2) * 10 & 0xffff;
                  uVar19 = uVar12 % 0xe10;
                  uVar10 = uVar6 + iVar4 * 2 & 0xffff;
                  uVar6 = uVar10 / 10;
                  if ((uVar19 < 900) || (uVar19 < 0x708)) {
                    iVar4 = 900 - uVar19;
                  }
                  else {
                    iVar4 = 0xa8c - uVar19;
                  }
                  uVar19 = (uVar12 + iVar4 * 2 & 0xffff) / 10;
                  uVar12 = uVar10 * -0x33333333;
                }
                else {
                  uVar19 = (uint)*(ushort *)((int)piVar18 + 10);
                  uVar6 = (uint)*(ushort *)(piVar18 + 2);
                  uVar12 = uStack_6c;
                }
                if (uStack_34 != 0) {
                  uStack_84 = uVar6;
                  uStack_6c = func_0x0c596100(uVar2,0x10000,0x48);
                  uStack_48 = uStack_6c;
                  uStack_6c = func_0x0c596100(uVar2,0x10000,0x4b);
                  iVar4 = uStack_6c;
                  if (uStack_6c != 0) {
                    iVar4 = 1;
                  }
                  bStack_2b = bStack_2b & 0xfe | (byte)iVar4 & 1;
                  uStack_6c = func_0x0c596100(uVar2,0x10000,0x4c);
                  uStack_4c = (undefined2)uStack_6c;
                  uStack_4a = (undefined1)(uStack_6c >> 0x10);
                  uStack_6c = func_0x0c596100(uVar2,0x10000,0x4d);
                  fStack_44 = (float)uStack_84;
                  fStack_40 = (float)uVar19;
                  uStack_2c = (undefined1)uStack_6c;
                  uVar12 = func_0x0c597178(uVar3,auStack_68);
                }
                if (0 < iVar13) {
                  func_0x0c5968b0(auStack_68);
                  uStack_6c = func_0x0c596100(uVar2,0x20000,0x48);
                  uStack_48 = uStack_6c;
                  uStack_6c = func_0x0c596100(uVar2,0x20000,0x4b);
                  iVar4 = uStack_6c;
                  if (uStack_6c != 0) {
                    iVar4 = 1;
                  }
                  bStack_2b = bStack_2b & 0xfe | (byte)iVar4 & 1;
                  uStack_6c = func_0x0c596100(uVar2,0x20000,0x4c);
                  uStack_4c = (undefined2)uStack_6c;
                  uStack_4a = (undefined1)(uStack_6c >> 0x10);
                  uStack_6c = func_0x0c596100(uVar2,0x20000,0x4d);
                  uStack_2c = (undefined1)uStack_6c;
                  iVar4 = func_0x0c596de8(iVar11);
                  iVar7 = func_0x0c596fa0(iVar11);
                  uStack_34 = (ushort)iVar4 >> 1;
                  iStack_3c = *(int *)(iVar11 + 0x1c) + ((uint)(iVar4 << 0x10) >> 0x11);
                  iStack_38 = *(int *)(iVar11 + 0x20) + ((uint)(iVar7 << 0x10) >> 0x11);
                  func_0x0c596100(iVar11,0x20000,0x50);
                  uStack_34 = (ushort)iVar13;
                  uVar12 = (uint)*(ushort *)(piVar18 + 2);
                  uVar6 = (uint)*(ushort *)((int)piVar18 + 10);
                  uVar2 = ((uVar6 - uVar12) * uStack_74 * 10) / uStack_7c & 0xffff;
                  if (uVar2 < 10) {
                    uVar2 = 10;
                  }
                  lVar1 = (longlong)(int)((uVar6 - uVar12) * 10 - uVar2) * (longlong)(int)uStack_80;
                  iVar11 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iStack_78,0);
                  uVar10 = uVar12 * 10;
                  uVar21 = uVar10 & 0xffff;
                  uVar19 = iVar11 + uVar21 & 0xffff;
                  uVar2 = uVar2 + uVar19 & 0xffff;
                  if (((int)(uVar19 + uVar12 * -10) < 0 != SBORROW4(uVar19,uVar10)) &&
                     (uVar19 = uVar21, (int)(uVar2 - (uVar10 & 0xffff)) < 5)) {
                    uVar2 = uVar21 + 5 & 0xffff;
                  }
                  if ((uVar2 != uVar6 * 10 &&
                       (int)(uVar2 + uVar6 * -10) < 0 == SBORROW4(uVar2,uVar6 * 10)) &&
                     (uVar2 = uVar6 * 10 & 0xffff, (int)(uVar6 * 10 - uVar19) < 5)) {
                    uVar19 = uVar2 - 5 & 0xffff;
                  }
                  uVar12 = uVar19;
                  if (uVar5 == 1) {
                    uVar12 = uVar2 % 0xe10;
                    if ((uVar12 < 900) || (uVar12 < 0x708)) {
                      iVar11 = 900 - uVar12;
                    }
                    else {
                      iVar11 = 0xa8c - uVar12;
                    }
                    uVar5 = uVar19 % 0xe10;
                    uVar12 = iVar11 * 2 + uVar2 & 0xffff;
                    if ((uVar5 < 900) || (uVar5 < 0x708)) {
                      iVar11 = 900 - uVar5;
                    }
                    else {
                      iVar11 = 0xa8c - uVar5;
                    }
                    uVar2 = iVar11 * 2 + uVar19 & 0xffff;
                  }
                  fStack_44 = (float)uVar12 / 10.0;
                  fStack_40 = (float)uVar2 / 10.0;
                  uVar12 = func_0x0c597178(uVar3,auStack_68);
                  return uVar12;
                }
              }
            }
          }
          return uVar12;
        }
        if (iVar11 == 1) {
          uVar2 = func_0x0c5971f8();
          piVar18 = *(int **)(uVar2 + 0x18);
          uVar12 = uVar2;
          if (piVar18 != (int *)0x0) {
            iVar11 = func_0x0c597298();
            uVar3 = func_0x0c596218(param_2);
            iVar13 = *piVar18;
            uVar12 = uVar3;
            if ((iVar13 != 0) && (uVar12 = func_0x0c597298(iVar13), uVar12 != 0)) {
              iVar13 = func_0x0c596060();
              iVar4 = func_0x0c596ae8(uVar12);
              uVar5 = func_0x0c596fa0(uVar12);
              uVar19 = uVar5 + iVar13 + iVar4;
              uVar6 = func_0x0c597318(uVar12);
              uVar12 = uVar6;
              if (uVar5 < uVar19) {
                iVar7 = func_0x0c596de8(iVar11);
                iVar8 = func_0x0c596fa0(iVar11);
                iVar14 = *(int *)(iVar11 + 0x1c);
                uVar12 = (uint)(iVar7 << 0x10) >> 0x11;
                iVar15 = *(int *)(iVar11 + 0x20);
                func_0x0c596100(iVar11,0x20000,0x50);
                iVar9 = func_0x0c596de8(uVar2);
                uVar10 = func_0x0c596100(uVar2,0x10000,0x48);
                auStack_e4[0] = uVar10;
                auStack_e4[0] = func_0x0c596100(uVar2,0x20000,0x48);
                uVar20 = uVar12 - 3 & 0xffff;
                iVar14 = uVar20 + uVar12 + iVar14;
                iVar7 = iVar14 - uVar10;
                iVar11 = (int)(uVar10 - auStack_e4[0]) >> 1;
                auStack_e4[0] = func_0x0c596100(uVar2,0x10000,2);
                uVar21 = uVar20 * 2;
                if ((int)auStack_e4[0] <= (int)uVar21) {
                  uVar21 = func_0x0c596100(uVar2,0x10000,2);
                  auStack_e4[0] = uVar21;
                }
                iVar15 = (((uint)(iVar8 << 0x10) >> 0x11) + iVar15) - (int)uVar21 / 2;
                iVar8 = uVar21 + iVar15;
                uVar12 = func_0x0c596100(uVar2,0,0x27);
                uVar16 = uVar12 & 0xff;
                iStack_104 = iVar7;
                iStack_fc = iVar14;
                if (uVar16 == 1) {
                  iStack_104 = (iVar9 - iVar7) - uVar10;
                  iStack_fc = iVar9 - iVar7;
                }
                iStack_100 = iVar15;
                iStack_f8 = iVar8;
                auStack_e4[0] = uVar12;
                if (uVar20 != 0) {
                  func_0x0c597368(auStack_e4);
                  iStack_f4 = func_0x0c596100(uVar2,0x10000,0x4c);
                  uStack_c3 = (undefined2)iStack_f4;
                  uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
                  iStack_f4 = func_0x0c596100(uVar2,0x10000,0x4d);
                  uStack_c4 = (undefined1)iStack_f4;
                  iStack_f4 = func_0x0c596100(uVar2,0x10000,0xc);
                  iStack_c8 = iStack_f4;
                  uVar12 = func_0x0c595d90(uVar3,auStack_e4,&iStack_104);
                }
                if (0 < (int)(uVar20 - iVar11)) {
                  func_0x0c597368(auStack_e4);
                  iStack_f4 = func_0x0c596100(uVar2,0x20000,0x4c);
                  uStack_c3 = (undefined2)iStack_f4;
                  uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
                  iStack_f4 = func_0x0c596100(uVar2,0x20000,0x4d);
                  uStack_c4 = (undefined1)iStack_f4;
                  iStack_c8 = func_0x0c596100(uVar2,0x20000,0xc);
                  uVar12 = (uVar5 * uVar21 * 10) / uVar19 & 0xffff;
                  if (uVar12 < 10) {
                    uVar12 = 10;
                  }
                  sStack_130 = (short)uVar6;
                  lVar1 = (longlong)(int)(uVar21 * 10 - uVar12) * (longlong)(int)sStack_130;
                  iVar13 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar13 + iVar4,0)
                  ;
                  uVar6 = iVar15 * 10;
                  uVar5 = uVar6 & 0xffff;
                  uVar2 = iVar13 + uVar5 & 0xffff;
                  uVar12 = uVar12 + uVar2 & 0xffff;
                  if (((int)(uVar2 + iVar15 * -10) < 0 != SBORROW4(uVar2,uVar6)) &&
                     (uVar2 = uVar5, (int)(uVar12 - (uVar6 & 0xffff)) < 5)) {
                    uVar12 = uVar5 + 5 & 0xffff;
                  }
                  if ((uVar12 != iVar8 * 10 &&
                       (int)(uVar12 + iVar8 * -10) < 0 == SBORROW4(uVar12,iVar8 * 10)) &&
                     (uVar12 = iVar8 * 10 & 0xffff, (int)((iVar8 * 10 & 0xffffU) - uVar2) < 5)) {
                    uVar2 = uVar12 - 5 & 0xffff;
                  }
                  if (uVar16 == 1) {
                    iVar9 = iVar9 - iVar7;
                    iVar7 = iVar9 - uVar10;
                    iStack_ec = iVar9 - iVar11;
                  }
                  else {
                    iStack_ec = iVar14 - iVar11;
                  }
                  iStack_f4 = iVar7 + iVar11;
                  uStack_f0 = (uint)((int)((ulonglong)uVar2 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
                  uStack_e8 = (uint)((int)((ulonglong)uVar12 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
                  uVar12 = func_0x0c595d90(uVar3,auStack_e4,&iStack_f4,
                                           (int)((ulonglong)uVar2 * 0xcccccccd));
                  return uVar12;
                }
              }
            }
          }
          return uVar12;
        }
      }
    }
    break;
  case 0x28:
    uVar12 = func_0x0c597298(*param_1);
    if (uVar12 != 0) {
      iVar11 = func_0x0c597550(*param_1);
      uVar12 = func_0x0c596478(uVar12);
      if (iVar11 != uVar12 - 1) {
        uVar17 = *param_1;
        iVar11 = func_0x0c597298(uVar17);
        if (iVar11 != 0) {
          iVar11 = func_0x0c596478();
          uVar12 = (*(code *)0x1c02fabd)(uVar17,iVar11 + -1);
          return uVar12;
        }
        uVar12 = func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cc1b81c);
      }
    }
  }
  return uVar12;
}


