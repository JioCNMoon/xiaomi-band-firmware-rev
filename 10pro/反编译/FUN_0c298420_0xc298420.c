// FUN_0c298420 @ 0xc298420  (thumb)

int FUN_0c298420(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  char cVar14;
  undefined2 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int unaff_r4;
  int iVar28;
  undefined1 *puVar29;
  int *piVar30;
  int iVar31;
  undefined2 *unaff_r5;
  int *piVar32;
  undefined1 *puVar33;
  int *unaff_r6;
  int unaff_r7;
  uint uVar34;
  uint uVar35;
  int iVar36;
  ushort *puVar37;
  int *unaff_r11;
  undefined4 uVar38;
  undefined4 uVar39;
  uint uVar40;
  bool bVar41;
  undefined8 uVar42;
  
  while( true ) {
    iVar9 = FUN_0c280844(unaff_r11,param_2 + (param_4 >> 3));
    *unaff_r6 = iVar9;
    if (iVar9 != 0) break;
    bVar3 = FUN_0c280b68(unaff_r11,unaff_r6);
    if (*unaff_r6 != 0) break;
    uVar34 = 0x80 >> (*(uint *)(unaff_r7 + 0xc0) & 7) & (uint)bVar3;
    iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 4));
    *unaff_r6 = iVar9;
    if (iVar9 != 0) break;
    iVar9 = FUN_0c280bb4(unaff_r11,unaff_r6);
    iVar21 = *unaff_r6;
    *(int *)(unaff_r7 + 0x84) = iVar9;
    if (iVar21 != 0) break;
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 2;
    if (iVar9 == 0xffff) {
      puVar37 = (ushort *)(unaff_r7 + 0xe4);
      *puVar37 = 0;
      if (uVar34 == 0) goto LAB_0c2985ec;
      iVar21 = *(int *)(unaff_r4 + 0x34);
      *(undefined4 *)(unaff_r7 + 300) = 0;
      iVar9 = FUN_0c280844(unaff_r11,iVar21);
      *(int *)(unaff_r7 + 300) = iVar9;
      if (iVar9 != 0) goto LAB_0c2985ec;
      uVar34 = 0x20;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0;
      while ((uVar34 & 0x20) != 0) {
        uVar34 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
        if ((uVar34 & 1) == 0) {
          iVar9 = 4;
        }
        else {
          iVar9 = 6;
        }
        *(uint *)(unaff_r7 + 0x9c) = *(uint *)(unaff_r7 + 0x9c) | (uVar34 << 0x17) >> 0x1f;
        if ((uVar34 & 8) == 0) {
          if ((uVar34 & 0x40) == 0) {
            if ((uVar34 & 0x80) != 0) {
              iVar9 = iVar9 + 8;
            }
          }
          else {
            iVar9 = iVar9 + 4;
          }
        }
        else {
          iVar9 = iVar9 + 2;
        }
        iVar9 = FUN_0c280868(unaff_r11,iVar9);
        *(int *)(unaff_r7 + 300) = iVar9;
        if (iVar9 != 0) goto LAB_0c2985ec;
      }
      iVar9 = FUN_0c280898(unaff_r11);
      *(int *)(unaff_r7 + 0x98) = iVar9 - iVar21;
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
      if (*(int *)(unaff_r7 + 0x9c) != 0) {
        iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x28));
        *unaff_r6 = iVar9;
        if (iVar9 != 0) goto LAB_0c2985ec;
        iVar9 = FUN_0c29142c(unaff_r11,puVar37);
        *unaff_r6 = iVar9;
        if (iVar9 != 0) goto LAB_0c2985ec;
        uVar10 = FUN_0c280898(unaff_r11);
        *(undefined4 *)(unaff_r4 + 0x28) = uVar10;
      }
      uVar1 = *puVar37;
      uVar34 = (uint)uVar1;
      uVar22 = uVar34 + 0xc + *(int *)(unaff_r7 + 0x98);
      if (*(uint *)(unaff_r7 + 0x78) < uVar22) {
        unaff_r5 = (undefined2 *)
                   FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0x78),uVar22
                               );
        if (*unaff_r6 != 0) goto LAB_0c2985ec;
      }
      else {
        uVar22 = *(uint *)(unaff_r7 + 0x78);
      }
      *unaff_r5 = 0xffff;
      iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x40));
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c2985ec;
      uVar10 = FUN_0c280bb4(unaff_r11,unaff_r6);
      iVar9 = *unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x70) = uVar10;
      if (iVar9 != 0) goto LAB_0c2985ec;
      iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x40));
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c2985ec;
      iVar9 = FUN_0c2808a8(unaff_r11,unaff_r5 + 1,8);
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c2985ec;
      *(int *)(unaff_r4 + 0x40) = *(int *)(unaff_r4 + 0x40) + 8;
      iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x34));
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c2985ec;
      iVar21 = *(int *)(unaff_r7 + 0x98);
      iVar9 = FUN_0c2808a8(unaff_r11,unaff_r5 + 5,iVar21);
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c2985ec;
      *(int *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) + iVar21;
      iVar9 = iVar21 + 10;
      if (*(int *)(unaff_r7 + 0x9c) != 0) {
        *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x98) + 0xc;
        *(char *)((int)unaff_r5 + iVar9) = (char)(uVar1 >> 8);
        *(char *)((int)unaff_r5 + iVar21 + 0xb) = (char)uVar1;
        iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x4c));
        *unaff_r6 = iVar9;
        if (iVar9 != 0) goto LAB_0c2985ec;
        iVar9 = FUN_0c2808a8(unaff_r11,(int)unaff_r5 + *(int *)(unaff_r7 + 0x9c),uVar34);
        *unaff_r6 = iVar9;
        if (iVar9 != 0) goto LAB_0c2985ec;
        iVar9 = *(int *)(unaff_r7 + 0x9c) + uVar34;
        *(uint *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + uVar34;
      }
      *(uint *)(unaff_r7 + 0x78) = uVar22;
    }
    else if (*(int *)(unaff_r7 + 0x84) == 0) {
      if (uVar34 != 0) {
        *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x84);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x84);
        goto LAB_0c2981ea;
      }
      iVar9 = *(int *)(unaff_r7 + 0x84);
      *(int *)(unaff_r7 + 0x70) = iVar9;
    }
    else {
      uVar10 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2);
      iVar9 = *unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x98) = uVar10;
      if (iVar9 != 0) {
LAB_0c298b12:
        *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
LAB_0c298b0a:
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        goto LAB_0c298592;
      }
      iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(unaff_r4 + 0x10));
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c298b12;
      puVar37 = (ushort *)(unaff_r7 + 0xe4);
      uVar22 = 0;
      uVar18 = 0;
      do {
        *(ushort **)(unaff_r7 + 0x9c) = puVar37;
        iVar9 = FUN_0c29142c(unaff_r11);
        *unaff_r6 = iVar9;
        if (iVar9 != 0) {
LAB_0c298b06:
          *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
          goto LAB_0c298b0a;
        }
        puVar37 = *(ushort **)(unaff_r7 + 0x9c);
        uVar1 = *puVar37;
        uVar35 = (uint)uVar1;
        bVar41 = CARRY4(uVar22,uVar35);
        uVar22 = uVar22 + uVar35;
        *(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar18 * 2) = uVar1;
        uVar35 = (uint)bVar41;
        uVar18 = uVar18 + 1;
        if (bVar41) goto LAB_0c298b06;
      } while (uVar18 < *(uint *)(unaff_r7 + 0x84));
      *(uint *)(unaff_r7 + 0x9c) = uVar22;
      *(uint *)(unaff_r7 + 100) = uVar22;
      uVar10 = FUN_0c280898(unaff_r11);
      uVar22 = *(uint *)(unaff_r7 + 0x9c);
      *(undefined4 *)(unaff_r4 + 0x10) = uVar10;
      if (*(uint *)(unaff_r4 + 0x20) < uVar22) goto LAB_0c298b12;
      iVar9 = *(int *)(unaff_r4 + 0x24);
      iVar21 = *(int *)(unaff_r4 + 0x28);
      iVar26 = *unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r4 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r4 + 0x1c);
      *(int *)(unaff_r7 + 0x3c) = iVar26 + iVar21;
      if (*(uint *)(unaff_r7 + 0x9c) < (uint)(iVar21 - iVar9)) goto LAB_0c298b12;
      *(uint *)(unaff_r7 + 0x38) = (*(uint *)(unaff_r7 + 0x9c) + iVar9) - iVar21;
      *(uint *)(unaff_r7 + 0x70) = uVar22;
      puVar11 = (uint *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,uVar35);
      iVar9 = *unaff_r6;
      *(uint **)(unaff_r7 + 0x9c) = puVar11;
      if ((iVar9 != 0) || (uVar22 = *(uint *)(unaff_r7 + 0x70), *(uint *)(unaff_r7 + 0x38) < uVar22)
         ) {
LAB_0c298d12:
        *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
        goto LAB_0c298592;
      }
      iVar26 = *(int *)(unaff_r7 + 0x74) + iVar26;
      *(undefined2 **)(unaff_r7 + 0x70) = unaff_r5;
      *(int *)(unaff_r7 + 0x74) = unaff_r4;
      *(int *)(unaff_r7 + 0x54) = iVar26;
      *(uint *)(unaff_r7 + 0x20) = uVar22 + iVar26;
      *(uint **)(unaff_r7 + 0x1c) = puVar11;
      *(uint *)(unaff_r7 + 4) = uVar35;
      uVar22 = uVar35;
      uVar18 = uVar35;
      while (*(int *)(unaff_r7 + 0x20) != *(int *)(unaff_r7 + 0x54)) {
        bVar3 = **(byte **)(unaff_r7 + 0x54);
        uVar40 = (uint)bVar3;
        *(byte **)(unaff_r7 + 0x54) = *(byte **)(unaff_r7 + 0x54) + 1;
        uVar25 = uVar40 & 0x7f;
        *(uint *)(unaff_r7 + 0x24) = (~uVar40 << 0x18) >> 0x1f;
        if (uVar25 < 0x54) {
          uVar23 = 1;
        }
        else if (uVar25 < 0x78) {
          uVar23 = 2;
        }
        else if (uVar25 < 0x7c) {
          uVar23 = 3;
        }
        else {
          uVar23 = 4;
        }
        if ((*(uint *)(unaff_r7 + 0x38) < uVar18 + uVar23) || (CARRY4(uVar18,uVar23)))
        goto LAB_0c298b26;
        bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x3c) + uVar18);
        uVar16 = (uint)bVar2;
        if (uVar25 < 10) {
          uVar16 = uVar16 + (uVar40 & 0xe) * 0x80;
          if ((bVar3 & 1) == 0) {
            uVar16 = -uVar16;
            uVar27 = uVar40 & 1;
          }
          else {
            uVar27 = 0;
          }
LAB_0c298778:
          if ((int)uVar22 < 1) {
LAB_0c298b34:
            if ((uVar22 != 0) && ((int)uVar27 < (int)(-0x80000000 - uVar22))) goto LAB_0c298b26;
          }
        }
        else {
          if (uVar25 < 0x14) {
            uVar27 = ((uVar25 - 10) * 0x80 & 0x700) + uVar16;
            if ((bVar3 & 1) == 0) {
              uVar27 = -uVar27;
              uVar16 = uVar40 & 1;
              goto LAB_0c298778;
            }
            uVar16 = 0;
          }
          else {
            if (uVar25 < 0x54) {
              uVar27 = (uVar25 - 0x14 & 0x30) + 1 + (uint)(bVar2 >> 4);
              if ((bVar3 & 1) == 0) {
                uVar27 = -uVar27;
              }
              uVar16 = (uVar16 & 0xf) + ((uVar25 - 0x14) * 4 & 0x30) + 1;
            }
            else {
              iVar9 = *(int *)(unaff_r7 + 0x3c) + uVar18;
              uVar40 = (uint)*(byte *)(iVar9 + 1);
              if (uVar25 < 0x78) {
                uVar27 = uVar16 + ((uVar25 - 0x54) / 0xc) * 0x100 + 1;
                if ((bVar3 & 1) == 0) {
                  uVar27 = -uVar27;
                }
                uVar16 = uVar40 + ((int)((uVar25 - 0x54) % 0xc) >> 2) * 0x100 + 1;
              }
              else if (uVar25 < 0x7c) {
                uVar27 = ((int)uVar40 >> 4) + uVar16 * 0x10;
                if ((bVar3 & 1) == 0) {
                  uVar27 = -uVar27;
                }
                uVar16 = (uint)*(byte *)(iVar9 + 2) + (uVar40 & 0xf) * 0x100;
              }
              else {
                uVar27 = uVar40 + uVar16 * 0x100;
                if ((bVar3 & 1) == 0) {
                  uVar27 = -uVar27;
                }
                uVar16 = (uint)*(byte *)(iVar9 + 3) + (uint)*(byte *)(iVar9 + 2) * 0x100;
              }
            }
            if ((bVar3 & 2) == 0) {
              uVar16 = -uVar16;
            }
          }
          if ((int)uVar22 < 1) goto LAB_0c298b34;
          if ((int)(0x7fffffff - uVar22) < (int)uVar27) goto LAB_0c298b26;
        }
        uVar22 = uVar22 + uVar27;
        if ((int)uVar35 < 1) {
          if ((uVar35 != 0) && ((int)uVar16 < (int)(-0x80000000 - uVar35))) goto LAB_0c298b26;
        }
        else if ((int)(0x7fffffff - uVar35) < (int)uVar16) {
LAB_0c298b26:
          *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
          *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x70);
          goto LAB_0c298592;
        }
        uVar10 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar35 = uVar35 + uVar16;
        *puVar11 = uVar22;
        puVar11[1] = uVar35;
        *(char *)(puVar11 + 2) = (char)uVar10;
        puVar11 = puVar11 + 3;
        uVar18 = uVar18 + uVar23;
      }
      unaff_r5 = *(undefined2 **)(unaff_r7 + 0x70);
      iVar21 = *(int *)(unaff_r7 + 0x74);
      uVar22 = *(uint *)(unaff_r7 + 4);
      *(int *)(iVar21 + 0x1c) = *(int *)(iVar21 + 0x1c) + *(int *)(unaff_r7 + 100);
      *(uint *)(iVar21 + 0x28) = uVar18 + *(int *)(iVar21 + 0x28);
      iVar9 = FUN_0c280844(unaff_r11);
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c298d12;
      iVar9 = FUN_0c29142c(unaff_r11,unaff_r7 + 300);
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c298d12;
      uVar10 = FUN_0c280898(unaff_r11);
      uVar18 = *(uint *)(unaff_r7 + 100);
      *(undefined4 *)(iVar21 + 0x28) = uVar10;
      if (0x7ffffff < uVar18) goto LAB_0c298d12;
      uVar1 = *(ushort *)(unaff_r7 + 300);
      uVar35 = (uint)uVar1;
      iVar9 = uVar35 + (*(int *)(unaff_r7 + 0x84) + 6) * 2;
      uVar18 = uVar18 * 5 + iVar9;
      *(int *)(unaff_r7 + 0x54) = iVar9;
      *(uint *)(unaff_r7 + 0x74) = uVar18;
      if (*(uint *)(unaff_r7 + 0x78) < uVar18) {
        unaff_r5 = (undefined2 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1);
        if (*unaff_r6 != 0) goto LAB_0c298d12;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x78);
      }
      uVar10 = *(undefined4 *)(unaff_r7 + 0x84);
      *(char *)((int)unaff_r5 + 1) = (char)uVar10;
      *(char *)unaff_r5 = (char)((uint)uVar10 >> 8);
      if (uVar34 == 0) {
        if (*(int *)(unaff_r7 + 100) == 0) {
          uVar18 = *(uint *)(unaff_r7 + 100);
          uVar34 = 0;
        }
        else {
          uVar34 = **(uint **)(unaff_r7 + 0x9c);
          uVar18 = (*(uint **)(unaff_r7 + 0x9c))[1];
        }
        uVar23 = 1;
        *(int *)(unaff_r7 + 0x78) = iVar21;
        uVar25 = uVar18;
        uVar40 = uVar34;
        puVar11 = *(uint **)(unaff_r7 + 0x9c);
        while (puVar13 = puVar11 + 3, uVar23 < *(uint *)(unaff_r7 + 100)) {
          uVar16 = *puVar13;
          uVar23 = uVar23 + 1;
          if ((int)uVar16 <= (int)uVar40) {
            uVar40 = uVar16;
          }
          if ((int)uVar34 < (int)uVar16) {
            uVar34 = uVar16;
          }
          uVar16 = puVar11[4];
          if ((int)uVar16 <= (int)uVar18) {
            uVar18 = uVar16;
          }
          puVar11 = puVar13;
          if ((int)uVar25 < (int)uVar16) {
            uVar25 = uVar16;
          }
        }
        iVar21 = *(int *)(unaff_r7 + 0x78);
        *(uint *)(unaff_r7 + 0x78) = uVar25;
        *(uint *)(unaff_r7 + 0x70) = uVar40 & 0xffff;
        iVar9 = *(int *)(unaff_r7 + 0x78);
        *(uint *)(unaff_r5 + 1) =
             (int)uVar40 >> 8 & 0xffU | (uVar40 & 0xff) << 8 | ((int)uVar18 >> 8 & 0xffU) << 0x10 |
             uVar18 << 0x18;
        *(uint *)(unaff_r5 + 3) =
             (int)uVar34 >> 8 & 0xffU | (uVar34 & 0xff) << 8 | (iVar9 >> 8 & 0xffU) << 0x10 |
             iVar9 << 0x18;
      }
      else {
        iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar21 + 0x40));
        *unaff_r6 = iVar9;
        if (iVar9 != 0) goto LAB_0c298d12;
        uVar10 = FUN_0c280bb4(unaff_r11,unaff_r6);
        iVar9 = *unaff_r6;
        *(undefined4 *)(unaff_r7 + 0x70) = uVar10;
        if (iVar9 != 0) goto LAB_0c298d12;
        iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar21 + 0x40));
        *unaff_r6 = iVar9;
        if (iVar9 != 0) goto LAB_0c298d12;
        iVar9 = FUN_0c2808a8(unaff_r11,unaff_r5 + 1,8);
        *unaff_r6 = iVar9;
        if (iVar9 != 0) goto LAB_0c298d12;
        *(int *)(iVar21 + 0x40) = *(int *)(iVar21 + 0x40) + 8;
      }
      puVar15 = unaff_r5 + 6;
      iVar9 = **(ushort **)(unaff_r7 + 0x98) - 1;
      uVar34 = 0;
      while( true ) {
        *(char *)(puVar15 + -1) = (char)((uint)iVar9 >> 8);
        uVar18 = *(uint *)(unaff_r7 + 0x84);
        uVar25 = uVar34 + 1;
        *(char *)((int)puVar15 + -1) = (char)iVar9;
        if (uVar18 <= uVar25) break;
        puVar15 = puVar15 + 1;
        iVar9 = iVar9 + (uint)*(ushort *)(*(int *)(unaff_r7 + 0x98) + uVar25 * 2);
        uVar34 = uVar25;
        if (0xffff < iVar9) goto LAB_0c298d12;
      }
      *(char *)((int)puVar15 + 1) = (char)uVar1;
      *(char *)puVar15 = (char)(uVar1 >> 8);
      iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar21 + 0x4c));
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c298d12;
      iVar9 = FUN_0c2808a8(unaff_r11,unaff_r5 + uVar34 + 7,uVar35);
      *unaff_r6 = iVar9;
      if (iVar9 != 0) goto LAB_0c298d12;
      piVar32 = *(int **)(unaff_r7 + 0x9c);
      iVar9 = *(int *)(iVar21 + 0x4c);
      *(int **)(unaff_r7 + 0x38) = piVar32 + *(int *)(unaff_r7 + 100) * 3;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
      uVar18 = *(uint *)(unaff_r7 + 0x54);
      *(uint *)(iVar21 + 0x4c) = iVar9 + uVar35;
      *(int **)(unaff_r7 + 0x78) = unaff_r11;
      *(int *)(unaff_r7 + 100) = iVar21;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      cVar14 = '\0';
      iVar9 = 0;
      uVar34 = 0;
      iVar21 = 0;
      for (; *(int **)(unaff_r7 + 0x38) != piVar32; piVar32 = piVar32 + 3) {
        uVar35 = (uint)*(byte *)(piVar32 + 2);
        iVar26 = piVar32[1];
        if (uVar35 != 0) {
          uVar35 = 1;
        }
        iVar21 = iVar26 - iVar21;
        iVar9 = *piVar32 - iVar9;
        *(int *)(unaff_r7 + 0x54) = *piVar32;
        if (iVar9 == 0) {
          uVar35 = uVar35 | 0x10;
        }
        else if (iVar9 + 0xffU < 0x1ff) {
          if (iVar9 < 1) {
            uVar25 = 2;
          }
          else {
            uVar25 = 0x12;
          }
          uVar22 = uVar22 + 1;
          uVar35 = uVar25 | uVar35;
        }
        else {
          uVar22 = uVar22 + 2;
        }
        if (iVar21 == 0) {
          uVar35 = uVar35 | 0x20;
        }
        else if (iVar21 + 0xffU < 0x1ff) {
          if (iVar21 < 1) {
            uVar25 = 4;
          }
          else {
            uVar25 = 0x24;
          }
          uVar34 = uVar34 + 1;
          uVar35 = uVar35 | uVar25;
        }
        else {
          uVar34 = uVar34 + 2;
        }
        if (*(uint *)(unaff_r7 + 0x3c) == uVar35) {
          if (cVar14 == -1) goto LAB_0c298db4;
          cVar14 = cVar14 + '\x01';
          *(byte *)((int)unaff_r5 + (uVar18 - 1)) = *(byte *)((int)unaff_r5 + (uVar18 - 1)) | 8;
        }
        else {
          if (cVar14 != '\0') {
LAB_0c298db4:
            if (*(uint *)(unaff_r7 + 0x74) <= uVar18) goto LAB_0c298e7e;
            *(char *)((int)unaff_r5 + uVar18) = cVar14;
            uVar18 = uVar18 + 1;
          }
          if (*(uint *)(unaff_r7 + 0x74) <= uVar18) {
LAB_0c298e7e:
            unaff_r11 = *(int **)(unaff_r7 + 0x78);
            *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 100);
            *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
            goto LAB_0c298592;
          }
          cVar14 = '\0';
          *(char *)((int)unaff_r5 + uVar18) = (char)uVar35;
          uVar18 = uVar18 + 1;
        }
        iVar9 = *(int *)(unaff_r7 + 0x54);
        *(uint *)(unaff_r7 + 0x3c) = uVar35;
        iVar21 = iVar26;
      }
      unaff_r11 = *(int **)(unaff_r7 + 0x78);
      uVar10 = *(undefined4 *)(unaff_r7 + 100);
      iVar21 = *(int *)(unaff_r7 + 0x24);
      *(uint *)(unaff_r7 + 0x54) = uVar18;
      if (cVar14 != '\0') {
        if (*(uint *)(unaff_r7 + 0x74) <= uVar18) goto LAB_0c298d12;
        *(char *)((int)unaff_r5 + uVar18) = cVar14;
        *(uint *)(unaff_r7 + 0x54) = uVar18 + 1;
      }
      if (CARRY4(uVar22,uVar34)) goto LAB_0c298d12;
      uVar18 = *(uint *)(unaff_r7 + 0x54);
      if ((CARRY4(uVar22 + uVar34,uVar18)) ||
         (*(uint *)(unaff_r7 + 0x74) < uVar22 + uVar34 + uVar18)) goto LAB_0c298d12;
      *(undefined4 *)(unaff_r7 + 100) = uVar10;
      piVar30 = *(int **)(unaff_r7 + 0x1c);
      iVar9 = uVar22 + uVar18;
      *(int **)(unaff_r7 + 0x78) = unaff_r11;
      iVar26 = 0;
      for (; piVar32 != piVar30; piVar30 = piVar30 + 3) {
        iVar28 = *piVar30;
        iVar31 = piVar30[1];
        iVar21 = iVar28 - iVar21;
        iVar26 = iVar31 - iVar26;
        if (iVar21 != 0) {
          cVar14 = (char)iVar21;
          if (iVar21 + 0xffU < 0x1ff) {
            if (iVar21 < 0) {
              cVar14 = -cVar14;
            }
            *(char *)((int)unaff_r5 + uVar18) = cVar14;
            uVar18 = uVar18 + 1;
          }
          else {
            *(char *)((int)unaff_r5 + uVar18) = (char)((uint)iVar21 >> 8);
            ((char *)((int)unaff_r5 + uVar18))[1] = cVar14;
            uVar18 = uVar18 + 2;
          }
        }
        if (iVar26 != 0) {
          cVar14 = (char)iVar26;
          if (iVar26 + 0xffU < 0x1ff) {
            if (iVar26 < 0) {
              cVar14 = -cVar14;
            }
            *(char *)((int)unaff_r5 + iVar9) = cVar14;
            iVar9 = iVar9 + 1;
          }
          else {
            *(char *)((int)unaff_r5 + iVar9) = (char)((uint)iVar26 >> 8);
            ((char *)((int)unaff_r5 + iVar9))[1] = cVar14;
            iVar9 = iVar9 + 2;
          }
        }
        iVar21 = iVar28;
        iVar26 = iVar31;
      }
      uVar10 = *(undefined4 *)(unaff_r7 + 0xd4);
      unaff_r11 = *(int **)(unaff_r7 + 0x78);
      unaff_r4 = *(int *)(unaff_r7 + 100);
      FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x9c));
      FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x98));
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x74);
    }
    iVar21 = *(int *)(unaff_r7 + 0x8c);
    *(int *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0xc0) * 4) =
         iVar21 - *(int *)(unaff_r7 + 0x94);
    uVar34 = iVar21 + iVar9;
    *(undefined4 *)(unaff_r7 + 300) = 0;
    if (0x1e00000 < uVar34) {
LAB_0c2985ec:
      *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
      goto LAB_0c2985f0;
    }
    if (*(uint *)(unaff_r7 + 0xa4) < uVar34) {
      uVar10 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar34);
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar10;
      *(uint *)(unaff_r7 + 0xa4) = uVar34;
    }
    func_0x0c4c8db0(*(int *)(unaff_r7 + 0x8c) + *(int *)(unaff_r7 + 0xb4),unaff_r5,iVar9);
    if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
    uVar22 = uVar34 + 3 & 0xfffffffc;
    *(undefined2 *)(unaff_r7 + 0xe4) = 0;
    *(undefined1 *)(unaff_r7 + 0xe6) = 0;
    *(uint *)(unaff_r7 + 0x8c) = uVar22;
    *(uint *)(unaff_r7 + 0x9c) = uVar22 - uVar34;
    if (uVar22 - uVar34 == 0) {
      uVar10 = *(undefined4 *)(unaff_r7 + 0xb4);
      *(uint *)(unaff_r7 + 0x8c) = uVar34;
    }
    else {
      iVar21 = *(int *)(unaff_r7 + 0xb4);
      if (*(uint *)(unaff_r7 + 0xa4) < uVar22) {
        iVar21 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar22);
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
      }
      uVar10 = *(undefined4 *)(unaff_r7 + 0x9c);
      *(int *)(unaff_r7 + 0x9c) = iVar21;
      func_0x0c4c8db0(iVar21 + uVar34,unaff_r7 + 0xe4,uVar10);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x9c);
      if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c2985ec;
    }
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar10;
    iVar9 = FUN_0c28f910(unaff_r5,iVar9);
    *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0xa0) + iVar9;
    uVar10 = *(undefined4 *)(unaff_r7 + 0xb4);
    if (*(int *)(unaff_r7 + 0x84) != 0) {
      *(short *)(*(int *)(unaff_r7 + 200) + *(int *)(unaff_r7 + 0xc0) * 2) =
           (short)*(undefined4 *)(unaff_r7 + 0x70);
    }
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar10;
    *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 1;
