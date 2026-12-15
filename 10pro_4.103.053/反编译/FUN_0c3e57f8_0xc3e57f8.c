// FUN_0c3e57f8 @ 0xc3e57f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c3e57b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3e57bc) */
/* WARNING: Removing unreachable block (ram,0x0c3e57c2) */

int * FUN_0c3e57f8(undefined4 param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  short sStack_130;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  uint uStack_e8;
  int *apiStack_e4 [7];
  int iStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  uint uStack_84;
  int *piStack_80;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  int *piStack_6c;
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
  
  piVar11 = (int *)func_0x0c597408();
  if ((piVar11 == (int *)0x0) || (*piVar11 == 0)) {
    return piVar11;
  }
  iVar9 = func_0x0c596998(param_1);
  piVar10 = (int *)(iVar9 + -9);
  switch(iVar9) {
  case 9:
    *(undefined1 *)(piVar11 + 4) = 1;
    func_0x0c5966b0(*piVar11,0xc3e4bd5);
    func_0x0c595b00(*piVar11,0xff,0x20000);
    func_0x0c596820(*piVar11);
    if (piVar11[3] == 0) {
      return (int *)0x0;
    }
    goto SUB_0c595ea0;
  case 0xd:
  case 0xe:
    if (piVar11[3] != 0) {
      func_0x0c596470();
      piVar11 = (int *)(*(code *)0x1c064fed)(piVar11[3]);
      return piVar11;
    }
    iVar9 = func_0x0c596ed8(0xc3e4bf5,100,piVar11);
    piVar11[3] = iVar9;
SUB_0c595ea0:
    piVar11 = (int *)(*(code *)0x1c064fd9)();
    return piVar11;
  case 0x1f:
    if ((char)piVar11[4] != '\0') {
      piVar10 = (int *)func_0x0c5971f8(param_1);
      if (piVar10[6] != 0) {
        iVar9 = *(int *)(piVar10[6] + 4);
        if (iVar9 == 0) {
          piVar10 = (int *)func_0x0c5971f8();
          piVar15 = (int *)piVar10[6];
          piVar11 = piVar10;
          if (piVar15 != (int *)0x0) {
            iVar9 = func_0x0c597298();
            piVar2 = (int *)func_0x0c596218(param_1);
            piVar11 = piVar2;
            if ((*piVar15 != 0) &&
               (piVar11 = (int *)func_0x0c597298(*piVar15), piVar11 != (int *)0x0)) {
              iVar14 = func_0x0c596060();
              iVar3 = func_0x0c596ae8(piVar11);
              uStack_74 = func_0x0c596fa0(piVar11);
              iStack_78 = iVar14 + iVar3;
              uVar4 = iStack_78 + uStack_74;
              uStack_7c = uVar4;
              piVar11 = (int *)func_0x0c597318(piVar11);
              if (uStack_74 < uVar4) {
                piStack_80 = piVar11;
                func_0x0c5968b0(auStack_68);
                func_0x0c597538(piVar10,0x10000,auStack_68);
                iVar14 = func_0x0c596de8(iVar9);
                iVar3 = func_0x0c596fa0(iVar9);
                uStack_34 = (ushort)iVar14 >> 1;
                iStack_3c = ((uint)(iVar14 << 0x10) >> 0x11) + *(int *)(iVar9 + 0x1c);
                iStack_38 = *(int *)(iVar9 + 0x20) + ((uint)(iVar3 << 0x10) >> 0x11);
                func_0x0c596100(iVar9,0x20000,0x50);
                uStack_34 = uStack_34 - 3;
                iVar14 = func_0x0c596100(piVar10,0x10000,0x48);
                piStack_6c = (int *)iVar14;
                piStack_6c = (int *)func_0x0c596100(piVar10,0x20000,0x48);
                iVar14 = iVar14 - (int)piStack_6c;
                uVar4 = (uint)uStack_34;
                piStack_6c = (int *)func_0x0c596100(piVar10,0,0x27);
                iVar14 = uVar4 - (iVar14 >> 1);
                uVar4 = (uint)piStack_6c & 0xff;
                if (uVar4 == 1) {
                  uVar17 = (uint)*(ushort *)((int)piVar15 + 10) * 10 & 0xffff;
                  uVar16 = uVar17 % 0xe10;
                  if ((uVar16 < 900) || (uVar16 < 0x708)) {
                    iVar3 = 900 - uVar16;
                  }
                  else {
                    iVar3 = 0xa8c - uVar16;
                  }
                  uVar18 = (uint)*(ushort *)(piVar15 + 2) * 10 & 0xffff;
                  uVar19 = uVar18 % 0xe10;
                  uVar17 = uVar17 + iVar3 * 2 & 0xffff;
                  uVar16 = uVar17 / 10;
                  if ((uVar19 < 900) || (uVar19 < 0x708)) {
                    iVar3 = 900 - uVar19;
                  }
                  else {
                    iVar3 = 0xa8c - uVar19;
                  }
                  uVar18 = (uVar18 + iVar3 * 2 & 0xffff) / 10;
                  piVar11 = (int *)(uVar17 * -0x33333333);
                }
                else {
                  uVar18 = (uint)*(ushort *)((int)piVar15 + 10);
                  uVar16 = (uint)*(ushort *)(piVar15 + 2);
                  piVar11 = piStack_6c;
                }
                if (uStack_34 != 0) {
                  uStack_84 = uVar16;
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x10000,0x48);
                  uStack_48 = piStack_6c;
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x10000,0x4b);
                  iVar3 = (int)piStack_6c;
                  if (piStack_6c != (int *)0x0) {
                    iVar3 = 1;
                  }
                  bStack_2b = bStack_2b & 0xfe | (byte)iVar3 & 1;
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x10000,0x4c);
                  uStack_4c = SUB42(piStack_6c,0);
                  uStack_4a = (undefined1)((uint)piStack_6c >> 0x10);
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x10000,0x4d);
                  fStack_44 = (float)uStack_84;
                  fStack_40 = (float)uVar18;
                  uStack_2c = SUB41(piStack_6c,0);
                  piVar11 = (int *)func_0x0c597178(piVar2,auStack_68);
                }
                if (0 < iVar14) {
                  func_0x0c5968b0(auStack_68);
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x20000,0x48);
                  uStack_48 = piStack_6c;
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x20000,0x4b);
                  iVar3 = (int)piStack_6c;
                  if (piStack_6c != (int *)0x0) {
                    iVar3 = 1;
                  }
                  bStack_2b = bStack_2b & 0xfe | (byte)iVar3 & 1;
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x20000,0x4c);
                  uStack_4c = SUB42(piStack_6c,0);
                  uStack_4a = (undefined1)((uint)piStack_6c >> 0x10);
                  piStack_6c = (int *)func_0x0c596100(piVar10,0x20000,0x4d);
                  uStack_2c = SUB41(piStack_6c,0);
                  iVar3 = func_0x0c596de8(iVar9);
                  iVar5 = func_0x0c596fa0(iVar9);
                  uStack_34 = (ushort)iVar3 >> 1;
                  iStack_3c = *(int *)(iVar9 + 0x1c) + ((uint)(iVar3 << 0x10) >> 0x11);
                  iStack_38 = *(int *)(iVar9 + 0x20) + ((uint)(iVar5 << 0x10) >> 0x11);
                  func_0x0c596100(iVar9,0x20000,0x50);
                  uStack_34 = (ushort)iVar14;
                  uVar16 = (uint)*(ushort *)(piVar15 + 2);
                  uVar18 = (uint)*(ushort *)((int)piVar15 + 10);
                  uVar17 = ((uVar18 - uVar16) * uStack_74 * 10) / uStack_7c & 0xffff;
                  if (uVar17 < 10) {
                    uVar17 = 10;
                  }
                  lVar1 = (longlong)(int)((uVar18 - uVar16) * 10 - uVar17) *
                          (longlong)(int)piStack_80;
                  iVar9 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iStack_78,0);
                  uVar20 = uVar16 * 10;
                  uVar22 = uVar20 & 0xffff;
                  uVar19 = iVar9 + uVar22 & 0xffff;
                  uVar17 = uVar17 + uVar19 & 0xffff;
                  if (((int)(uVar19 + uVar16 * -10) < 0 != SBORROW4(uVar19,uVar20)) &&
                     (uVar19 = uVar22, (int)(uVar17 - (uVar20 & 0xffff)) < 5)) {
                    uVar17 = uVar22 + 5 & 0xffff;
                  }
                  if ((uVar17 != uVar18 * 10 &&
                       (int)(uVar17 + uVar18 * -10) < 0 == SBORROW4(uVar17,uVar18 * 10)) &&
                     (uVar17 = uVar18 * 10 & 0xffff, (int)(uVar18 * 10 - uVar19) < 5)) {
                    uVar19 = uVar17 - 5 & 0xffff;
                  }
                  uVar16 = uVar19;
                  if (uVar4 == 1) {
                    uVar4 = uVar17 % 0xe10;
                    if ((uVar4 < 900) || (uVar4 < 0x708)) {
                      iVar9 = 900 - uVar4;
                    }
                    else {
                      iVar9 = 0xa8c - uVar4;
                    }
                    uVar4 = uVar19 % 0xe10;
                    uVar16 = iVar9 * 2 + uVar17 & 0xffff;
                    if ((uVar4 < 900) || (uVar4 < 0x708)) {
                      iVar9 = 900 - uVar4;
                    }
                    else {
                      iVar9 = 0xa8c - uVar4;
                    }
                    uVar17 = iVar9 * 2 + uVar19 & 0xffff;
                  }
                  fStack_44 = (float)uVar16 / 10.0;
                  fStack_40 = (float)uVar17 / 10.0;
                  piVar11 = (int *)func_0x0c597178(piVar2,auStack_68);
                  return piVar11;
                }
              }
            }
          }
          return piVar11;
        }
        if (iVar9 == 1) {
          piVar10 = (int *)func_0x0c5971f8();
          piVar15 = (int *)piVar10[6];
          piVar11 = piVar10;
          if (piVar15 != (int *)0x0) {
            iVar9 = func_0x0c597298();
            piVar2 = (int *)func_0x0c596218(param_1);
            iVar14 = *piVar15;
            piVar11 = piVar2;
            if ((iVar14 != 0) && (piVar11 = (int *)func_0x0c597298(iVar14), piVar11 != (int *)0x0))
            {
              iVar14 = func_0x0c596060();
              iVar3 = func_0x0c596ae8(piVar11);
              uVar4 = func_0x0c596fa0(piVar11);
              uVar16 = uVar4 + iVar14 + iVar3;
              piVar15 = (int *)func_0x0c597318(piVar11);
              piVar11 = piVar15;
              if (uVar4 < uVar16) {
                iVar5 = func_0x0c596de8(iVar9);
                iVar6 = func_0x0c596fa0(iVar9);
                iVar12 = *(int *)(iVar9 + 0x1c);
                uVar17 = (uint)(iVar5 << 0x10) >> 0x11;
                iVar13 = *(int *)(iVar9 + 0x20);
                func_0x0c596100(iVar9,0x20000,0x50);
                iVar7 = func_0x0c596de8(piVar10);
                piVar8 = (int *)func_0x0c596100(piVar10,0x10000,0x48);
                apiStack_e4[0] = piVar8;
                apiStack_e4[0] = (int *)func_0x0c596100(piVar10,0x20000,0x48);
                uVar18 = uVar17 - 3 & 0xffff;
                iVar12 = uVar18 + uVar17 + iVar12;
                iVar5 = iVar12 - (int)piVar8;
                iVar9 = (int)piVar8 - (int)apiStack_e4[0] >> 1;
                apiStack_e4[0] = (int *)func_0x0c596100(piVar10,0x10000,2);
                piVar21 = (int *)(uVar18 * 2);
                if ((int)apiStack_e4[0] <= (int)piVar21) {
                  piVar21 = (int *)func_0x0c596100(piVar10,0x10000,2);
                  apiStack_e4[0] = piVar21;
                }
                iVar13 = (((uint)(iVar6 << 0x10) >> 0x11) + iVar13) - (int)piVar21 / 2;
                iVar6 = (int)piVar21 + iVar13;
                piVar11 = (int *)func_0x0c596100(piVar10,0,0x27);
                uVar17 = (uint)piVar11 & 0xff;
                iStack_104 = iVar5;
                iStack_fc = iVar12;
                if (uVar17 == 1) {
                  iStack_104 = (iVar7 - iVar5) - (int)piVar8;
                  iStack_fc = iVar7 - iVar5;
                }
                iStack_100 = iVar13;
                iStack_f8 = iVar6;
                apiStack_e4[0] = piVar11;
                if (uVar18 != 0) {
                  func_0x0c597368(apiStack_e4);
                  iStack_f4 = func_0x0c596100(piVar10,0x10000,0x4c);
                  uStack_c3 = (undefined2)iStack_f4;
                  uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
                  iStack_f4 = func_0x0c596100(piVar10,0x10000,0x4d);
                  uStack_c4 = (undefined1)iStack_f4;
                  iStack_f4 = func_0x0c596100(piVar10,0x10000,0xc);
                  iStack_c8 = iStack_f4;
                  piVar11 = (int *)func_0x0c595d90(piVar2,apiStack_e4,&iStack_104);
                }
                if (0 < (int)(uVar18 - iVar9)) {
                  func_0x0c597368(apiStack_e4);
                  iStack_f4 = func_0x0c596100(piVar10,0x20000,0x4c);
                  uStack_c3 = (undefined2)iStack_f4;
                  uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
                  iStack_f4 = func_0x0c596100(piVar10,0x20000,0x4d);
                  uStack_c4 = (undefined1)iStack_f4;
                  iStack_c8 = func_0x0c596100(piVar10,0x20000,0xc);
                  uVar4 = (uVar4 * (int)piVar21 * 10) / uVar16 & 0xffff;
                  if (uVar4 < 10) {
                    uVar4 = 10;
                  }
                  sStack_130 = (short)piVar15;
                  lVar1 = (longlong)(int)((int)piVar21 * 10 - uVar4) * (longlong)(int)sStack_130;
                  iVar14 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar14 + iVar3,0)
                  ;
                  uVar19 = iVar13 * 10;
                  uVar18 = uVar19 & 0xffff;
                  uVar16 = iVar14 + uVar18 & 0xffff;
                  uVar4 = uVar4 + uVar16 & 0xffff;
                  if (((int)(uVar16 + iVar13 * -10) < 0 != SBORROW4(uVar16,uVar19)) &&
                     (uVar16 = uVar18, (int)(uVar4 - (uVar19 & 0xffff)) < 5)) {
                    uVar4 = uVar18 + 5 & 0xffff;
                  }
                  if ((uVar4 != iVar6 * 10 &&
                       (int)(uVar4 + iVar6 * -10) < 0 == SBORROW4(uVar4,iVar6 * 10)) &&
                     (uVar4 = iVar6 * 10 & 0xffff, (int)((iVar6 * 10 & 0xffffU) - uVar16) < 5)) {
                    uVar16 = uVar4 - 5 & 0xffff;
                  }
                  if (uVar17 == 1) {
                    iVar7 = iVar7 - iVar5;
                    iVar5 = iVar7 - (int)piVar8;
                    iStack_ec = iVar7 - iVar9;
                  }
                  else {
                    iStack_ec = iVar12 - iVar9;
                  }
                  iStack_f4 = iVar5 + iVar9;
                  uStack_f0 = (uint)((int)((ulonglong)uVar16 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
                  uStack_e8 = (uint)((int)((ulonglong)uVar4 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
                  piVar11 = (int *)func_0x0c595d90(piVar2,apiStack_e4,&iStack_f4,
                                                   (int)((ulonglong)uVar16 * 0xcccccccd));
                  return piVar11;
                }
              }
            }
          }
          return piVar11;
        }
      }
    }
    break;
  case 0x28:
    piVar10 = (int *)func_0x0c597298(*piVar11);
    if (piVar10 != (int *)0x0) {
      iVar9 = func_0x0c597550(*piVar11);
      piVar10 = (int *)func_0x0c596478(piVar10);
      if (iVar9 != (int)piVar10 + -1) {
        iVar14 = *piVar11;
        iVar9 = func_0x0c597298(iVar14);
        if (iVar9 != 0) {
          iVar9 = func_0x0c596478();
          piVar11 = (int *)(*(code *)0x1c02fabd)(iVar14,iVar9 + -1);
          return piVar11;
        }
        piVar10 = (int *)func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cc1b81c);
      }
    }
  }
  return piVar10;
}


