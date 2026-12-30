// FUN_0c13f780 @ 0xc13f780  (thumb)

/* WARNING: Instruction at (ram,0x0c1ffbc8) overlaps instruction at (ram,0x0c1ffbc6)
    */

int * FUN_0c13f780(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int **ppiVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  undefined1 *puVar13;
  undefined1 uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  byte bVar18;
  char cVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  uint in_r12;
  int **ppiVar25;
  int iVar26;
  undefined4 uVar27;
  bool bVar28;
  bool bVar29;
  int *extraout_s0;
  int *piVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [32];
  uint uStack_70;
  undefined *puStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined4 auStack_48 [3];
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  
  iVar5 = FUN_0c13eda4(param_2 + 8);
  iVar6 = FUN_0c13eda4(param_2 + 4);
  iVar10 = *(int *)(param_1 + 0x88);
  if ((*(byte *)(param_2 + 0xd) & 0x10) != 0) {
    uVar2 = (ushort)((*(ushort *)(param_2 + 0xe) & 0xff) << 8) | *(ushort *)(param_2 + 0xe) >> 8;
    iVar26 = *(int *)(param_1 + 0x84) - iVar6;
    if (iVar10 - iVar5 < 0) {
      if ((uint)*(ushort *)(param_1 + 0x80) < (uint)(iVar5 - iVar10)) {
        uVar15 = 0;
      }
      else {
        uVar15 = (uint)*(ushort *)(param_1 + 0x80) - (iVar5 - iVar10) & 0xffff;
      }
      *(short *)(param_1 + 0x80) = (short)uVar15;
      *(int *)(param_1 + 0x88) = iVar5;
      if ((iVar26 < 0) || (iVar6 == *(int *)(param_1 + 0x84))) goto LAB_0c13f7ce;
    }
    else if (iVar26 < 0) {
      uVar15 = (uint)*(ushort *)(param_1 + 0x80);
LAB_0c13f7ce:
      *(int *)(param_1 + 0x84) = iVar6;
      *(int *)(param_1 + 0x88) = iVar5;
      if (uVar15 == uVar2) {
        return (int *)0x0;
      }
      goto LAB_0c13f7d6;
    }
    if ((iVar5 != iVar10) || ((uint)uVar2 <= (uint)*(ushort *)(param_1 + 0x80))) {
      return (int *)0x0;
    }
    *(int *)(param_1 + 0x84) = iVar6;
    *(int *)(param_1 + 0x88) = iVar5;
LAB_0c13f7d6:
    *(ushort *)(param_1 + 0x80) = uVar2;
    return (int *)0x1;
  }
  uVar31 = FUN_0c124180(0x2cb2b2cc,0xd8);
  piVar21 = (int *)uVar31;
  uStack_3c = (uint)((ulonglong)uVar31 >> 0x20) & 0xff;
  ppiVar25 = &piStack_50;
  iVar6 = piVar21[0xb];
  bVar18 = *(byte *)(iVar6 + 5);
  iStack_38 = param_2;
  iStack_34 = iVar5;
  puStack_30 = &stack0xffffffe8;
  FUN_0c140664();
  iVar5 = piVar21[0xb];
  bVar18 = *(byte *)(iVar6 + bVar18 + 0xc);
  bVar9 = *(byte *)(iVar5 + 5);
  piVar7 = (int *)FUN_0c141cb0(piVar21);
  if (piVar7 != (int *)0xffff) goto LAB_0c13f850;
  uVar15 = bVar18 & 0xf;
  piVar23 = (int *)(uVar15 * 4);
  piVar22 = (int *)((int)piVar23 + iVar5 + bVar9 + 0xc);
  uVar27 = 0xc13f875;
  piVar8 = (int *)s0F(piVar21,piVar22);
  bVar18 = *(byte *)((int)piVar22 + 0xd);
  if (piVar8 == (int *)0x0) {
    if ((bVar18 & 0x3f) == 2) {
      auStack_48[0] = *(undefined4 *)(piVar21[0xb] + (uint)*(byte *)(piVar21[0xb] + 5) + 0x1c);
      iVar5 = FUN_0c1400c0(auStack_48,*(undefined2 *)((int)piVar22 + 2));
      if (iVar5 != 0) {
        piVar7 = (int *)FUN_0c13eb28(piVar21,piVar22,iVar5);
        if (piVar7 != (int *)0x0) {
          *(undefined1 *)(piVar7 + 0xf) = 1;
          FUN_0c141acc(piVar7 + 0xc);
          uVar27 = FUN_0c13f6c8(piVar21,piVar7,piVar23);
          piVar7 = (int *)FUN_0c13f5a0(uVar27,piVar7,0x12);
          return piVar7;
        }
        goto LAB_0c13f850;
      }
      bVar18 = *(byte *)((int)piVar22 + 0xd);
      piVar8 = (int *)0x0;
    }
    bVar9 = bVar18 & 4;
    piVar24 = piVar8;
LAB_0c13f8b6:
    piVar7 = piVar8;
    piVar8 = piVar24;
    if (bVar9 == 0) {
LAB_0c13f8ba:
      piVar7 = (int *)FUN_0c13f4c4(piVar21,piVar8);
      return piVar7;
    }
    goto LAB_0c13f850;
  }
  bVar9 = bVar18 & 4;
  if ((*(byte *)(piVar8 + 0x10) & 0xf) == 2) {
    if ((bVar18 & 4) == 0) {
LAB_0c13f8c4:
      bVar18 = *(byte *)(piVar22 + 3) >> 4;
      uVar11 = (uint)bVar18 * 4;
      if ((0x50 < (*(byte *)(piVar22 + 3) & 0xf0)) && (uVar11 <= *(ushort *)(piVar21 + 0xe))) {
        piVar21[0xd] = piVar21[0xd] + (uVar11 - 0x14);
      }
      *(ushort *)(piVar21 + 0xe) =
           *(ushort *)(piVar21 + 0xe) + (short)uVar15 * -4 + (ushort)bVar18 * -4;
      piVar24 = (int *)(*(byte *)((int)piVar22 + 0xd) & 0x10);
      if (((*(byte *)((int)piVar22 + 0xd) & 0x10) != 0) &&
         (piVar24 = (int *)(uint)*(ushort *)(piVar8 + 0x23), piVar24 != (int *)0x0)) {
        iVar5 = FUN_0c13eda4(piVar8 + 0xd);
        iVar6 = FUN_0c13eda4(piVar22 + 2);
        uVar15 = iVar5 - iVar6;
        if ((int)uVar15 < 0) {
          bVar18 = *(byte *)(piVar8 + 0x10);
          cVar19 = *(char *)((int)piVar8 + 0x72);
          if ((bVar18 & 0xf) != 4) {
            uVar11 = (uint)*(ushort *)(piVar8 + 0x23);
            goto LAB_0c13f922;
          }
          *(undefined2 *)(piVar8 + 0x23) = 0;
          if (cVar19 == '\0') {
            uVar11 = 0;
            goto LAB_0c13f924;
          }
LAB_0c13fd56:
          if (bVar18 != 4) goto LAB_0c13f974;
          uVar4 = 0;
        }
        else {
          uVar11 = uVar15 & 0xffff;
          cVar19 = *(char *)((int)piVar8 + 0x72);
          *(short *)(piVar8 + 0x23) = (short)uVar15;
LAB_0c13f922:
          if (cVar19 == '\0') {
LAB_0c13f924:
            in_r12 = (uint)*(byte *)((int)piVar8 + 0x71);
            bVar18 = *(byte *)((int)piVar8 + 0x3d);
            uVar20 = (*(byte *)((int)piVar8 + 0x3f) - in_r12) - (uint)(bVar18 >> 3);
            cVar19 = (char)uVar20;
            uVar15 = (uint)bVar18 + (uVar20 & 0xff);
            *(char *)((int)piVar8 + 0x3d) = (char)uVar15;
            if ((uVar20 & 0x80) != 0) {
              in_r12 = in_r12 + ((uint)(bVar18 >> 3) - (uint)*(byte *)((int)piVar8 + 0x3f));
              cVar19 = (char)in_r12;
            }
            cVar19 = cVar19 + (*(byte *)((int)piVar8 + 0x3e) - (*(byte *)((int)piVar8 + 0x3e) >> 2))
            ;
            *(char *)((int)piVar8 + 0x3e) = cVar19;
            *(char *)((int)piVar8 + 0x3f) = cVar19 + (char)((uVar15 & 0xff) >> 3);
          }
          if (uVar11 == 0) {
            bVar18 = *(byte *)(piVar8 + 0x10);
            goto LAB_0c13fd56;
          }
LAB_0c13f974:
          uVar4 = *(undefined1 *)((int)piVar8 + 0x3f);
        }
        uVar27 = 0xc13f97f;
        FUN_0c13f048(piVar8,uVar4);
        piVar24 = (int *)0x1;
      }
      piVar16 = (int *)(uint)*(byte *)(piVar8 + 0x10);
      if (((uint)piVar16 & 0xf) != 3) {
        if (((uint)piVar16 & 0xf) == 2) {
          uVar11 = (uint)*(byte *)((int)piVar22 + 0xd);
          uVar15 = uVar11 & 0x3f;
          if (uVar15 == 2) goto LAB_0c13f99c;
        }
LAB_0c13f9f8:
        piVar7 = piVar22 + 1;
        iVar5 = FUN_0c13eda4(piVar7);
        uVar27 = 0xc13fa0d;
        iVar6 = FUN_0c13eda4(piVar8 + 0xc);
        piVar16 = (int *)(uint)*(byte *)(piVar8 + 0x10);
        uVar15 = (uint)piVar16 & 0xf;
        if (uVar15 != 3) {
          if (iVar5 != iVar6) {
            if (iVar5 - iVar6 < 0) goto LAB_0c13fcde;
            if (uVar15 < 5) goto LAB_0c13fa8c;
          }
          uVar11 = (uint)*(byte *)((int)piVar22 + 0xd);
          goto LAB_0c13f99c;
        }
        uVar11 = (uint)*(byte *)((int)piVar22 + 0xd);
        in_r12 = uVar11 & 0x12;
        if (in_r12 == 0x10) {
          FUN_0c13f4c4(piVar21,piVar8);
          piVar7 = (int *)FUN_0c13f048(piVar8,1);
          return piVar7;
        }
        if (iVar5 == iVar6) goto LAB_0c13f99c;
        if (-1 < iVar5 - iVar6) goto LAB_0c13fa8c;
LAB_0c13fcde:
        uVar11 = iVar6 - iVar5;
        iVar5 = FUN_0c13eda4(piVar7);
        uVar15 = (uint)*(byte *)((int)piVar22 + 0xd);
        uStack_4c = uVar15 & 2;
        uVar2 = *(ushort *)((int)piVar22 + 0x12);
        if ((*(byte *)((int)piVar22 + 0xd) & 2) == 0) {
LAB_0c13fd78:
          uVar1 = *(ushort *)(piVar21 + 0xe);
          in_r12 = (uint)uVar1;
          if (uVar11 <= uVar1) {
            in_r12 = uVar11;
          }
          piVar21[0xd] = piVar21[0xd] + in_r12;
          uStack_4c = uStack_4c + in_r12;
          iVar6 = uVar11 - in_r12;
          *(ushort *)(piVar21 + 0xe) = uVar1 - (short)in_r12;
          iVar5 = iVar5 + in_r12;
          if ((iVar6 != 0) && ((int)(uVar15 << 0x1f) < 0)) {
            iVar5 = iVar5 + 1;
            uStack_4c = uStack_4c + 1;
            iVar6 = iVar6 + -1;
            uVar15 = uVar15 & 0xfe;
          }
        }
        else {
          uVar11 = uVar11 - 1;
          iVar5 = iVar5 + 1;
          uVar15 = uVar15 & 0xfd;
          if (uVar11 != 0) {
            uStack_4c = 1;
            goto LAB_0c13fd78;
          }
          uStack_4c = 1;
          iVar6 = 0;
        }
        if ((int)(uVar15 << 0x1a) < 0) {
          uVar11 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
          if (uStack_4c < uVar11) {
            iVar10 = uVar11 - uStack_4c;
            uVar4 = (undefined1)((uint)iVar10 >> 8);
            uVar14 = (undefined1)iVar10;
          }
          else {
            uVar14 = 0;
            uVar4 = 0;
            uVar15 = uVar15 & 0xdf;
          }
          *(undefined1 *)((int)piVar22 + 0x12) = uVar4;
          *(undefined1 *)((int)piVar22 + 0x13) = uVar14;
        }
        *(char *)((int)piVar22 + 0xd) = (char)uVar15;
        uVar27 = 0xc13fd2d;
        uStack_4c = uVar15;
        FUN_0c13ed94(piVar7,iVar5);
        if (((uStack_4c & 3) == 0) && ((short)piVar21[0xe] == 0)) {
LAB_0c13fa8c:
          piVar7 = (int *)FUN_0c13f3cc(piVar21,piVar8,0x10,piVar23 + 5);
          return piVar7;
        }
        if (iVar6 == 0) {
          piVar16 = (int *)(uint)*(byte *)(piVar8 + 0x10);
          uVar11 = (uint)*(byte *)((int)piVar22 + 0xd);
          uVar15 = (uint)piVar16 & 0xf;
          goto LAB_0c13f99c;
        }
        FUN_0c124180(0x2cb2b2cc,0xba,0);
        FUN_0c13f6c8(piVar21,piVar8,piVar23);
        *(undefined1 *)(piVar8 + 0x10) = 4;
        piVar24 = piVar8 + 0xc;
        *piVar24 = piVar22[1];
        iVar5 = FUN_0c13eda4(piVar24);
        piVar8[0x1f] = iVar5;
        uVar15 = (uint)*(byte *)((int)piVar22 + 0xd);
        iVar5 = uVar15 << 0x1b;
        if (iVar5 < 0) {
          iVar5 = FUN_0c13eda4(piVar22 + 1);
          piVar8[0x21] = iVar5 + -1;
          iVar5 = FUN_0c13eda4(piVar22 + 2);
          piVar8[0x22] = iVar5;
          *(undefined2 *)(piVar8 + 0x20) = 0;
          FUN_0c13f780(piVar8,piVar22);
          FUN_0c141acc(piVar24,1);
          *(undefined2 *)(piVar8 + 0x23) = 0;
          piVar21[0xe] = 0;
          goto LAB_0c13fbf6;
        }
LAB_0c13ff56:
        uVar20 = 0;
        uVar27 = 0xc13ff61;
        uVar31 = FUN_0c124180(0x2cb2b2cc,0xc4);
        uVar11 = (uint)((ulonglong)uVar31 >> 0x20);
        iVar6 = (int)uVar31;
        puStack_6c = (undefined *)(uVar11 & 0xff);
        uStack_70 = uVar15;
        piStack_68 = piVar22;
        piStack_64 = (int *)iVar5;
        puStack_60 = (undefined1 *)&piStack_50;
        piStack_5c = piVar8;
        piStack_58 = piVar24;
        uStack_54 = uVar27;
        piVar7 = (int *)FUN_0c13f6b8(uVar11);
        uVar15 = (uint)*(ushort *)(iVar6 + 0x3a);
        if ((int)(uVar20 << 0x1c) < 0) {
          if ((uVar15 != 0) && (*(short *)(uVar11 + 0x8c) != 0)) {
            if (*(int *)(uVar11 + 0x38) != 0) {
              iVar5 = uVar11 + 0x34;
              uVar27 = FUN_0c13eda4(iVar5);
              FUN_0c13ed94(iVar5,*(undefined4 *)(uVar11 + 0x38));
              FUN_0c13f3cc(iVar6,uVar11,0x18,*(short *)(iVar6 + 0x3a) + (ushort)(byte)piVar7);
              piVar7 = (int *)FUN_0c13ed94(iVar5,uVar27);
              return piVar7;
            }
LAB_0c13ff98:
            FUN_0c13f3cc(iVar6,uVar11,0x18,uVar15 + ((uint)piVar7 & 0xff) & 0xffff);
            iVar5 = FUN_0c13eda4(uVar11 + 0x34);
            piVar7 = (int *)FUN_0c13ed94(uVar11 + 0x34,(uint)*(ushort *)(iVar6 + 0x3a) + iVar5);
            return piVar7;
          }
        }
        else if ((uVar15 != 0) && (*(short *)(uVar11 + 0x8c) != 0)) goto LAB_0c13ff98;
        if ((uVar20 & 4) == 0) {
          *(ushort *)(iVar6 + 0x38) = (ushort)uVar20 & 4;
          return piVar7;
        }
        piVar7 = (int *)FUN_0c13f3cc(iVar6,uVar11,0x10,(uint)piVar7 & 0xff);
        return piVar7;
      }
      uVar11 = (uint)*(byte *)((int)piVar22 + 0xd);
      uVar15 = 3;
      if ((uVar11 & 0x3f) != 0x12) goto LAB_0c13f9f8;
LAB_0c13f99c:
      piVar7 = (int *)(uint)*(ushort *)((int)piVar22 + 0xe);
      if ((piVar7 == (int *)0x0) ||
         (piVar7 = (int *)(uint)*(byte *)(piVar8 + 0x26), piVar7 == (int *)0x0)) {
LAB_0c13f9b8:
        if (-1 < (int)(uVar11 << 0x1b)) goto LAB_0c13fc32;
        if (uVar15 == 2) {
          if (piVar24 == (int *)0x0) {
            if ((*(byte *)((int)piVar22 + 0xd) & 0x3f) == 2) {
              FUN_0c13ed94(piVar8 + 0xd,piVar8[0xe]);
              piVar7 = (int *)FUN_0c13f5a0(piVar21,piVar8,0x12);
              return piVar7;
            }
            goto LAB_0c13f850;
          }
          *(undefined1 *)(piVar8 + 0x10) = 4;
          iVar5 = FUN_0c1401b0(piVar21,piVar8,*(undefined2 *)((int)piVar22 + 2));
          if (iVar5 != 0) {
            *(undefined1 *)(piVar8 + 0xf) = 0;
            piVar8 = (int *)FUN_0c13e91c(piVar8);
            bVar9 = *(byte *)((int)piVar22 + 0xd) & 4;
            piVar24 = (int *)0x0;
            goto LAB_0c13f8b6;
          }
          *(undefined2 *)(piVar8 + 0x23) = 0;
          uVar15 = (uint)*(byte *)((int)piVar22 + 0xd) << 0x1b;
          iVar5 = 0;
          if ((int)uVar15 < 0) {
            iVar5 = FUN_0c13eda4(piVar22 + 1);
            piVar8[0x21] = iVar5 + -1;
            iVar5 = FUN_0c13eda4(piVar22 + 2);
            piVar8[0x22] = iVar5;
            *(undefined2 *)(piVar8 + 0x20) = 0;
            FUN_0c13f780(piVar8,piVar22);
            *(undefined2 *)((int)piVar21 + 0x3a) = 0;
LAB_0c13fbf6:
            uVar27 = FUN_0c140520(piVar21,piVar8);
            piVar7 = (int *)FUN_0c140014(piVar21,piVar8,uVar27);
            return piVar7;
          }
          goto LAB_0c13ff56;
        }
        uVar27 = 0xc13faa5;
        piVar7 = (int *)FUN_0c13f780(piVar8,piVar22);
        piVar16 = (int *)(uint)*(byte *)(piVar8 + 0x10);
        uVar15 = (uint)piVar16 & 0xf;
        if (piVar7 == (int *)0x0) goto LAB_0c13fc32;
        uVar15 = uVar15 - 2;
        bVar28 = uVar15 == 7;
        puVar12 = &UNK_0c13fac0;
        piVar17 = piVar16;
        ppiVar25 = &piStack_50;
        piVar30 = extraout_s0;
        switch(uVar15) {
        case 0:
          goto FUN_0c1ffb42;
        case 1:
          goto FUN_0c1ffb1c;
        case 2:
          goto FUN_0c1ffbc4;
        case 3:
          goto FUN_0c1ffba2;
        case 4:
          goto FUN_0c1ffae0;
        case 5:
          goto FUN_0c1ffb92;
        case 6:
          goto FUN_0c1ffa8c;
        case 7:
          goto FUN_0c1ffb78;
        default:
          goto LAB_0c13f850;
        }
      }
      piVar7 = (int *)(uVar11 << 0x1b);
      if ((int)piVar7 < 0) {
        *(undefined1 *)(piVar8 + 0x26) = 0;
        *(undefined2 *)((int)piVar8 + 0x71) = 0;
        uVar11 = (uint)*(byte *)((int)piVar22 + 0xd);
        goto LAB_0c13f9b8;
      }
LAB_0c13fc32:
      uVar15 = uVar15 - 2;
      bVar29 = 6 < uVar15;
      bVar28 = uVar15 == 7;
      puVar12 = &UNK_0c13fc40;
      piVar17 = piVar22;
      ppiVar3 = (int **)puStack_60;
      switch(uVar15) {
      case 0:
        goto FUN_0c1ff9c2;
      case 1:
FUN_0c1ffb16:
        piVar7 = piVar17;
        if (bVar29 && !bVar28) {
          uVar15 = in_r12 + 8;
          piVar22 = piVar17;
          goto FUN_0c1ffb1c;
        }
        break;
      case 2:
        return piVar21 + (short)piVar23 * -0xf0;
      case 3:
        return (int *)(uint)(piVar21 == (int *)0x0);
      case 4:
FUN_0c1ffae0:
        puStack_6c = &UNK_0c1ffb98;
        puVar12 = (undefined *)(uVar15 + 0xb);
        ppiVar25 = (int **)auStack_98;
        puVar13 = auStack_90;
        piStack_64 = piVar23;
        piStack_58 = piVar24;
        uStack_54 = uVar27;
        if ((undefined *)0x11 < puVar12) {
          puVar12 = (undefined *)0xa;
          piVar17 = (int *)0x0;
          piVar30 = piVar16;
          piStack_68 = piVar22;
          puStack_60 = (undefined1 *)&piStack_50;
          piStack_5c = piVar8;
FUN_0c1ffb42:
          piVar7 = (int *)FUN_0c1d5704(piVar30,piVar7,puVar12,piVar17);
          return piVar7;
        }
        if (6 < uVar15) {
          bVar29 = 0xfffffff6 < uVar15;
          bVar28 = uVar15 == 0xfffffff7;
          piVar17 = piVar7;
          in_r12 = uVar15;
          piStack_68 = piVar22;
          puStack_60 = (undefined1 *)&piStack_50;
          piStack_5c = piVar8;
          goto FUN_0c1ffb16;
        }
        piStack_68 = piVar22;
        puStack_60 = (undefined1 *)&piStack_50;
        ppiVar3 = &piStack_50;
        piStack_5c = piVar8;
        switch(uVar15) {
        case 0:
          piStack_68 = piVar22;
          puStack_60 = (undefined1 *)&piStack_50;
          piStack_5c = piVar8;
          FUN_0c12a8bc(puVar13,0x20,0x2cbbd668,piVar16);
          uVar27 = func_0x0c4c85b0(puVar13);
          goto code_r0x0c1ffb5a;
        case 1:
          bVar28 = piVar16 == (int *)0x0;
          piStack_68 = piVar22;
          puStack_60 = (undefined1 *)&piStack_50;
          piStack_5c = piVar8;
          if (bVar28) {
            puVar12 = (undefined *)0x2;
            puStack_60 = (undefined1 *)&piStack_50;
          }
FUN_0c1ffb92:
          if (!bVar28) {
            puVar12 = (undefined *)0x3;
          }
          piVar23 = (int *)FUN_0c1d4e28(piVar7,puVar12,1);
FUN_0c1ffba2:
          return piVar23;
        case 2:
          piStack_68 = piVar22;
          puStack_60 = (undefined1 *)&piStack_50;
          piStack_5c = piVar8;
          piVar23 = (int *)FUN_0c1d4e28(piVar7,1);
FUN_0c1ffb8a:
          return piVar23;
        case 3:
          goto FUN_0c1ffb70;
        case 6:
          return (int *)0x0;
        }
        break;
      case 5:
        goto FUN_0c1ffb8a;
      case 6:
FUN_0c1ffa8c:
        uVar32 = FUN_0c1c4db8();
        iVar5 = (int)(uVar32 >> 0x20);
        piVar7 = (int *)uVar32;
        if (iVar5 == 6) {
          return (int *)0x0;
        }
        piStack_50 = piVar24;
        uVar31 = FUN_0c1bdc28(piVar22,iVar5,piVar7,iVar5);
        uVar15 = (uint)((ulonglong)uVar31 >> 0x20);
        puVar12 = (undefined *)uVar31;
        if ((0xfffffff4ffffffff < uVar32) &&
           (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 <= (int)piVar24)) {
          uStack_4c = uVar15;
          FUN_0c1b81e0(piVar22[4],uVar15,piVar7,iVar5);
          uVar15 = uStack_4c;
        }
        if (uVar15 == 6) {
          return (int *)0x0;
        }
        piVar7 = (int *)piVar22[4];
        piVar16 = (int *)0x2;
        piVar21 = piVar7;
FUN_0c1ff9c2:
        iVar5 = FUN_0c1b5b34(piVar7,puVar12,piVar16);
        if (iVar5 == 0) {
          iVar5 = piVar22[4];
          if (*(char *)(iVar5 + 0x88) == '\0') {
            *(undefined1 *)(iVar5 + 0x88) = 1;
            FUN_0c1cfd50(piVar22,0x2cb4f760);
            *(undefined1 *)(iVar5 + 0x88) = 0;
            if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar5 + 0xdc))(piVar22);
            }
          }
          return (int *)0x0;
        }
        return *(int **)(piVar21[0xe] + iVar5 * 4);
      case 7:
FUN_0c1ffb70:
        puStack_60 = (undefined1 *)ppiVar3;
        piVar7 = (int *)FUN_0c1d4e28(piVar7,0x47,1);
FUN_0c1ffb78:
        return piVar7;
      default:
        goto LAB_0c13f850;
      }