LAB_0c29840e:
    if (*(uint *)(unaff_r7 + 0x68) <= *(uint *)(unaff_r7 + 0xc0)) {
      iVar21 = *(int *)(unaff_r7 + 0x88);
      uVar34 = *(uint *)(unaff_r7 + 8);
      iVar28 = *(int *)(unaff_r7 + 0x8c);
      iVar9 = uVar34 * *(int *)(unaff_r7 + 0x2c);
      iVar26 = *(int *)(iVar21 + 0x1c);
      *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
      *(int *)(iVar21 + 8) = iVar28 - iVar26;
      piVar32 = (int *)(unaff_r7 + 0xe4);
      *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c) = iVar28;
      uVar10 = *(undefined4 *)(iVar21 + 8);
      *(int *)(unaff_r7 + 0x9c) = iVar9;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0x68) * 4) = uVar10;
      *piVar32 = 0;
      puVar12 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0,iVar9);
      if (*piVar32 == 0) {
        uVar22 = 0;
        puVar33 = puVar12;
        do {
          iVar9 = *(int *)(*(int *)(unaff_r7 + 0x80) + uVar22 * 4);
          if (*(int *)(unaff_r7 + 0x30) == 0) {
            uVar4 = (undefined1)((uint)(iVar9 << 0xf) >> 0x18);
            puVar29 = puVar33 + 2;
            iVar21 = 0x17;
          }
          else {
            uVar4 = (undefined1)((uint)iVar9 >> 0x18);
            puVar33[3] = (char)iVar9;
            puVar33[2] = (char)((uint)iVar9 >> 8);
            iVar21 = 8;
            puVar29 = puVar33 + 4;
          }
          uVar22 = uVar22 + 1;
          puVar33[1] = (char)((uint)(iVar9 << iVar21) >> 0x18);
          *puVar33 = uVar4;
          puVar33 = puVar29;
        } while (uVar22 < uVar34);
        uVar42 = FUN_0c28f910(puVar12,*(undefined4 *)(unaff_r7 + 0x9c));
        *(undefined4 *)(unaff_r7 + 300) = 0;
        uVar34 = (int)((ulonglong)uVar42 >> 0x20) + *(int *)(unaff_r7 + 0x8c);
        *(int *)(unaff_r7 + 0x34) = (int)uVar42;
        if (uVar34 < 0x1e00001) {
          if (*(uint *)(unaff_r7 + 0xa4) < uVar34) {
            iVar9 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),
                                 uVar34);
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c298e96;
            *(uint *)(unaff_r7 + 0xa4) = uVar34;
          }
          else {
            iVar9 = *(int *)(unaff_r7 + 0xb4);
          }
          func_0x0c4c8db0(iVar9 + *(int *)(unaff_r7 + 0x8c),puVar12,*(undefined4 *)(unaff_r7 + 0x9c)
                         );
          if (*(int *)(unaff_r7 + 300) == 0) {
            FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar12);
            iVar21 = *piVar32;
            *(int *)(unaff_r7 + 0xb4) = iVar9;
            goto LAB_0c29892a;
          }
        }
