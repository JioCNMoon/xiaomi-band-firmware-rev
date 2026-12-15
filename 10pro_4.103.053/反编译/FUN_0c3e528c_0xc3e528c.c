// FUN_0c3e528c @ 0xc3e528c  (thumb)

uint FUN_0c3e528c(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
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
  
  uVar2 = func_0x0c5971f8();
  piVar18 = *(int **)(uVar2 + 0x18);
  uVar5 = uVar2;
  if (piVar18 != (int *)0x0) {
    iVar3 = func_0x0c597298();
    uVar4 = func_0x0c596218(param_1);
    uVar5 = uVar4;
    if ((*piVar18 != 0) && (uVar5 = func_0x0c597298(*piVar18), uVar5 != 0)) {
      iVar6 = func_0x0c596060();
      iVar7 = func_0x0c596ae8(uVar5);
      uVar8 = func_0x0c596fa0(uVar5);
      uVar16 = iVar6 + iVar7 + uVar8;
      uVar9 = func_0x0c597318(uVar5);
      uVar5 = uVar9;
      if (uVar8 < uVar16) {
        func_0x0c5968b0(auStack_68);
        func_0x0c597538(uVar2,0x10000,auStack_68);
        iVar10 = func_0x0c596de8(iVar3);
        iVar11 = func_0x0c596fa0(iVar3);
        uStack_34 = (ushort)iVar10 >> 1;
        iStack_3c = ((uint)(iVar10 << 0x10) >> 0x11) + *(int *)(iVar3 + 0x1c);
        iStack_38 = *(int *)(iVar3 + 0x20) + ((uint)(iVar11 << 0x10) >> 0x11);
        func_0x0c596100(iVar3,0x20000,0x50);
        uStack_34 = uStack_34 - 3;
        iVar10 = func_0x0c596100(uVar2,0x10000,0x48);
        iVar11 = func_0x0c596100(uVar2,0x20000,0x48);
        uVar19 = (uint)uStack_34;
        uVar5 = func_0x0c596100(uVar2,0,0x27);
        iVar10 = uVar19 - (iVar10 - iVar11 >> 1);
        uVar19 = uVar5 & 0xff;
        if (uVar19 == 1) {
          uVar17 = (uint)*(ushort *)((int)piVar18 + 10) * 10 & 0xffff;
          uVar5 = uVar17 % 0xe10;
          if ((uVar5 < 900) || (uVar5 < 0x708)) {
            iVar11 = 900 - uVar5;
          }
          else {
            iVar11 = 0xa8c - uVar5;
          }
          uVar14 = (uint)*(ushort *)(piVar18 + 2) * 10 & 0xffff;
          uVar15 = uVar14 % 0xe10;
          uVar17 = uVar17 + iVar11 * 2 & 0xffff;
          uVar5 = uVar17 * -0x33333333;
          uVar17 = uVar17 / 10;
          if ((uVar15 < 900) || (uVar15 < 0x708)) {
            iVar11 = 900 - uVar15;
          }
          else {
            iVar11 = 0xa8c - uVar15;
          }
          uVar14 = (uVar14 + iVar11 * 2 & 0xffff) / 10;
        }
        else {
          uVar14 = (uint)*(ushort *)((int)piVar18 + 10);
          uVar17 = (uint)*(ushort *)(piVar18 + 2);
        }
        if (uStack_34 != 0) {
          uStack_48 = func_0x0c596100(uVar2,0x10000,0x48);
          iVar11 = func_0x0c596100(uVar2,0x10000,0x4b);
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          bStack_2b = bStack_2b & 0xfe | (byte)iVar11 & 1;
          uVar12 = func_0x0c596100(uVar2,0x10000,0x4c);
          uStack_4c = (undefined2)uVar12;
          uStack_4a = (undefined1)((uint)uVar12 >> 0x10);
          uStack_2c = func_0x0c596100(uVar2,0x10000,0x4d);
          fStack_44 = (float)uVar17;
          fStack_40 = (float)uVar14;
          uVar5 = func_0x0c597178(uVar4,auStack_68);
        }
        if (0 < iVar10) {
          func_0x0c5968b0(auStack_68);
          uStack_48 = func_0x0c596100(uVar2,0x20000,0x48);
          iVar11 = func_0x0c596100(uVar2,0x20000,0x4b);
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          bStack_2b = bStack_2b & 0xfe | (byte)iVar11 & 1;
          uVar12 = func_0x0c596100(uVar2,0x20000,0x4c);
          uStack_4c = (undefined2)uVar12;
          uStack_4a = (undefined1)((uint)uVar12 >> 0x10);
          uStack_2c = func_0x0c596100(uVar2,0x20000,0x4d);
          iVar11 = func_0x0c596de8(iVar3);
          iVar13 = func_0x0c596fa0(iVar3);
          uStack_34 = (ushort)iVar11 >> 1;
          iStack_3c = *(int *)(iVar3 + 0x1c) + ((uint)(iVar11 << 0x10) >> 0x11);
          iStack_38 = *(int *)(iVar3 + 0x20) + ((uint)(iVar13 << 0x10) >> 0x11);
          func_0x0c596100(iVar3,0x20000,0x50);
          uStack_34 = (ushort)iVar10;
          uVar5 = (uint)*(ushort *)(piVar18 + 2);
          uVar17 = (uint)*(ushort *)((int)piVar18 + 10);
          uVar2 = ((uVar17 - uVar5) * uVar8 * 10) / uVar16 & 0xffff;
          if (uVar2 < 10) {
            uVar2 = 10;
          }
          lVar1 = (longlong)(int)((uVar17 - uVar5) * 10 - uVar2) * (longlong)(int)uVar9;
          iVar3 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar6 + iVar7,0);
          uVar9 = uVar5 * 10;
          uVar16 = uVar9 & 0xffff;
          uVar8 = iVar3 + uVar16 & 0xffff;
          uVar2 = uVar2 + uVar8 & 0xffff;
          if (((int)(uVar8 + uVar5 * -10) < 0 != SBORROW4(uVar8,uVar9)) &&
             (uVar8 = uVar16, (int)(uVar2 - (uVar9 & 0xffff)) < 5)) {
            uVar2 = uVar16 + 5 & 0xffff;
          }
          if ((uVar2 != uVar17 * 10 &&
               (int)(uVar2 + uVar17 * -10) < 0 == SBORROW4(uVar2,uVar17 * 10)) &&
             (uVar2 = uVar17 * 10 & 0xffff, (int)(uVar17 * 10 - uVar8) < 5)) {
            uVar8 = uVar2 - 5 & 0xffff;
          }
          uVar5 = uVar8;
          if (uVar19 == 1) {
            uVar5 = uVar2 % 0xe10;
            if ((uVar5 < 900) || (uVar5 < 0x708)) {
              iVar3 = 900 - uVar5;
            }
            else {
              iVar3 = 0xa8c - uVar5;
            }
            uVar9 = uVar8 % 0xe10;
            uVar5 = iVar3 * 2 + uVar2 & 0xffff;
            if ((uVar9 < 900) || (uVar9 < 0x708)) {
              iVar3 = 900 - uVar9;
            }
            else {
              iVar3 = 0xa8c - uVar9;
            }
            uVar2 = iVar3 * 2 + uVar8 & 0xffff;
          }
          fStack_44 = (float)uVar5 / 10.0;
          fStack_40 = (float)uVar2 / 10.0;
          uVar5 = func_0x0c597178(uVar4,auStack_68);
          return uVar5;
        }
      }
    }
  }
  return uVar5;
}


