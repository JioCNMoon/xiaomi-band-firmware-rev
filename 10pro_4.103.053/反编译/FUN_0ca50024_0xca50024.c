// FUN_0ca50024 @ 0xca50024  (thumb)

int * FUN_0ca50024(uint param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  longlong lVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  int iStack_44;
  uint uStack_40;
  
  if (param_4 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *param_4;
  }
  puVar9 = (uint *)(param_4 + (iVar4 + 0x10a) * 4);
  do {
    iVar11 = iVar4;
    iVar4 = iVar11 + -1;
    if (iVar4 < 0) {
      iVar10 = 0;
      iVar18 = 0;
      uStack_40 = 0x3c;
      iStack_44 = 0;
      goto LAB_0ca50060;
    }
    uVar6 = *puVar9;
    uVar14 = puVar9[1];
    puVar9 = puVar9 + -4;
  } while ((int)((param_2 - uVar14) - (uint)(param_1 < uVar6)) < 0 !=
           (SBORROW4(param_2,uVar14) != SBORROW4(param_2 - uVar14,(uint)(param_1 < uVar6))));
  iVar18 = param_4[iVar4 * 4 + 0x42e];
  iVar10 = iVar18 >> 0x1f;
  if (((iVar4 == 0) && (0 < iVar18)) || (param_4[(iVar11 + 0x10a) * 4 + -2] < iVar18)) {
    uStack_40 = param_1 - uVar6;
    iStack_44 = (param_2 - uVar14) - (uint)(param_1 < uVar6);
    iVar4 = iVar18 / 0x15180 + iVar10;
    iVar18 = iVar18 + (iVar4 - iVar10) * -0x15180;
    iVar10 = iVar10 - iVar4;
  }
  else {
    iVar4 = iVar18 / 0x15180 + iVar10;
    iVar18 = iVar18 + (iVar4 - iVar10) * -0x15180;
    iVar10 = iVar10 - iVar4;
    iStack_44 = 0;
    uStack_40 = 0x3c;
  }
LAB_0ca50060:
  iVar4 = 0x15180;
  FUN_0ca9dcb8();
  uVar12 = (param_3 % 0x15180 - iVar18) + 0x3f480 + iVar4;
  iVar11 = iVar10 + param_3 / 0x15180 + uVar12 / 0x15180;
  uVar12 = uVar12 % 0x15180;
  iVar4 = 0x23ab1;
  uVar21 = FUN_0ca9dcb8();
  iVar10 = iVar11 + -3 + iVar4;
  uVar19 = (uint)(iVar11 + 0x4755f + iVar4) % 0x23ab1;
  uVar6 = iVar10 / 0x23ab1 + 1 + (iVar10 % 0x23ab1 >> 0x1f);
  uVar2 = uVar6 + (uint)uVar21;
  iVar4 = (int)((ulonglong)uVar21 >> 0x20) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,(uint)uVar21)
  ;
  uVar5 = (iVar4 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2)) * 8 |
          uVar2 * 3 >> 0x1d;
  uVar6 = uVar2 * 400 + 0x622;
  uVar14 = ((iVar4 + uVar5 + CARRY4(uVar2 * 0x18,uVar2)) * 0x10 | uVar2 * 0x19 >> 0x1c) +
           (uint)(0xfffff9dd < uVar2 * 400);
  do {
    if ((uVar6 & 3) == 0) {
      uVar8 = (uint)((ulonglong)uVar6 * 0xc28f5c29);
      iVar4 = uVar14 * -0x3d70a3d7 + uVar6 * -0x70a3d70b +
              (int)((ulonglong)uVar6 * 0xc28f5c29 >> 0x20);
      uVar2 = iVar4 + (0x147ae147 < uVar8) + 0x51eb851;
      uVar16 = uVar2 >> 2 | uVar8 << 0x1e;
      bVar20 = (uVar8 + 0xeb851eb8 >> 2 | uVar2 * 0x40000000) < 0xf5c28f5d;
      uVar2 = 0x28f5c28;
      uVar5 = (0x28f5c28 - uVar16) - (uint)!bVar20;
      if (uVar16 < 0x28f5c28 || 0x28f5c28 - uVar16 < (uint)bVar20) {
        uVar5 = iVar4 + (0x147ae14f < uVar8) + 0x51eb851;
        uVar2 = 0x3d70a3d7;
        uVar16 = uVar5 >> 4 | uVar8 << 0x1c;
        uVar5 = (uint)(uVar16 < 0xa3d70b &&
                      (uint)(0x3d70a3d6 < (uVar8 + 0xeb851eb0 >> 4 | uVar5 * 0x10000000)) <=
                      uVar16 - 0xa3d70a);
        iVar4 = *(int *)(uVar5 * 4 + 0x2ce27ef8);
      }
      else {
        iVar4 = 0x16e;
      }
      if ((int)uVar19 < iVar4) {
LAB_0ca502f8:
        piVar15 = (int *)0x0;
        if (uVar14 + (0x8000076b < uVar6) == 0) {
          uVar2 = uVar6 - 1;
          uVar5 = (uVar14 - 1) + (uint)(uVar6 != 0);
          if ((int)uVar5 < 0) {
            uVar2 = -uVar6;
            uVar16 = -uVar14 - (uint)(uVar6 != 0);
            iVar4 = FUN_0ca9dcb8(uVar2,uVar16,0xffffff9c,0xffffffff);
            uVar5 = ((uVar6 * -0x1000 >> 0xc) + (uVar2 >> 0x14 | uVar16 * 0x1000 & 0xfffff) +
                     (uVar16 * 0x10 >> 0xc) + (uVar16 >> 0x1c)) % 0x19;
            uVar8 = uVar2 - uVar5;
            lVar1 = (ulonglong)uVar8 * 0xc28f5c29;
            uVar2 = ~(iVar4 + (uVar2 >> 2 | uVar16 * 0x40000000) +
                     ((uint)lVar1 >> 4 |
                     ((uVar16 - (uVar2 < uVar5)) * -0x3d70a3d7 + uVar8 * -0x70a3d70b +
                     (int)((ulonglong)lVar1 >> 0x20)) * 0x10000000));
          }
          else {
            iVar4 = FUN_0ca9dcb8(uVar2,uVar5,0xffffff9c,0xffffffff);
            uVar8 = ((uVar2 & 0xfffff) + (uVar2 >> 0x14 | uVar5 * 0x1000 & 0xfffff) +
                     (uVar5 * 0x10 >> 0xc) + (uVar5 >> 0x1c) + ((int)uVar5 >> 0x1f & 0x21U)) % 0x19
                    + ((int)uVar5 >> 0x1f & 0xffffffe8U);
            lVar1 = (ulonglong)(uVar2 - uVar8) * 0xc28f5c29;
            uVar16 = (uint)lVar1;
            iVar11 = ((uVar5 - ((int)uVar8 >> 0x1f)) - (uint)(uVar2 < uVar8)) * -0x3d70a3d7 +
                     (uVar2 - uVar8) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
            if (iVar11 < 0) {
              bVar20 = 0xfffffff0 < uVar16;
              uVar16 = uVar16 + 0xf;
              iVar11 = iVar11 + (uint)bVar20;
            }
            uVar2 = iVar4 + (uVar2 >> 2 | uVar5 * 0x40000000) + (uVar16 >> 4 | iVar11 << 0x1c);
          }
          iVar4 = (int)((uVar19 - 0x1cb) + (int)(uVar6 - 0x76c) % 7 + uVar2) % 7;
          if (iVar4 < 0) {
            iVar4 = iVar4 + 7;
          }
          param_5[5] = uVar6 - 0x76c;
          param_5[6] = iVar4;
          param_5[7] = uVar19;
          param_5[2] = uVar12 / 0xe10;
          uVar12 = uVar12 % 0xe10;
          param_5[1] = uVar12 / 0x3c;
          uVar12 = uVar12 % 0x3c;
          *param_5 = uVar12 + ((int)(uint)(uVar12 < uStack_40) <= -iStack_44);
          if ((uVar6 & 3) == 0) {
            uVar2 = (uint)((ulonglong)uVar6 * 0xc28f5c29);
            uVar5 = uVar14 * -0x3d70a3d7 + uVar6 * -0x70a3d70b +
                    (int)((ulonglong)uVar6 * 0xc28f5c29 >> 0x20) + (0x147ae147 < uVar2) + 0x51eb851;
            uVar12 = uVar5 >> 2 | uVar2 << 0x1e;
            if (uVar12 < 0x28f5c28 ||
                0x28f5c28 - uVar12 <
                (uint)((uVar2 + 0xeb851eb8 >> 2 | uVar5 * 0x40000000) < 0xf5c28f5d)) {
              uVar2 = ((uVar6 & 0xfffff) + (uVar6 >> 0x14 | (uVar14 & 0xff) << 0xc) +
                       ((uVar14 << 4) >> 0xc) + (uVar14 >> 0x1c) + ((int)uVar14 >> 0x1f & 0x21U)) %
                      0x19 + ((int)uVar14 >> 0x1f & 0xffffffe8U);
              lVar1 = (ulonglong)(uVar6 - uVar2) * 0xc28f5c29;
              uVar5 = (uint)lVar1;
              iVar4 = ((uVar14 - ((int)uVar2 >> 0x1f)) - (uint)(uVar6 < uVar2)) * -0x3d70a3d7 +
                      (uVar6 - uVar2) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
              if (iVar4 < 0) {
                bVar20 = 0xfffffff0 < uVar5;
                uVar5 = uVar5 + 0xf;
                iVar4 = iVar4 + (uint)bVar20;
              }
              uVar5 = uVar5 >> 4;
              uVar2 = uVar5 | iVar4 << 0x1c;
              if (uVar6 + uVar5 * -400 == 0 &&
                  uVar14 - (((iVar4 >> 4) +
                            (((iVar4 >> 4) * 3 + (uint)CARRY4(uVar2,uVar2) +
                             (uint)CARRY4(uVar2 * 2,uVar2)) * 8 | uVar2 * 3 >> 0x1d) +
                            (uint)CARRY4(uVar2 * 0x18,uVar2)) * 0x10 | uVar2 * 0x19 >> 0x1c) ==
                  (uint)(uVar6 < uVar5 * 400)) {
                iVar4 = 0x30;
              }
              else {
                iVar4 = 0;
              }
              piVar15 = (int *)(iVar4 + 0x2ce27f00);
            }
            else {
              piVar15 = (int *)0x2ce27f30;
            }
          }
          else {
            piVar15 = (int *)0x2ce27f00;
          }
          iVar11 = 0;
          param_5[4] = 0;
          iVar4 = *piVar15;
          if (iVar4 <= (int)uVar19) {
            do {
              iVar11 = iVar11 + 1;
              param_5[4] = iVar11;
              uVar19 = uVar19 - iVar4;
              piVar15 = piVar15 + 1;
              iVar4 = *piVar15;
            } while (iVar4 <= (int)uVar19);
          }
          param_5[8] = 0;
          param_5[9] = param_3;
          param_5[3] = uVar19 + 1;
          piVar15 = param_5;
        }
        else {
          puVar3 = (undefined4 *)FUN_0ca40254(uVar2,uVar14,uVar5);
          *puVar3 = 0x4b;
        }
        return piVar15;
      }
    }
    else if ((int)uVar19 < 0x16d) goto LAB_0ca502f8;
    uVar5 = (uint)((int)uVar19 / 0x16e == 0) + (int)uVar19 / 0x16e;
    uVar8 = uVar5 + uVar6;
    uVar16 = uVar14 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
    uVar2 = uVar8 - 1;
    uVar17 = (uVar16 - 1) + (uint)(uVar8 != 0);
    if ((int)uVar17 < 0) {
      uVar2 = -uVar8;
      uVar13 = -uVar16 - (uint)(uVar8 != 0);
      iVar4 = FUN_0ca9dcb8(uVar2,uVar13,0xffffff9c,0xffffffff);
      uVar17 = ((uVar8 * -0x1000 >> 0xc) + (uVar2 >> 0x14 | uVar13 * 0x1000 & 0xfffff) +
                (uVar13 * 0x10 >> 0xc) + (uVar13 >> 0x1c)) % 0x19;
      uVar7 = uVar2 - uVar17;
      lVar1 = (ulonglong)uVar7 * 0xc28f5c29;
      uVar17 = ~(iVar4 + (uVar2 >> 2 | uVar13 * 0x40000000) +
                ((uint)lVar1 >> 4 |
                ((uVar13 - (uVar2 < uVar17)) * -0x3d70a3d7 + uVar7 * -0x70a3d70b +
                (int)((ulonglong)lVar1 >> 0x20)) * 0x10000000));
    }
    else {
      iVar4 = FUN_0ca9dcb8(uVar2,uVar17,0xffffff9c,0xffffffff);
      uVar7 = ((uVar2 & 0xfffff) + (uVar2 >> 0x14 | uVar17 * 0x1000 & 0xfffff) +
               (uVar17 * 0x10 >> 0xc) + (uVar17 >> 0x1c) + ((int)uVar17 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar17 >> 0x1f & 0xffffffe8U);
      lVar1 = (ulonglong)(uVar2 - uVar7) * 0xc28f5c29;
      uVar13 = (uint)lVar1;
      iVar11 = ((uVar17 - ((int)uVar7 >> 0x1f)) - (uint)(uVar2 < uVar7)) * -0x3d70a3d7 +
               (uVar2 - uVar7) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar11 < 0) {
        bVar20 = 0xfffffff0 < uVar13;
        uVar13 = uVar13 + 0xf;
        iVar11 = iVar11 + (uint)bVar20;
      }
      uVar17 = iVar4 + (uVar2 >> 2 | uVar17 * 0x40000000) + (uVar13 >> 4 | iVar11 << 0x1c);
    }
    uVar2 = uVar6 - 1;
    uVar7 = (uVar14 - 1) + (uint)(uVar6 != 0);
    if ((int)uVar7 < 0) {
      uVar2 = -uVar6;
      uVar7 = -uVar14 - (uint)(uVar6 != 0);
      iVar4 = FUN_0ca9dcb8(uVar2,uVar7,0xffffff9c,0xffffffff);
      uVar6 = ((uVar6 * -0x1000 >> 0xc) + (uVar2 >> 0x14 | uVar7 * 0x1000 & 0xfffff) +
               (uVar7 * 0x10 >> 0xc) + (uVar7 >> 0x1c)) % 0x19;
      uVar14 = uVar2 - uVar6;
      lVar1 = (ulonglong)uVar14 * 0xc28f5c29;
      uVar2 = ~(iVar4 + (uVar2 >> 2 | uVar7 * 0x40000000) +
               ((uint)lVar1 >> 4 |
               ((uVar7 - (uVar2 < uVar6)) * -0x3d70a3d7 + uVar14 * -0x70a3d70b +
               (int)((ulonglong)lVar1 >> 0x20)) * 0x10000000));
    }
    else {
      iVar4 = FUN_0ca9dcb8(uVar2,uVar7,0xffffff9c,0xffffffff);
      uVar6 = ((uVar2 & 0xfffff) + (uVar2 >> 0x14 | uVar7 * 0x1000 & 0xfffff) +
               (uVar7 * 0x10 >> 0xc) + (uVar7 >> 0x1c) + ((int)uVar7 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar7 >> 0x1f & 0xffffffe8U);
      lVar1 = (ulonglong)(uVar2 - uVar6) * 0xc28f5c29;
      uVar14 = (uint)lVar1;
      iVar11 = ((uVar7 - ((int)uVar6 >> 0x1f)) - (uint)(uVar2 < uVar6)) * -0x3d70a3d7 +
               (uVar2 - uVar6) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar11 < 0) {
        bVar20 = 0xfffffff0 < uVar14;
        uVar14 = uVar14 + 0xf;
        iVar11 = iVar11 + (uint)bVar20;
      }
      uVar2 = iVar4 + (uVar2 >> 2 | uVar7 * 0x40000000) + (uVar14 >> 4 | iVar11 << 0x1c);
    }
    uVar19 = (uVar5 * -0x16d + uVar19) - (uVar17 - uVar2);
    uVar6 = uVar8;
    uVar14 = uVar16;
  } while( true );
}