LAB_0c298e96:
        if (*piVar32 == 0) {
          *piVar32 = 8;
        }
      }
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),puVar12);
      uVar34 = *(uint *)(unaff_r7 + 0x8c);
      iVar21 = *piVar32;
LAB_0c29892a:
      if (iVar21 == 0) {
        uVar10 = *(undefined4 *)(unaff_r7 + 0xd4);
        *(uint *)(*(int *)(unaff_r7 + 0x6c) + 8) =
             uVar34 - *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x1c);
        FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x90));
        FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x80));
        FUN_0c2812cc(uVar10,0);
        FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0xc0));
        FUN_0c2812cc(uVar10,0);
        *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
        iVar9 = *unaff_r6;
        goto LAB_0c29808e;
      }
LAB_0c2985f0:
      *(undefined4 *)(unaff_r7 + 0x98) = 0;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0;
LAB_0c298592:
      if (*unaff_r6 == 0) goto LAB_0c2981ea;
LAB_0c29804c:
      uVar10 = *(undefined4 *)(unaff_r7 + 0xd4);
      FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x90));
      FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x80));
      FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x98));
      FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0xc0));
      FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0x9c));
      uVar34 = *(uint *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x68);
      iVar9 = *unaff_r6;
LAB_0c29808e:
      if (iVar9 != 0) {
LAB_0c297d8c:
        iVar26 = *(int *)(unaff_r7 + 0xb0);
        iVar21 = *(int *)(unaff_r7 + 0xb4);
        piVar32 = *(int **)(unaff_r7 + 0xa8);
        iVar9 = *(int *)(unaff_r7 + 0xac);
        goto LAB_0c297d94;
      }
      *(undefined4 *)(unaff_r7 + 0x9c) = 1;
