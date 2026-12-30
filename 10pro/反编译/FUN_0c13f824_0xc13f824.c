// FUN_0c13f824 @ 0xc13f824  (thumb)

/* WARNING: Instruction at (ram,0x0c1ffbc8) overlaps instruction at (ram,0x0c1ffbc6)
    */

int * FUN_0c13f824(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int **ppiVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  byte bVar16;
  char cVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  uint in_r12;
  int **ppiVar24;
  undefined4 uVar25;
  bool bVar26;
  bool bVar27;
  int *extraout_s0;
  int *piVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [32];
  uint uStack_58;
  undefined *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined4 auStack_30 [3];
  
  ppiVar24 = &piStack_38;
  iVar19 = param_1[0xb];
  bVar16 = *(byte *)(iVar19 + 5);
  FUN_0c140664();
  iVar22 = param_1[0xb];
  bVar16 = *(byte *)(iVar19 + bVar16 + 0xc);
  bVar7 = *(byte *)(iVar22 + 5);
  piVar5 = (int *)FUN_0c141cb0(param_1);
  if (piVar5 != (int *)0xffff) goto LAB_0c13f850;
  uVar12 = bVar16 & 0xf;
  piVar21 = (int *)(uVar12 * 4);
  piVar20 = (int *)((int)piVar21 + iVar22 + bVar7 + 0xc);
  uVar25 = 0xc13f875;
  piVar6 = (int *)s0F(param_1,piVar20);
  bVar16 = *(byte *)((int)piVar20 + 0xd);
  if (piVar6 == (int *)0x0) {
    if ((bVar16 & 0x3f) == 2) {
      auStack_30[0] = *(undefined4 *)(param_1[0xb] + (uint)*(byte *)(param_1[0xb] + 5) + 0x1c);
      iVar19 = FUN_0c1400c0(auStack_30,*(undefined2 *)((int)piVar20 + 2));
      if (iVar19 != 0) {
        piVar5 = (int *)FUN_0c13eb28(param_1,piVar20,iVar19);
        if (piVar5 != (int *)0x0) {
          *(undefined1 *)(piVar5 + 0xf) = 1;
          FUN_0c141acc(piVar5 + 0xc);
          uVar25 = FUN_0c13f6c8(param_1,piVar5,piVar21);
          piVar5 = (int *)FUN_0c13f5a0(uVar25,piVar5,0x12);
          return piVar5;
        }
        goto LAB_0c13f850;
      }
      bVar16 = *(byte *)((int)piVar20 + 0xd);
      piVar6 = (int *)0x0;
    }
    bVar7 = bVar16 & 4;
    piVar23 = piVar6;
LAB_0c13f8b6:
    piVar5 = piVar6;
    piVar6 = piVar23;
    if (bVar7 == 0) {
LAB_0c13f8ba:
      piVar5 = (int *)FUN_0c13f4c4(param_1,piVar6);
      return piVar5;
    }
    goto LAB_0c13f850;
  }
  bVar7 = bVar16 & 4;
  if ((*(byte *)(piVar6 + 0x10) & 0xf) == 2) {
    if ((bVar16 & 4) == 0) {
LAB_0c13f8c4:
      bVar16 = *(byte *)(piVar20 + 3) >> 4;
      uVar8 = (uint)bVar16 * 4;
      if ((0x50 < (*(byte *)(piVar20 + 3) & 0xf0)) && (uVar8 <= *(ushort *)(param_1 + 0xe))) {
        param_1[0xd] = param_1[0xd] + (uVar8 - 0x14);
      }
      *(ushort *)(param_1 + 0xe) =
           *(ushort *)(param_1 + 0xe) + (short)uVar12 * -4 + (ushort)bVar16 * -4;
      piVar23 = (int *)(*(byte *)((int)piVar20 + 0xd) & 0x10);
      if (((*(byte *)((int)piVar20 + 0xd) & 0x10) != 0) &&
         (piVar23 = (int *)(uint)*(ushort *)(piVar6 + 0x23), piVar23 != (int *)0x0)) {
        iVar19 = FUN_0c13eda4(piVar6 + 0xd);
        iVar22 = FUN_0c13eda4(piVar20 + 2);
        uVar12 = iVar19 - iVar22;
        if ((int)uVar12 < 0) {
          bVar16 = *(byte *)(piVar6 + 0x10);
          cVar17 = *(char *)((int)piVar6 + 0x72);
          if ((bVar16 & 0xf) != 4) {
            uVar8 = (uint)*(ushort *)(piVar6 + 0x23);
            goto LAB_0c13f922;
          }
          *(undefined2 *)(piVar6 + 0x23) = 0;
          if (cVar17 == '\0') {
            uVar8 = 0;
            goto LAB_0c13f924;
          }
LAB_0c13fd56:
          if (bVar16 != 4) goto LAB_0c13f974;
          uVar4 = 0;
        }
        else {
          uVar8 = uVar12 & 0xffff;
          cVar17 = *(char *)((int)piVar6 + 0x72);
          *(short *)(piVar6 + 0x23) = (short)uVar12;
LAB_0c13f922:
          if (cVar17 == '\0') {
LAB_0c13f924:
            in_r12 = (uint)*(byte *)((int)piVar6 + 0x71);
            bVar16 = *(byte *)((int)piVar6 + 0x3d);
            uVar18 = (*(byte *)((int)piVar6 + 0x3f) - in_r12) - (uint)(bVar16 >> 3);
            cVar17 = (char)uVar18;
            uVar12 = (uint)bVar16 + (uVar18 & 0xff);
            *(char *)((int)piVar6 + 0x3d) = (char)uVar12;
            if ((uVar18 & 0x80) != 0) {
              in_r12 = in_r12 + ((uint)(bVar16 >> 3) - (uint)*(byte *)((int)piVar6 + 0x3f));
              cVar17 = (char)in_r12;
            }
            cVar17 = cVar17 + (*(byte *)((int)piVar6 + 0x3e) - (*(byte *)((int)piVar6 + 0x3e) >> 2))
            ;
            *(char *)((int)piVar6 + 0x3e) = cVar17;
            *(char *)((int)piVar6 + 0x3f) = cVar17 + (char)((uVar12 & 0xff) >> 3);
          }
          if (uVar8 == 0) {
            bVar16 = *(byte *)(piVar6 + 0x10);
            goto LAB_0c13fd56;
          }
LAB_0c13f974:
          uVar4 = *(undefined1 *)((int)piVar6 + 0x3f);
        }
        uVar25 = 0xc13f97f;
        FUN_0c13f048(piVar6,uVar4);
        piVar23 = (int *)0x1;
      }
      piVar13 = (int *)(uint)*(byte *)(piVar6 + 0x10);
      if (((uint)piVar13 & 0xf) != 3) {
        if (((uint)piVar13 & 0xf) == 2) {
          uVar8 = (uint)*(byte *)((int)piVar20 + 0xd);
          uVar12 = uVar8 & 0x3f;
          if (uVar12 == 2) goto LAB_0c13f99c;
        }
LAB_0c13f9f8:
        piVar5 = piVar20 + 1;
        iVar19 = FUN_0c13eda4(piVar5);
        uVar25 = 0xc13fa0d;
        iVar22 = FUN_0c13eda4(piVar6 + 0xc);
        piVar13 = (int *)(uint)*(byte *)(piVar6 + 0x10);
        uVar12 = (uint)piVar13 & 0xf;
        if (uVar12 != 3) {
          if (iVar19 != iVar22) {
            if (iVar19 - iVar22 < 0) goto LAB_0c13fcde;
            if (uVar12 < 5) goto LAB_0c13fa8c;
          }
          uVar8 = (uint)*(byte *)((int)piVar20 + 0xd);
          goto LAB_0c13f99c;
        }
        uVar8 = (uint)*(byte *)((int)piVar20 + 0xd);
        in_r12 = uVar8 & 0x12;
        if (in_r12 == 0x10) {
          FUN_0c13f4c4(param_1,piVar6);
          piVar5 = (int *)FUN_0c13f048(piVar6,1);
          return piVar5;
        }
        if (iVar19 == iVar22) goto LAB_0c13f99c;
        if (-1 < iVar19 - iVar22) goto LAB_0c13fa8c;
LAB_0c13fcde:
        uVar8 = iVar22 - iVar19;
        iVar19 = FUN_0c13eda4(piVar5);
        uVar12 = (uint)*(byte *)((int)piVar20 + 0xd);
        uStack_34 = uVar12 & 2;
        uVar1 = *(ushort *)((int)piVar20 + 0x12);
        if ((*(byte *)((int)piVar20 + 0xd) & 2) == 0) {
LAB_0c13fd78:
          uVar2 = *(ushort *)(param_1 + 0xe);
          in_r12 = (uint)uVar2;
          if (uVar8 <= uVar2) {
            in_r12 = uVar8;
          }
          param_1[0xd] = param_1[0xd] + in_r12;
          uStack_34 = uStack_34 + in_r12;
          iVar22 = uVar8 - in_r12;
          *(ushort *)(param_1 + 0xe) = uVar2 - (short)in_r12;
          iVar19 = iVar19 + in_r12;
          if ((iVar22 != 0) && ((int)(uVar12 << 0x1f) < 0)) {
            iVar19 = iVar19 + 1;
            uStack_34 = uStack_34 + 1;
            iVar22 = iVar22 + -1;
            uVar12 = uVar12 & 0xfe;
          }
        }
        else {
          uVar8 = uVar8 - 1;
          iVar19 = iVar19 + 1;
          uVar12 = uVar12 & 0xfd;
          if (uVar8 != 0) {
            uStack_34 = 1;
            goto LAB_0c13fd78;
          }
          uStack_34 = 1;
          iVar22 = 0;
        }
        if ((int)(uVar12 << 0x1a) < 0) {
          uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
          if (uStack_34 < uVar8) {
            iVar14 = uVar8 - uStack_34;
            uVar4 = (undefined1)((uint)iVar14 >> 8);
            uVar11 = (undefined1)iVar14;
          }
          else {
            uVar11 = 0;
            uVar4 = 0;
            uVar12 = uVar12 & 0xdf;
          }
          *(undefined1 *)((int)piVar20 + 0x12) = uVar4;
          *(undefined1 *)((int)piVar20 + 0x13) = uVar11;
        }
        *(char *)((int)piVar20 + 0xd) = (char)uVar12;
        uVar25 = 0xc13fd2d;
        uStack_34 = uVar12;
        FUN_0c13ed94(piVar5,iVar19);
        if (((uStack_34 & 3) == 0) && ((short)param_1[0xe] == 0)) {
LAB_0c13fa8c:
          piVar5 = (int *)FUN_0c13f3cc(param_1,piVar6,0x10,piVar21 + 5);
          return piVar5;
        }
        if (iVar22 == 0) {
          piVar13 = (int *)(uint)*(byte *)(piVar6 + 0x10);
          uVar8 = (uint)*(byte *)((int)piVar20 + 0xd);
          uVar12 = (uint)piVar13 & 0xf;
          goto LAB_0c13f99c;
        }
        FUN_0c124180(0x2cb2b2cc,0xba,0);
        FUN_0c13f6c8(param_1,piVar6,piVar21);
        *(undefined1 *)(piVar6 + 0x10) = 4;
        piVar23 = piVar6 + 0xc;
        *piVar23 = piVar20[1];
        iVar19 = FUN_0c13eda4(piVar23);
        piVar6[0x1f] = iVar19;
        uVar12 = (uint)*(byte *)((int)piVar20 + 0xd);
        iVar19 = uVar12 << 0x1b;
        if (iVar19 < 0) {
          iVar19 = FUN_0c13eda4(piVar20 + 1);
          piVar6[0x21] = iVar19 + -1;
          iVar19 = FUN_0c13eda4(piVar20 + 2);
          piVar6[0x22] = iVar19;
          *(undefined2 *)(piVar6 + 0x20) = 0;
          FUN_0c13f780(piVar6,piVar20);
          FUN_0c141acc(piVar23,1);
          *(undefined2 *)(piVar6 + 0x23) = 0;
          param_1[0xe] = 0;
          goto LAB_0c13fbf6;
        }
LAB_0c13ff56:
        uVar18 = 0;
        uVar25 = 0xc13ff61;
        uVar29 = FUN_0c124180(0x2cb2b2cc,0xc4);
        uVar8 = (uint)((ulonglong)uVar29 >> 0x20);
        iVar22 = (int)uVar29;
        puStack_54 = (undefined *)(uVar8 & 0xff);
        uStack_58 = uVar12;
        piStack_50 = piVar20;
        piStack_4c = (int *)iVar19;
        puStack_48 = (undefined1 *)&piStack_38;
        piStack_44 = piVar6;
        piStack_40 = piVar23;
        uStack_3c = uVar25;
        piVar5 = (int *)FUN_0c13f6b8(uVar8);
        uVar12 = (uint)*(ushort *)(iVar22 + 0x3a);
        if ((int)(uVar18 << 0x1c) < 0) {
          if ((uVar12 != 0) && (*(short *)(uVar8 + 0x8c) != 0)) {
            if (*(int *)(uVar8 + 0x38) != 0) {
              iVar19 = uVar8 + 0x34;
              uVar25 = FUN_0c13eda4(iVar19);
              FUN_0c13ed94(iVar19,*(undefined4 *)(uVar8 + 0x38));
              FUN_0c13f3cc(iVar22,uVar8,0x18,*(short *)(iVar22 + 0x3a) + (ushort)(byte)piVar5);
              piVar5 = (int *)FUN_0c13ed94(iVar19,uVar25);
              return piVar5;
            }
LAB_0c13ff98:
            FUN_0c13f3cc(iVar22,uVar8,0x18,uVar12 + ((uint)piVar5 & 0xff) & 0xffff);
            iVar19 = FUN_0c13eda4(uVar8 + 0x34);
            piVar5 = (int *)FUN_0c13ed94(uVar8 + 0x34,(uint)*(ushort *)(iVar22 + 0x3a) + iVar19);
            return piVar5;
          }
        }
        else if ((uVar12 != 0) && (*(short *)(uVar8 + 0x8c) != 0)) goto LAB_0c13ff98;
        if ((uVar18 & 4) == 0) {
          *(ushort *)(iVar22 + 0x38) = (ushort)uVar18 & 4;
          return piVar5;
        }
        piVar5 = (int *)FUN_0c13f3cc(iVar22,uVar8,0x10,(uint)piVar5 & 0xff);
        return piVar5;
      }
      uVar8 = (uint)*(byte *)((int)piVar20 + 0xd);
      uVar12 = 3;
      if ((uVar8 & 0x3f) != 0x12) goto LAB_0c13f9f8;
LAB_0c13f99c:
      piVar5 = (int *)(uint)*(ushort *)((int)piVar20 + 0xe);
      if ((piVar5 == (int *)0x0) ||
         (piVar5 = (int *)(uint)*(byte *)(piVar6 + 0x26), piVar5 == (int *)0x0)) {
LAB_0c13f9b8:
        if (-1 < (int)(uVar8 << 0x1b)) goto LAB_0c13fc32;
        if (uVar12 == 2) {
          if (piVar23 == (int *)0x0) {
            if ((*(byte *)((int)piVar20 + 0xd) & 0x3f) == 2) {
              FUN_0c13ed94(piVar6 + 0xd,piVar6[0xe]);
              piVar5 = (int *)FUN_0c13f5a0(param_1,piVar6,0x12);
              return piVar5;
            }
            goto LAB_0c13f850;
          }
          *(undefined1 *)(piVar6 + 0x10) = 4;
          iVar19 = FUN_0c1401b0(param_1,piVar6,*(undefined2 *)((int)piVar20 + 2));
          if (iVar19 != 0) {
            *(undefined1 *)(piVar6 + 0xf) = 0;
            piVar6 = (int *)FUN_0c13e91c(piVar6);
            bVar7 = *(byte *)((int)piVar20 + 0xd) & 4;
            piVar23 = (int *)0x0;
            goto LAB_0c13f8b6;
          }
          *(undefined2 *)(piVar6 + 0x23) = 0;
          uVar12 = (uint)*(byte *)((int)piVar20 + 0xd) << 0x1b;
          iVar19 = 0;
          if ((int)uVar12 < 0) {
            iVar19 = FUN_0c13eda4(piVar20 + 1);
            piVar6[0x21] = iVar19 + -1;
            iVar19 = FUN_0c13eda4(piVar20 + 2);
            piVar6[0x22] = iVar19;
            *(undefined2 *)(piVar6 + 0x20) = 0;
            FUN_0c13f780(piVar6,piVar20);
            *(undefined2 *)((int)param_1 + 0x3a) = 0;
LAB_0c13fbf6:
            uVar25 = FUN_0c140520(param_1,piVar6);
            piVar5 = (int *)FUN_0c140014(param_1,piVar6,uVar25);
            return piVar5;
          }
          goto LAB_0c13ff56;
        }
        uVar25 = 0xc13faa5;
        piVar5 = (int *)FUN_0c13f780(piVar6,piVar20);
        piVar13 = (int *)(uint)*(byte *)(piVar6 + 0x10);
        uVar12 = (uint)piVar13 & 0xf;
        if (piVar5 == (int *)0x0) goto LAB_0c13fc32;
        uVar12 = uVar12 - 2;
        bVar26 = uVar12 == 7;
        puVar9 = &UNK_0c13fac0;
        piVar15 = piVar13;
        ppiVar24 = &piStack_38;
        piVar28 = extraout_s0;
        switch(uVar12) {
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
      piVar5 = (int *)(uVar8 << 0x1b);
      if ((int)piVar5 < 0) {
        *(undefined1 *)(piVar6 + 0x26) = 0;
        *(undefined2 *)((int)piVar6 + 0x71) = 0;
        uVar8 = (uint)*(byte *)((int)piVar20 + 0xd);
        goto LAB_0c13f9b8;
      }
LAB_0c13fc32:
      uVar12 = uVar12 - 2;
      bVar27 = 6 < uVar12;
      bVar26 = uVar12 == 7;
      puVar9 = &UNK_0c13fc40;
      piVar15 = piVar20;
      ppiVar3 = (int **)puStack_48;
      switch(uVar12) {
      case 0:
        goto FUN_0c1ff9c2;
      case 1:
FUN_0c1ffb16:
        piVar5 = piVar15;
        if (bVar27 && !bVar26) {
          uVar12 = in_r12 + 8;
          piVar20 = piVar15;
          goto FUN_0c1ffb1c;
        }
        break;
      case 2:
        return param_1 + (short)piVar21 * -0xf0;
      case 3:
        return (int *)(uint)(param_1 == (int *)0x0);
      case 4:
FUN_0c1ffae0:
        puStack_54 = &UNK_0c1ffb98;
        puVar9 = (undefined *)(uVar12 + 0xb);
        ppiVar24 = (int **)auStack_80;
        puVar10 = auStack_78;
        piStack_4c = piVar21;
        piStack_40 = piVar23;
        uStack_3c = uVar25;
        if ((undefined *)0x11 < puVar9) {
          puVar9 = (undefined *)0xa;
          piVar15 = (int *)0x0;
          piVar28 = piVar13;
          piStack_50 = piVar20;
          puStack_48 = (undefined1 *)&piStack_38;
          piStack_44 = piVar6;
FUN_0c1ffb42:
          piVar5 = (int *)FUN_0c1d5704(piVar28,piVar5,puVar9,piVar15);
          return piVar5;
        }
        if (6 < uVar12) {
          bVar27 = 0xfffffff6 < uVar12;
          bVar26 = uVar12 == 0xfffffff7;
          piVar15 = piVar5;
          in_r12 = uVar12;
          piStack_50 = piVar20;
          puStack_48 = (undefined1 *)&piStack_38;
          piStack_44 = piVar6;
          goto FUN_0c1ffb16;
        }
        piStack_50 = piVar20;
        puStack_48 = (undefined1 *)&piStack_38;
        ppiVar3 = &piStack_38;
        piStack_44 = piVar6;
        switch(uVar12) {
        case 0:
          piStack_50 = piVar20;
          puStack_48 = (undefined1 *)&piStack_38;
          piStack_44 = piVar6;
          FUN_0c12a8bc(puVar10,0x20,0x2cbbd668,piVar13);
          uVar25 = func_0x0c4c85b0(puVar10);
          goto code_r0x0c1ffb5a;
        case 1:
          bVar26 = piVar13 == (int *)0x0;
          piStack_50 = piVar20;
          puStack_48 = (undefined1 *)&piStack_38;
          piStack_44 = piVar6;
          if (bVar26) {
            puVar9 = (undefined *)0x2;
            puStack_48 = (undefined1 *)&piStack_38;
          }
FUN_0c1ffb92:
          if (!bVar26) {
            puVar9 = (undefined *)0x3;
          }
          piVar21 = (int *)FUN_0c1d4e28(piVar5,puVar9,1);
FUN_0c1ffba2:
          return piVar21;
        case 2:
          piStack_50 = piVar20;
          puStack_48 = (undefined1 *)&piStack_38;
          piStack_44 = piVar6;
          piVar21 = (int *)FUN_0c1d4e28(piVar5,1);
FUN_0c1ffb8a:
          return piVar21;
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
        uVar30 = FUN_0c1c4db8();
        iVar19 = (int)(uVar30 >> 0x20);
        piVar5 = (int *)uVar30;
        if (iVar19 == 6) {
          return (int *)0x0;
        }
        piStack_38 = piVar23;
        uVar29 = FUN_0c1bdc28(piVar20,iVar19,piVar5,iVar19);
        uVar12 = (uint)((ulonglong)uVar29 >> 0x20);
        puVar9 = (undefined *)uVar29;
        if ((0xfffffff4ffffffff < uVar30) &&
           (iVar22 = *piVar5, *piVar5 = iVar22 + -1, iVar22 + -1 <= (int)piVar23)) {
          uStack_34 = uVar12;
          FUN_0c1b81e0(piVar20[4],uVar12,piVar5,iVar19);
          uVar12 = uStack_34;
        }
        if (uVar12 == 6) {
          return (int *)0x0;
        }
        piVar5 = (int *)piVar20[4];
        piVar13 = (int *)0x2;
        param_1 = piVar5;
FUN_0c1ff9c2:
        iVar19 = FUN_0c1b5b34(piVar5,puVar9,piVar13);
        if (iVar19 == 0) {
          iVar19 = piVar20[4];
          if (*(char *)(iVar19 + 0x88) == '\0') {
            *(undefined1 *)(iVar19 + 0x88) = 1;
            FUN_0c1cfd50(piVar20,0x2cb4f760);
            *(undefined1 *)(iVar19 + 0x88) = 0;
            if (*(code **)(iVar19 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar19 + 0xdc))(piVar20);
            }
          }
          return (int *)0x0;
        }
        return *(int **)(param_1[0xe] + iVar19 * 4);
      case 7:
FUN_0c1ffb70:
        puStack_48 = (undefined1 *)ppiVar3;
        piVar5 = (int *)FUN_0c1d4e28(piVar5,0x47,1);
FUN_0c1ffb78:
        return piVar5;
      default:
        goto LAB_0c13f850;
      }
code_r0x0c1ffb56:
      uVar25 = 0x12;
      puVar10 = (undefined1 *)0x2cb3a8ec;
code_r0x0c1ffb5a:
      piVar5 = (int *)FUN_0c1d4b50(piVar5,puVar10,uVar25);
      return piVar5;
    }
    piVar21 = (int *)0x0;
    *(undefined1 *)(piVar6 + 0x10) = 0;
    auStack_30[0] = *(undefined4 *)(param_1[0xb] + (uint)*(byte *)(param_1[0xb] + 5) + 0x1c);
    piVar20 = (int *)FUN_0c1400c0(auStack_30,(short)piVar6[0x1d]);
    if ((char)piVar6[0xf] != '\x01') {
      FUN_0c124180(0x2cb2b2cc,0x3b3,0);
      piVar5 = (int *)FUN_0c141acc(piVar6 + 0xc);
      if ((*(byte *)((int)piVar20 + 0xd) & 1) != 0) {
        *(undefined1 *)(piVar6 + 0x10) = 8;
        FUN_0c13f048(piVar6,0xf0);
        FUN_0c141acc(piVar6 + 0xc,1);
        FUN_0c140520(param_1,piVar6,0x40);
        goto LAB_0c13fa8c;
      }
      if ((short)param_1[0xe] == 0) goto LAB_0c13f850;
      *(byte *)(piVar6 + 0x10) = *(byte *)((int)piVar20 + 0xd) & 1;
      FUN_0c140520(param_1,piVar6,0x40);
      goto LAB_0c13f8ba;
    }
    *(undefined1 *)(piVar6 + 0xf) = 0;
    piVar5 = (int *)FUN_0c13e91c(piVar6);
    if (piVar20 == (int *)0x0) goto LAB_0c13f850;
  }
  else {
    piVar23 = piVar6;
    if ((bVar16 & 0x3f) == 2) goto LAB_0c13f8b6;
    if ((bVar16 & 4) == 0) goto LAB_0c13f8c4;
    *(undefined1 *)(piVar6 + 0x10) = 0;
    piVar20 = piVar6;
  }
  piVar5 = (int *)FUN_0c140520(param_1,piVar20,0x80);
LAB_0c13f850:
  *(undefined2 *)(param_1 + 0xe) = 0;
  return piVar5;
FUN_0c1ffb1c:
  piVar5 = piVar20;
  switch(uVar12) {
  case 0:
FUN_0c1ffbc4:
    piVar5 = (int *)ActResBP(piVar5,0x2cb3a900);
    return piVar5;
  case 1:
    *piVar13 = *piVar13 + 1;
    break;
  default:
    goto code_r0x0c1ffb56;
  case 6:
    uVar25 = 0x13;
    puVar10 = (undefined1 *)0x2cb3a42c;
    goto code_r0x0c1ffb5a;
  case 7:
    iVar19 = *piVar13;
    *piVar13 = iVar19 + 1;
    *ppiVar24 = (int *)0x0;
    uVar30 = FUN_0c1c4db8(piVar5,iVar19 + 1,piVar13,in_r12);
    iVar19 = (int)(uVar30 >> 0x20);
    piVar6 = (int *)uVar30;
    piVar13 = piVar6;
    if (iVar19 != 6) {
      *ppiVar24 = (int *)0x0;
      uVar29 = FUN_0c1bdc28(piVar5,iVar19,piVar6,iVar19);
      piVar13 = (int *)uVar29;
      if ((0xfffffff4ffffffff < uVar30) &&
         (iVar22 = *piVar6, *piVar6 = iVar22 + -1, iVar22 + -1 < 1)) {
        FUN_0c1b81e0(piVar5[4],(int)((ulonglong)uVar29 >> 0x20),piVar6,iVar19);
      }
    }
  }
  return piVar13;
}