code_r0x0c1ffb56:
      uVar27 = 0x12;
      puVar13 = (undefined1 *)0x2cb3a8ec;
code_r0x0c1ffb5a:
      piVar7 = (int *)FUN_0c1d4b50(piVar7,puVar13,uVar27);
      return piVar7;
    }
    piVar23 = (int *)0x0;
    *(undefined1 *)(piVar8 + 0x10) = 0;
    auStack_48[0] = *(undefined4 *)(piVar21[0xb] + (uint)*(byte *)(piVar21[0xb] + 5) + 0x1c);
    piVar22 = (int *)FUN_0c1400c0(auStack_48,(short)piVar8[0x1d]);
    if ((char)piVar8[0xf] != '\x01') {
      FUN_0c124180(0x2cb2b2cc,0x3b3,0);
      piVar7 = (int *)FUN_0c141acc(piVar8 + 0xc);
      if ((*(byte *)((int)piVar22 + 0xd) & 1) != 0) {
        *(undefined1 *)(piVar8 + 0x10) = 8;
        FUN_0c13f048(piVar8,0xf0);
        FUN_0c141acc(piVar8 + 0xc,1);
        FUN_0c140520(piVar21,piVar8,0x40);
        goto LAB_0c13fa8c;
      }
      if ((short)piVar21[0xe] == 0) goto LAB_0c13f850;
      *(byte *)(piVar8 + 0x10) = *(byte *)((int)piVar22 + 0xd) & 1;
      FUN_0c140520(piVar21,piVar8,0x40);
      goto LAB_0c13f8ba;
    }
    *(undefined1 *)(piVar8 + 0xf) = 0;
    piVar7 = (int *)FUN_0c13e91c(piVar8);
    if (piVar22 == (int *)0x0) goto LAB_0c13f850;
  }
  else {
    piVar24 = piVar8;
    if ((bVar18 & 0x3f) == 2) goto LAB_0c13f8b6;
    if ((bVar18 & 4) == 0) goto LAB_0c13f8c4;
    *(undefined1 *)(piVar8 + 0x10) = 0;
    piVar22 = piVar8;
  }
  piVar7 = (int *)FUN_0c140520(piVar21,piVar22,0x80);