LAB_0c297b24:
      puVar17 = *(undefined4 **)(unaff_r7 + 0x60);
      uVar22 = *(uint *)(unaff_r7 + 0xa0);
      *puVar17 = *(undefined4 *)(unaff_r7 + 0x14);
      puVar17[3] = *(undefined4 *)(unaff_r7 + 0x18);
      iVar9 = *(int *)(unaff_r7 + 0x4c);
      puVar17[1] = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                   uVar22 >> 0x18;
      uVar18 = *(uint *)(unaff_r7 + 0x94);
      puVar17[2] = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18;
      *(undefined4 *)(unaff_r7 + 300) = 0;
      uVar18 = *(int *)(unaff_r7 + 0x48) + 0x10;
      if (uVar18 < 0x1e00001) {
        if (*(uint *)(unaff_r7 + 0xa4) < uVar18) {
          uVar10 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar18
                               );
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297c0e;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar10;
          *(uint *)(unaff_r7 + 0xa4) = uVar18;
        }
        puVar17 = *(undefined4 **)(unaff_r7 + 0x60);
        iVar26 = *(int *)(unaff_r7 + 0x48);
        uVar24 = *puVar17;
        uVar10 = puVar17[1];
        uVar38 = puVar17[2];
        uVar39 = puVar17[3];
        iVar21 = *(int *)(unaff_r7 + 0xb4);
        *(uint *)(unaff_r7 + 0x48) = uVar18;
        *(undefined4 *)(iVar21 + iVar26) = uVar24;
        iVar26 = iVar21 + iVar26;
        *(undefined4 *)(iVar26 + 4) = uVar10;
        *(undefined4 *)(iVar26 + 8) = uVar38;
        *(undefined4 *)(iVar26 + 0xc) = uVar39;
      }
      else {
LAB_0c297c0e:
        iVar21 = *(int *)(unaff_r7 + 0xb4);
      }
      iVar26 = 0;
      pbVar19 = *(byte **)(unaff_r7 + 0x60);
      do {
        pbVar20 = pbVar19 + 4;
        iVar26 = iVar26 + ((uint)pbVar19[1] << 0x10 | (uint)*pbVar19 << 0x18 | (uint)pbVar19[3] |
                          (uint)pbVar19[2] << 8);
        pbVar19 = pbVar20;
      } while (*(byte **)(unaff_r7 + 0x60) + 0x10 != pbVar20);
      *(uint *)(unaff_r7 + 0x4c) = iVar9 + uVar22 + iVar26;
      uVar22 = uVar34 + 3 & 0xfffffffc;
      *(undefined2 *)(unaff_r7 + 0xe4) = 0;
      *(undefined1 *)(unaff_r7 + 0xe6) = 0;
      if (uVar22 - uVar34 != 0) {
        *(undefined4 *)(unaff_r7 + 300) = 0;
        if (uVar22 < 0x1e00001) {
          if (*(uint *)(unaff_r7 + 0xa4) < uVar22) {
            uVar10 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),
                                  uVar22);
            *(undefined4 *)(unaff_r7 + 0xb4) = uVar10;
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297fe8;
            *(uint *)(unaff_r7 + 0xa4) = uVar22;
          }
          func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + uVar34,(undefined2 *)(unaff_r7 + 0xe4),
                          uVar22 - uVar34);
          uVar34 = uVar22;
          if (*(int *)(unaff_r7 + 300) == 0) goto LAB_0c297bfa;
        }
LAB_0c297fe8:
        piVar32 = *(int **)(unaff_r7 + 0xa8);
        iVar9 = *(int *)(unaff_r7 + 0xac);
        iVar26 = *(int *)(unaff_r7 + 0xb0);
        goto LAB_0c297d94;
      }
LAB_0c297bfa:
      if (uVar34 < (uint)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x94))) goto LAB_0c297d8c;
      *(uint *)(unaff_r7 + 0x94) = uVar34;
      if (*(int **)(unaff_r7 + 0x58) == *(int **)(unaff_r7 + 0x50)) {
        piVar32 = *(int **)(unaff_r7 + 0xa8);
        iVar9 = *(int *)(unaff_r7 + 0xac);
        iVar26 = *(int *)(unaff_r7 + 0xb0);
        iVar21 = *(int *)(unaff_r7 + 0xb4);
        piVar30 = *(int **)(unaff_r7 + 0xc);
        goto LAB_0c298132;
      }
      iVar9 = **(int **)(unaff_r7 + 0x50);
      iVar21 = *(int *)(iVar9 + 0x14);
      uVar18 = *(uint *)(iVar9 + 0x10);
      *(int **)(unaff_r7 + 0x50) = *(int **)(unaff_r7 + 0x50) + 1;
      uVar22 = *(uint *)(iVar9 + 0x18);
      uVar10 = *(undefined4 *)(iVar9 + 0x1c);
      uVar35 = *(uint *)(iVar9 + 4);
      uVar34 = *(uint *)(iVar9 + 8);
      *(uint *)(unaff_r7 + 0x10) = uVar34;
      *(uint *)(unaff_r7 + 0x14) =
           uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 | (uVar35 >> 0x10 & 0xff) << 8 |
           uVar35 >> 0x18;
      *(uint *)(unaff_r7 + 0x18) =
           uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
           uVar34 >> 0x18;
      iVar9 = FUN_0c280844(unaff_r11,iVar21);
      *(int *)(unaff_r7 + 0xdc) = iVar9;
      if (iVar9 != 0) {
        iVar26 = *(int *)(unaff_r7 + 0xb0);
        iVar21 = *(int *)(unaff_r7 + 0xb4);
        piVar32 = *(int **)(unaff_r7 + 0xa8);
        iVar9 = *(int *)(unaff_r7 + 0xac);
        goto LAB_0c297da0;
      }
      if (*(uint *)(unaff_r7 + 0x40) < iVar21 + uVar22) {
        iVar26 = *(int *)(unaff_r7 + 0xb0);
        iVar21 = *(int *)(unaff_r7 + 0xb4);
        piVar32 = *(int **)(unaff_r7 + 0xa8);
        iVar9 = *(int *)(unaff_r7 + 0xac);
        goto LAB_0c297d9a;
      }
      if (uVar35 == 0x68686561) {
        *(undefined4 *)(unaff_r7 + 300) = 0;
        iVar9 = FUN_0c280868(unaff_r11,0x22);
        *(int *)(unaff_r7 + 300) = iVar9;
        if (iVar9 != 0) goto LAB_0c297d8c;
        uVar24 = FUN_0c280bb4(unaff_r11,unaff_r7 + 300);
        *(undefined4 *)(unaff_r7 + 0x7c) = uVar24;
        if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
        if (-1 < (int)(uVar18 << 0x17)) {
LAB_0c297c44:
          iVar21 = *(int *)(unaff_r7 + 0xc4) + iVar21;
          goto LAB_0c297ab2;
        }
LAB_0c297c54:
        if (uVar35 != 0x6c6f6361) {
          if (uVar35 != 0x686d7478) goto LAB_0c297d8c;
          if (*(int *)(unaff_r7 + 0x9c) == 0) {
            *(undefined4 *)(unaff_r7 + 300) = 0;
            piVar32 = *(int **)(unaff_r7 + 0xbc);
            do {
              piVar30 = piVar32 + 1;
              iVar9 = *piVar32;
              if (*(int *)(iVar9 + 4) == 0x6d617870) goto LAB_0c297e3a;
              piVar32 = piVar30;
            } while (*(int **)(unaff_r7 + 0x58) != piVar30);
            iVar9 = 0;
LAB_0c297e3a:
            piVar32 = *(int **)(unaff_r7 + 0xbc);
            while( true ) {
              piVar30 = piVar32 + 1;
              iVar21 = *piVar32;
              if (*(int *)(iVar21 + 4) == 0x68656164) break;
              piVar32 = piVar30;
              if (*(int **)(unaff_r7 + 0x58) == piVar30) goto LAB_0c297d8c;
            }
            if ((iVar9 == 0) || (*(int *)(unaff_r7 + 0x44) != 0)) goto LAB_0c297d8c;
            iVar9 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar9 + 0x14));
            *(int *)(unaff_r7 + 300) = iVar9;
            if (iVar9 == 0) {
              iVar9 = FUN_0c280868(unaff_r11,8);
              *(int *)(unaff_r7 + 300) = iVar9;
              if (iVar9 == 0) {
                iVar9 = unaff_r7 + 300;
                uVar10 = FUN_0c280bb4(unaff_r11,iVar9);
                *(undefined4 *)(unaff_r7 + 0xc0) = uVar10;
                if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                iVar21 = FUN_0c280844(unaff_r11,*(undefined4 *)(iVar21 + 0x14));
                *(int *)(unaff_r7 + 300) = iVar21;
                if (iVar21 == 0) {
                  iVar21 = FUN_0c280868(unaff_r11,0x32);
                  *(int *)(unaff_r7 + 300) = iVar21;
                  if (iVar21 == 0) {
                    iVar21 = FUN_0c280bb4(unaff_r11,iVar9);
                    if (*(int *)(unaff_r7 + 300) == 0) {
                      if (iVar21 == 0) {
                        iVar26 = 2;
                      }
                      else {
                        iVar26 = 4;
                      }
                      uVar10 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),2,
                                            *(undefined4 *)(unaff_r7 + 0x44),
                                            *(undefined4 *)(unaff_r7 + 0xc0));
                      *(undefined4 *)(unaff_r7 + 200) = uVar10;
                      if (*(int *)(unaff_r7 + 300) == 0) {
                        iVar36 = *(int *)(unaff_r7 + 0x88);
                        iVar31 = *(int *)(*(int *)(unaff_r7 + 0x6c) + 0x14);
                        iVar28 = 0;
                        while (iVar28 < *(int *)(unaff_r7 + 0xc0)) {
                          iVar6 = FUN_0c280844(unaff_r11,iVar31);
                          iVar31 = iVar31 + iVar26;
                          *(int *)(unaff_r7 + 300) = iVar6;
                          if (iVar6 != 0) goto LAB_0c297d8c;
                          if (iVar21 == 0) {
                            iVar6 = FUN_0c280bb4();
                            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                            iVar6 = iVar6 << 1;
                          }
                          else {
                            iVar6 = FUN_0c280c04(unaff_r11,iVar9);
                            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                          }
                          iVar6 = FUN_0c280844(unaff_r11,*(int *)(iVar36 + 0x14) + iVar6);
                          *(int *)(unaff_r7 + 300) = iVar6;
                          if (iVar6 != 0) goto LAB_0c297c92;
                          iVar6 = FUN_0c280868(unaff_r11,2);
                          *(int *)(unaff_r7 + 300) = iVar6;
                          if (iVar6 != 0) goto LAB_0c297c92;
                          uVar5 = FUN_0c280bb4(unaff_r11,iVar9);
                          *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar28 * 2) = uVar5;
                          iVar28 = iVar28 + 1;
                          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
                        }
                        goto LAB_0c297c9a;
                      }
                    }
                    goto LAB_0c297d8c;
                  }
                }
              }
            }