LAB_0c13f850:
  *(undefined2 *)(piVar21 + 0xe) = 0;
  return piVar7;
FUN_0c1ffb1c:
  piVar7 = piVar22;
  switch(uVar15) {
  case 0:
FUN_0c1ffbc4:
    piVar7 = (int *)ActResBP(piVar7,0x2cb3a900);
    return piVar7;
  case 1:
    *piVar16 = *piVar16 + 1;
    break;
  default:
    goto code_r0x0c1ffb56;
  case 6:
    uVar27 = 0x13;
    puVar13 = (undefined1 *)0x2cb3a42c;
    goto code_r0x0c1ffb5a;
  case 7:
    iVar5 = *piVar16;
    *piVar16 = iVar5 + 1;
    *ppiVar25 = (int *)0x0;
    uVar32 = FUN_0c1c4db8(piVar7,iVar5 + 1,piVar16,in_r12);
    iVar5 = (int)(uVar32 >> 0x20);
    piVar21 = (int *)uVar32;
    piVar16 = piVar21;
    if (iVar5 != 6) {
      *ppiVar25 = (int *)0x0;
      uVar31 = FUN_0c1bdc28(piVar7,iVar5,piVar21,iVar5);
      piVar16 = (int *)uVar31;
      if ((0xfffffff4ffffffff < uVar32) && (iVar6 = *piVar21, *piVar21 = iVar6 + -1, iVar6 + -1 < 1)
         ) {
        FUN_0c1b81e0(piVar7[4],(int)((ulonglong)uVar31 >> 0x20),piVar21,iVar5);
      }
    }
  }
  return piVar16;
}