LAB_0c297c92:
            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
          }
LAB_0c297c9a:
          *(undefined4 *)(unaff_r7 + 0xe4) = 0;
          uVar34 = FUN_0c280b68(unaff_r11);
          if (*(int *)(unaff_r7 + 0xe4) == 0) {
            puVar33 = (undefined1 *)0x0;
            puVar29 = puVar33;
            if ((uVar34 & 0xff) < 4) {
              if (uVar34 == 0) {
                *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                puVar33 = (undefined1 *)0x0;
                puVar29 = (undefined1 *)0x0;
                puVar12 = (undefined1 *)0x0;
              }
              else {
                if (*(uint *)(unaff_r7 + 0xc0) < *(uint *)(unaff_r7 + 0x7c)) goto LAB_0c29816e;
                if (*(uint *)(unaff_r7 + 0x7c) == 0) {
                  puVar33 = *(undefined1 **)(unaff_r7 + 0x7c);
                  *(undefined1 **)(unaff_r7 + 0xa0) = puVar33;
                  puVar29 = puVar33;
                  puVar12 = puVar33;
                }
                else {
                  uVar10 = *(undefined4 *)(unaff_r7 + 0xd4);
                  puVar12 = (undefined1 *)FUN_0c280dfc(uVar10,2,0);
                  if (*(int *)(unaff_r7 + 0xe4) == 0) {
                    puVar29 = (undefined1 *)
                              FUN_0c280dfc(uVar10,2,0,*(undefined4 *)(unaff_r7 + 0xc0));
                    iVar9 = *(int *)(unaff_r7 + 0xe4);
                    if (iVar9 == 0) {
                      do {
                        uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                        if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                        iVar21 = *(int *)(unaff_r7 + 0x7c);
                        *(undefined2 *)(puVar12 + iVar9 * 2) = uVar5;
                        iVar9 = iVar9 + 1;
                      } while (iVar9 < iVar21);
                      iVar9 = 0;
                      do {
                        if ((uVar34 & 1) == 0) {
                          uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                          if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                        }
                        else {
                          uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar9 * 2);
                        }
                        *(undefined2 *)(puVar29 + iVar9 * 2) = uVar5;
                        iVar21 = *(int *)(unaff_r7 + 0x7c);
                        iVar9 = iVar9 + 1;
                      } while (iVar9 < iVar21);
                      for (; iVar21 < *(int *)(unaff_r7 + 0xc0); iVar21 = iVar21 + 1) {
                        if ((uVar34 & 2) == 0) {
                          uVar5 = FUN_0c280bb4(unaff_r11,unaff_r7 + 0xe4);
                          if (*(int *)(unaff_r7 + 0xe4) != 0) goto LAB_0c297d4e;
                        }
                        else {
                          uVar5 = *(undefined2 *)(*(int *)(unaff_r7 + 200) + iVar21 * 2);
                        }
                        *(undefined2 *)(puVar29 + iVar21 * 2) = uVar5;
                      }
                      iVar9 = (*(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r7 + 0xc0)) * 2;
                      puVar33 = (undefined1 *)FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,0);
                      if (*(int *)(unaff_r7 + 0xe4) == 0) {
                        puVar15 = (undefined2 *)(puVar29 + -2);
                        puVar8 = puVar33;
                        for (iVar21 = 0; iVar21 < *(int *)(unaff_r7 + 0xc0); iVar21 = iVar21 + 1) {
                          puVar7 = puVar8;
                          if (iVar21 < *(int *)(unaff_r7 + 0x7c)) {
                            puVar7 = puVar8 + 2;
                            *puVar8 = (char)((ushort)*(undefined2 *)(puVar12 + iVar21 * 2) >> 8);
                            puVar8[1] = (char)*(undefined2 *)(puVar12 + iVar21 * 2);
                          }
                          puVar15 = puVar15 + 1;
                          puVar8 = puVar7 + 2;
                          *puVar7 = (char)((ushort)*puVar15 >> 8);
                          puVar7[1] = (char)*puVar15;
                        }
                        uVar42 = FUN_0c28f910(puVar33,iVar9);
                        *(undefined4 *)(unaff_r7 + 300) = 0;
                        uVar34 = (int)((ulonglong)uVar42 >> 0x20) + *(int *)(unaff_r7 + 0x94);
                        *(int *)(unaff_r7 + 0xa0) = (int)uVar42;
                        if (uVar34 < 0x1e00001) {
                          iVar21 = *(int *)(unaff_r7 + 0xb4);
                          if (*(uint *)(unaff_r7 + 0xa4) < uVar34) {
                            iVar21 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,
                                                  *(uint *)(unaff_r7 + 0xa4),uVar34);
                            if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d56;
                            *(uint *)(unaff_r7 + 0xa4) = uVar34;
                          }
                          *(int *)(unaff_r7 + 0x98) = iVar21;
                          func_0x0c4c8db0(iVar21 + *(int *)(unaff_r7 + 0x94),puVar33,iVar9);
                          if (*(int *)(unaff_r7 + 300) == 0) {
                            uVar10 = *(undefined4 *)(unaff_r7 + 0xd4);
                            FUN_0c2812cc(uVar10,puVar12);
                            FUN_0c2812cc(uVar10,puVar29);
                            FUN_0c2812cc(uVar10,puVar33);
                            *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x98);
                            iVar9 = *(int *)(unaff_r7 + 0xe4);
                            goto joined_r0x0c298316;
                          }
                        }
                      }
                      else {
                        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                      }
                    }
                    else {
LAB_0c297d4e:
                      puVar33 = (undefined1 *)0x0;
                      *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                    }
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0xa0) = 0;
                  }
                }
              }
            }
            else {
LAB_0c29816e:
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              puVar12 = (undefined1 *)0x0;
            }
          }
          else {
            puVar12 = (undefined1 *)0x0;
            puVar33 = (undefined1 *)0x0;
            puVar29 = (undefined1 *)0x0;
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          }
LAB_0c297d56:
          uVar10 = *(undefined4 *)(unaff_r7 + 0xd4);
          FUN_0c2812cc(uVar10,puVar12);
          FUN_0c2812cc(uVar10,puVar29);
          FUN_0c2812cc(uVar10,puVar33);
          if (*(int *)(unaff_r7 + 0xe4) == 0) {
            *(undefined4 *)(unaff_r7 + 0xe4) = 8;
          }
          iVar9 = *(int *)(unaff_r7 + 0xe4);
          uVar34 = *(uint *)(unaff_r7 + 0x94);
          goto joined_r0x0c298316;
        }
        uVar34 = *(uint *)(unaff_r7 + 0x94);
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x94) = uVar10;
        goto LAB_0c297b24;
      }
      if ((uVar18 & 0x100) == 0) {
        if (uVar35 != 0x68656164) goto LAB_0c297c44;
        if (uVar22 < 0xc) goto LAB_0c297d8c;
        iVar21 = *(int *)(unaff_r7 + 0xc4) + iVar21;
        *(undefined4 *)(iVar21 + 8) = 0;
LAB_0c297ab2:
        uVar10 = FUN_0c28f910(iVar21,uVar22);
        *(undefined4 *)(unaff_r7 + 300) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar10;
        uVar34 = uVar22 + *(int *)(unaff_r7 + 0x94);
        if (0x1e00000 < uVar34) goto LAB_0c297d8c;
        if (*(uint *)(unaff_r7 + 0xa4) < uVar34) {
          uVar10 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1,*(uint *)(unaff_r7 + 0xa4),uVar34
                               );
          if (*(int *)(unaff_r7 + 300) != 0) goto LAB_0c297d8c;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar10;
          *(uint *)(unaff_r7 + 0xa4) = uVar34;
        }
        func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb4) + *(int *)(unaff_r7 + 0x94),iVar21,uVar22);
        iVar9 = *(int *)(unaff_r7 + 300);
joined_r0x0c298316:
        if (iVar9 != 0) goto LAB_0c297d8c;
        goto LAB_0c297b24;
      }
      if (uVar35 != 0x676c7966) goto LAB_0c297c54;
      *(undefined4 *)(unaff_r7 + 0xe0) = 0;
      iVar9 = FUN_0c280898(unaff_r11);
      unaff_r6 = (int *)(unaff_r7 + 0xe0);
      uVar10 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),0xc,0,7);
      *(undefined4 *)(unaff_r7 + 0x90) = uVar10;
      if (*unaff_r6 == 0) {
        iVar21 = FUN_0c280868(unaff_r11,4);
        *unaff_r6 = iVar21;
        if (iVar21 != 0) goto LAB_0c298032;
        iVar21 = FUN_0c280bb4(unaff_r11,unaff_r6);
        *(int *)(unaff_r7 + 0x68) = iVar21;
        if (*unaff_r6 != 0) goto LAB_0c298032;
        iVar26 = FUN_0c280bb4(unaff_r11,unaff_r6);
        *(int *)(unaff_r7 + 0x30) = iVar26;
        if (*unaff_r6 != 0) goto LAB_0c298032;
        if (iVar26 == 0) {
          iVar26 = 2;
        }
        else {
          iVar26 = 4;
        }
        *(int *)(unaff_r7 + 0x2c) = iVar26;
        if ((iVar21 * iVar26 + iVar26 != *(int *)(*(int *)(unaff_r7 + 0x6c) + 8)) ||
           (*(uint *)(*(int *)(unaff_r7 + 0x88) + 0xc) < 0x24)) {
LAB_0c2981d8:
          *(undefined4 *)(unaff_r7 + 0x9c) = 0;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0;
          *(undefined4 *)(unaff_r7 + 0xc0) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined4 *)(unaff_r7 + 0x80) = 0;
LAB_0c2981ea:
          *unaff_r6 = 8;
          goto LAB_0c29804c;
        }
        piVar32 = *(int **)(unaff_r7 + 0x90);
        iVar26 = 0x24;
        piVar30 = piVar32 + 0x15;
        do {
          uVar34 = FUN_0c280c04(unaff_r11,unaff_r6);
          iVar28 = iVar9 + iVar26;
          if (*unaff_r6 != 0) {
            *(undefined4 *)(unaff_r7 + 0x9c) = 0;
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
            *(undefined4 *)(unaff_r7 + 0xc0) = 0;
            *(undefined4 *)(unaff_r7 + 0x98) = 0;
            *(undefined4 *)(unaff_r7 + 0x80) = 0;
            goto LAB_0c298592;
          }
          uVar22 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0xc) - iVar26;
          iVar26 = iVar26 + uVar34;
          if (uVar22 < uVar34) goto LAB_0c2981d8;
          piVar32[2] = uVar34;
          *piVar32 = iVar28;
          piVar32[1] = iVar28;
          piVar32 = piVar32 + 3;
        } while (piVar30 != piVar32);
        uVar24 = *(undefined4 *)(unaff_r7 + 0xd4);
        uVar10 = FUN_0c280dfc(uVar24,4,0,iVar21 + 1);
        *(undefined4 *)(unaff_r7 + 0x80) = uVar10;
        if (*unaff_r6 == 0) {
          unaff_r4 = *(int *)(unaff_r7 + 0x90);
          iVar26 = *(int *)(unaff_r7 + 0x68);
          iVar9 = *(int *)(unaff_r4 + 0x40);
          *(int *)(unaff_r7 + 0x28) = iVar9;
          *(uint *)(unaff_r4 + 0x40) = iVar9 + (iVar26 + 0x1fU >> 5) * 4;
          unaff_r5 = (undefined2 *)FUN_0c280dfc(uVar24,1,0,0x1400);
          *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
          if (*unaff_r6 != 0) goto LAB_0c298042;
          uVar10 = FUN_0c280dfc(uVar24,2,0,iVar26);
          *(undefined4 *)(unaff_r7 + 200) = uVar10;
          if (*unaff_r6 == 0) {
            *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x94);
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
            *(undefined4 *)(unaff_r7 + 0x78) = 0x1400;
            *(undefined4 *)(unaff_r7 + 0xc0) = 0;
            *(int *)(unaff_r7 + 8) = iVar21 + 1;
            goto LAB_0c29840e;
          }
        }
        else {
          *(undefined4 *)(unaff_r7 + 0xc0) = 0;
        }
      }
      else {
LAB_0c298032:
        *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc0);
        *(undefined4 *)(unaff_r7 + 0xc0) = 0;
        *(undefined4 *)(unaff_r7 + 0x80) = 0;
      }
LAB_0c298042:
      *(undefined4 *)(unaff_r7 + 0x9c) = 0;
      *(undefined4 *)(unaff_r7 + 0xa0) = 0;
      *(undefined4 *)(unaff_r7 + 0x98) = 0;
      goto LAB_0c29804c;
    }
    param_2 = *(int *)(unaff_r7 + 0x28);
    param_4 = *(uint *)(unaff_r7 + 0xc0);
  }
  *(undefined2 **)(unaff_r7 + 0xc0) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  goto LAB_0c29804c;
  while( true ) {
    iVar28 = *piVar30;
    piVar30 = piVar30 + 1;
    if (*(int *)(iVar28 + 4) == 0x68656164) break;
LAB_0c298132:
    if (*(int **)(unaff_r7 + 0x50) == piVar30) goto LAB_0c297d94;
  }
  if (*(uint *)(iVar28 + 8) < 0xc) {
LAB_0c297d94:
    if (*(int *)(unaff_r7 + 0xdc) == 0) {
LAB_0c297d9a:
      *(undefined4 *)(unaff_r7 + 0xdc) = 8;
    }
LAB_0c297da0:
    uVar10 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else {
    uVar34 = 0xb1b0afba - *(int *)(unaff_r7 + 0x4c);
    *(uint *)(*(int *)(iVar28 + 0x1c) + iVar21 + 8) =
         uVar34 * 0x1000000 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
         uVar34 >> 0x18;
    uVar10 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 0x124) = *(undefined4 *)(unaff_r7 + 0x94);
  }
  uVar24 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar24,uVar10);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x5c);
  FUN_0c280834(uVar10);
  FUN_0c2812cc(uVar24,uVar10);
  *(int *)(unaff_r7 + 0xd8) = *(int *)(unaff_r7 + 0xdc);
  if ((*(int *)(unaff_r7 + 0xdc) == 0) &&
     ((*(uint *)(unaff_r7 + 0xa4) <= *(uint *)(unaff_r7 + 0x124) ||
      (iVar21 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0xd4),1), *(int *)(unaff_r7 + 0xd8) == 0))))
  {
    FUN_0c280818(iVar26,iVar21,*(undefined4 *)(unaff_r7 + 0x124));
    uVar10 = *(undefined4 *)(*(int *)(unaff_r7 + 0xd0) + 0x1c);
    iVar28 = *(int *)(unaff_r7 + 0xcc);
    *(undefined **)(iVar26 + 0x18) = &UNK_0c354b09;
    *(undefined4 *)(iVar26 + 0x1c) = uVar10;
    FUN_0c27e250(*(undefined4 *)(iVar28 + 0x68),(uint)(*(int *)(iVar28 + 8) << 0x15) >> 0x1f);
    *(int *)(iVar28 + 0x68) = iVar26;
    *(uint *)(iVar28 + 8) = *(uint *)(iVar28 + 8) & 0xfffffbff;
    *piVar32 = *piVar32 >> 0x1f;
  }
  uVar10 = *(undefined4 *)(unaff_r7 + 0xd4);
  FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0xb8));
  FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0xbc));
  FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 0xc4));
  FUN_0c2812cc(uVar10,*(undefined4 *)(unaff_r7 + 200));
  iVar28 = *(int *)(unaff_r7 + 0x128);
  if (iVar28 != 0) {
    if (*(short *)(unaff_r7 + 0x120) != 0) {
      do {
        FUN_0c2812cc(uVar10,*(undefined4 *)(iVar28 + 8));
        *(undefined4 *)(iVar28 + 8) = 0;
        iVar9 = iVar9 + 1;
        iVar28 = iVar28 + 0xc;
      } while (iVar9 < (int)(uint)*(ushort *)(unaff_r7 + 0x120));
      iVar28 = *(int *)(unaff_r7 + 0x128);
    }
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar28);
    *(undefined4 *)(unaff_r7 + 0x128) = 0;
  }
  iVar9 = *(int *)(unaff_r7 + 0xd8);
  if (iVar9 != 0) {
    FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar21);
    if (iVar26 != 0) {
      FUN_0c280834(iVar26);
      FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0xd4),iVar26);
    }
    iVar9 = *(int *)(unaff_r7 + 0xd8);
  }
  return iVar9;
}


