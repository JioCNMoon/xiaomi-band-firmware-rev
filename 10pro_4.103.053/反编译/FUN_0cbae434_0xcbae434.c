// FUN_0cbae434 @ 0xcbae434  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbae434(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  uint uVar1;
  uint *puVar2;
  ushort *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint unaff_r4;
  int iVar16;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 uVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  ushort *puStack_60;
  byte *pbStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  byte *pbStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  piVar6 = (int *)*piRam2014fb2c;
  for (iVar16 = *piVar6; iVar16 != 0; iVar16 = *(int *)(iVar16 + -8)) {
    if (*(ushort *)(iVar16 + 0x24) == param_3[3]) {
      uVar8 = (uint)param_3[1];
      uVar14 = *param_3 - uVar8 & 0xff;
      if (uVar14 == 0) break;
      uVar10 = (uint)*(byte *)((int)param_3 + uVar8 + 4);
      iVar12 = (int)param_3 + uVar8 + 4;
      puVar18 = (undefined4 *)(iVar12 + 1);
      if ((uVar10 - 6 & 0xff) < 5) {
        iVar13 = *(int *)(iVar16 + 4);
        if (((iVar13 != 0) && (*(int *)(iVar16 + 0x20) << 0x16 < 0)) &&
           ((*(int *)(iVar16 + 0x20) << 0x1f < 0 || (*(char *)(iVar16 + 0x26) == -0x11)))) {
          puStack_60 = *(ushort **)(iVar16 + 0xc);
          pbStack_5c = *(byte **)(puStack_60 + 10);
          iVar7 = iVar13;
          if (pbStack_5c == (byte *)0x0) {
            pbStack_5c = (byte *)FUN_0cbb5f3c(0x3e);
            func_0x0cbbb510(pbStack_5c,0,0x3e);
            *(byte **)(puStack_60 + 10) = pbStack_5c;
            iVar7 = *(int *)(iVar16 + 4);
          }
          bVar9 = *(byte *)(iVar7 + 0x14);
          if (*(byte *)(iVar7 + 0x1b) <= *(byte *)(iVar7 + 0x14)) {
            bVar9 = *(byte *)(iVar7 + 0x1b);
          }
          *pbStack_5c = bVar9;
          if (*(int *)(iVar16 + 0x20) << 0x1c < 0) {
            pbStack_5c[1] = pbStack_5c[1] | 2;
          }
          switch(uVar10) {
          case 6:
            if ((uVar14 == 0x11) && (-1 < *(int *)(iVar16 + 0x20) << 0x1b)) {
              uVar17 = *(undefined4 *)(iVar12 + 5);
              uVar21 = *(undefined4 *)(iVar12 + 9);
              uVar22 = *(undefined4 *)(iVar12 + 0xd);
              *(undefined4 *)(pbStack_5c + 4) = *(undefined4 *)(iVar12 + 1);
              *(undefined4 *)(pbStack_5c + 8) = uVar17;
              *(undefined4 *)(pbStack_5c + 0xc) = uVar21;
              *(undefined4 *)(pbStack_5c + 0x10) = uVar22;
              pbStack_5c[1] = pbStack_5c[1] | 8;
            }
            *(byte *)(iVar13 + 0x5f) = *(byte *)(iVar13 + 0x5f) | 1;
            break;
          case 7:
            if ((uVar14 == 0xb) && (-1 < *(int *)(iVar16 + 0x20) << 0x1b)) {
              *(undefined2 *)(pbStack_5c + 0x14) = *(undefined2 *)(iVar12 + 1);
              uVar21 = *(undefined4 *)(iVar12 + 7);
              *(undefined4 *)(pbStack_5c + 0x16) = *(undefined4 *)(iVar12 + 3);
              *(undefined4 *)(pbStack_5c + 0x1a) = uVar21;
            }
            *(byte *)(iVar13 + 0x5f) = *(byte *)(iVar13 + 0x5f) | 2;
            break;
          case 8:
            if ((uVar14 == 0x11) && (iVar7 = FUN_0cb735e0(puVar18,0,0x10), iVar7 == 0)) {
              uVar17 = *(undefined4 *)(iVar12 + 5);
              uVar21 = *(undefined4 *)(iVar12 + 9);
              uVar22 = *(undefined4 *)(iVar12 + 0xd);
              *(undefined4 *)(pbStack_5c + 0x1e) = *(undefined4 *)(iVar12 + 1);
              *(undefined4 *)(pbStack_5c + 0x22) = uVar17;
              *(undefined4 *)(pbStack_5c + 0x26) = uVar21;
              *(undefined4 *)(pbStack_5c + 0x2a) = uVar22;
              pbStack_5c[1] = pbStack_5c[1] | 0x80;
            }
            *(byte *)(iVar13 + 0x5f) = *(byte *)(iVar13 + 0x5f) | 4;
            break;
          case 9:
            if (uVar14 == 8) {
              uStack_48 = *(uint *)(iVar12 + 2);
              uStack_44 = CONCAT13(*(undefined1 *)(*(int *)(iVar16 + 0xc) + 0x47),
                                   CONCAT12(*(undefined1 *)(iVar12 + 1),*(undefined2 *)(iVar12 + 6))
                                  );
              FUN_0cb69fd8(*(int *)(iVar16 + 0xc),&uStack_48,4);
              if ((*(char *)(iVar12 + 1) == '\0') &&
                 ((int)((uint)(*(byte *)(iVar13 + 0x16) & *(byte *)(iVar13 + 0x1c) &
                               *(byte *)(iVar13 + 0x15) & *(byte *)(iVar13 + 0x1d)) << 0x1c) < 0)) {
                FUN_0cbabbf8(*(undefined4 *)(iVar16 + 0xc),pbStack_5c + 4,
                             *(byte *)(iVar13 + 0x1a) & *(byte *)(iVar13 + 0x13));
              }
            }
            *(byte *)(iVar13 + 0x5f) = *(byte *)(iVar13 + 0x5f) | 8;
            break;
          default:
            if (uVar14 == 0x11) {
              uVar22 = *(undefined4 *)(iVar12 + 0xd);
              uVar17 = *(undefined4 *)(iVar12 + 5);
              uVar21 = *(undefined4 *)(iVar12 + 9);
              *(undefined4 *)(pbStack_5c + 0x2e) = *(undefined4 *)(iVar12 + 1);
              *(undefined4 *)(pbStack_5c + 0x32) = uVar17;
              *(undefined4 *)(pbStack_5c + 0x36) = uVar21;
              *(undefined4 *)(pbStack_5c + 0x3a) = uVar22;
              *(byte *)(iVar13 + 0x5f) = *(byte *)(iVar13 + 0x5f) | 0x10;
              *(undefined4 *)(iVar16 + 0x18) = 0;
              pbStack_5c[1] = pbStack_5c[1] | 0x20;
            }
          }
          iVar12 = *(int *)(*piRam2014fb2c + 8);
          goto joined_r0x0cbae63c;
        }
        break;
      }
      if (uVar10 == 0xb) {
        if (uVar14 != 2) goto LAB_0cbae4ac;
        if ((*(uint *)(iVar16 + 0x20) & 0xc0) != 0x40) {
FUN_0cbae5bc:
          uVar10 = 7;
          goto LAB_0cbae512;
        }
        if ((*(char *)(iVar16 + 0x26) != '\x02') && (*(char *)(iVar16 + 0x26) != -0x11)) {
          iVar12 = FUN_0cbac858(iVar16,&uStack_48,*(undefined1 *)(iVar12 + 1));
          if (iVar12 == 0) goto LAB_0cbaea78;
          FUN_0cbac9b4();
          uVar10 = uStack_48 & 0xff;
joined_r0x0cbae946:
          if (uVar10 != 0) goto LAB_0cbae512;
        }
        break;
      }
      if (uVar10 == 0xe) {
        uVar8 = *(uint *)(iVar16 + 0x20) & 0x20;
        if (uVar14 != 2) {
          if ((uVar8 != 0) && (*(byte *)(iVar12 + 2) < 5)) {
            puVar18 = (undefined4 *)FUN_0cbb5f3c(9);
            *puVar18 = 0;
            puVar18[1] = 0;
            *(undefined1 *)(puVar18 + 2) = 0;
            FUN_0cb69c84(*(undefined4 *)(iVar16 + 0xc),puVar18);
            piVar6 = piRam2014fb2c;
            *(undefined1 *)(puVar18 + 2) = *(undefined1 *)(iVar12 + 2);
            if (*(code **)(*piVar6 + 0x18) != (code *)0x0) {
              (**(code **)(*piVar6 + 0x18))(7,puVar18);
            }
          }
          goto LAB_0cbae4ac;
        }
        if ((uVar8 != 0) && (*(byte *)(iVar12 + 2) < 5)) {
          puVar18 = (undefined4 *)FUN_0cbb5f3c(9);
          *puVar18 = 0;
          puVar18[1] = 0;
          *(undefined1 *)(puVar18 + 2) = 0;
          FUN_0cb69c84(*(undefined4 *)(iVar16 + 0xc),puVar18);
          piVar6 = piRam2014fb2c;
          *(undefined1 *)(puVar18 + 2) = *(undefined1 *)(iVar12 + 2);
          if (*(code **)(*piVar6 + 0x18) != (code *)0x0) {
            (**(code **)(*piVar6 + 0x18))(7,puVar18);
          }
        }
        break;
      }
      if (uVar10 == 5) {
        if (uVar14 == 2) {
          iVar13 = piVar6[2];
          goto joined_r0x0cbae5c2;
        }
        break;
      }
      if (*(byte *)(iVar16 + 0x26) != uVar10) {
        uVar10 = 8;
        goto LAB_0cbae512;
      }
      switch(uVar10) {
      case 1:
        iVar13 = piVar6[2];
        goto joined_r0x0cbae8ca;
      case 2:
        iVar13 = piVar6[2];
        goto joined_r0x0cbae846;
      case 3:
        iVar13 = *(int *)(iVar16 + 4);
        if (uVar14 == 0x11) {
          uVar22 = *(undefined4 *)(iVar12 + 0xd);
          uVar17 = *(undefined4 *)(iVar12 + 1);
          uVar21 = *(undefined4 *)(iVar12 + 9);
          *(undefined4 *)(iVar13 + 0x52) = *(undefined4 *)(iVar12 + 5);
          *(undefined4 *)(iVar13 + 0x4e) = uVar17;
          *(undefined4 *)(iVar13 + 0x56) = uVar21;
          *(undefined4 *)(iVar13 + 0x5a) = uVar22;
          uVar14 = *(uint *)(iVar16 + 0x20);
          if ((int)(uVar14 << 0x19) < 0) {
            FUN_0cbabf90(iVar16,4);
          }
          else if ((int)(uVar14 << 0x13) < 0) {
            if ((int)(uVar14 << 0x1b) < 0) {
              FUN_0cbac478();
              *(undefined1 *)(iVar16 + 0x26) = 4;
            }
            else {
              FUN_0cbac2f4(iVar16);
            }
          }
          else {
            *(uint *)(iVar16 + 0x20) = uVar14 | 0x2000;
          }
          goto FUN_0ca56d98;
        }
        break;
      case 4:
        iVar13 = *(int *)(iVar16 + 4);
        if (uVar14 == 0x11) {
          uVar22 = *(undefined4 *)(iVar12 + 0xd);
          uVar17 = *(undefined4 *)(iVar12 + 1);
          uVar21 = *(undefined4 *)(iVar12 + 9);
          *(undefined4 *)(iVar13 + 0x32) = *(undefined4 *)(iVar12 + 5);
          *(undefined4 *)(iVar13 + 0x2e) = uVar17;
          *(undefined4 *)(iVar13 + 0x36) = uVar21;
          *(undefined4 *)(iVar13 + 0x3a) = uVar22;
          if (*(int *)(iVar16 + 0x20) << 0x1b < 0) {
            uVar10 = FUN_0cbad8b4(iVar16,iVar13);
            goto joined_r0x0cbae946;
          }
          uVar21 = *(undefined4 *)(iVar13 + 0x52);
          uVar22 = *(undefined4 *)(iVar13 + 0x56);
          uVar17 = *(undefined4 *)(iVar13 + 0x5a);
          *(undefined4 *)(iVar12 + 1) = *(undefined4 *)(iVar13 + 0x4e);
          *(undefined4 *)(iVar12 + 5) = uVar21;
          *(undefined4 *)(iVar12 + 9) = uVar22;
          *(undefined4 *)(iVar12 + 0xd) = uVar17;
          FUN_0cb9be90(iVar16,1);
          iVar12 = FUN_0ca4ed90(puVar18,iVar13 + 0x4e,0x10);
          if (iVar12 != 0) goto LAB_0cbae512;
          if (*(int *)(iVar16 + 0x20) << 0x19 < 0) {
            uVar21 = FUN_0cb9bc48(iVar16,1);
            FUN_0cbac7d8(iVar16,0,0,uVar21,0x10);
            FUN_0cbb5f4c(uVar21);
          }
          else {
            FUN_0cbabf90(iVar16,0xee);
          }
          goto FUN_0ca56d98;
        }
        break;
      default:
        goto FUN_0cbae5bc;
      case 0xc:
        iVar13 = *(int *)(iVar16 + 4);
        uStack_58 = uRam2cd74e04;
        uStack_54 = uRam2cd74e08;
        uStack_50 = uRam2cd74e0c;
        uStack_4c = uRam2cd74e10;
        if (((uVar14 != 0x41) || (iVar7 = FUN_0cbaa3a4(puVar18), iVar7 == 0)) ||
           (iVar7 = FUN_0ca4ed90(puVar18,iVar13 + 0x82,0x20), iVar7 == 0)) break;
        puVar11 = (undefined4 *)(iVar13 + 0xc2);
        puVar15 = puVar18;
        do {
          uVar23 = *puVar15;
          uVar17 = puVar15[1];
          uVar22 = puVar15[2];
          uVar21 = puVar15[3];
          puVar15 = puVar15 + 4;
          *puVar11 = uVar23;
          puVar11[1] = uVar17;
          puVar11[2] = uVar22;
          puVar11[3] = uVar21;
          puVar11 = puVar11 + 4;
        } while (puVar15 != (undefined4 *)(iVar12 + 0x41));
        FUN_0cbab954(iVar13 + 0x72,puVar18,&uStack_48);
        FUN_0cb9b5d8(&uStack_58,&uStack_48,0x20,iVar13 + 0x62,0);
        uVar14 = *(uint *)(iVar16 + 0x20);
        if (-1 < (int)(uVar14 << 0x19)) {
          FUN_0cbac730(iVar16,iVar13);
          uVar14 = *(uint *)(iVar16 + 0x20);
        }
        *(uint *)(iVar16 + 0x20) = uVar14 | 0x800;
        *(undefined1 *)(iVar16 + 0x26) = 3;
        FUN_0cbac57c(iVar16,iVar13);
        goto FUN_0ca56d98;
      case 0xd:
        iVar12 = *(int *)(iVar16 + 4);
        if (uVar14 == 0x11) {
          FUN_0cb9b8b8(iVar16,&uStack_48,0);
          FUN_0cb9b904(&uStack_58,&uStack_48,iVar12 + 0x2e,iVar12 + 0x1e,iVar12,
                       ((*(int *)(iVar16 + 0x20) << 0x19) >> 0x1f) * -7 + 0x11 + iVar12,
                       *(int *)(iVar16 + 0xc) + 0x40,iVar16 + 0x10);
          iVar13 = FUN_0ca4ed90(&uStack_58,puVar18,0x10);
          if (iVar13 != 0) {
            uVar10 = 0xb;
            goto LAB_0cbae512;
          }
          *(uint *)(iVar16 + 0x20) = *(uint *)(iVar16 + 0x20) | 0x10000;
          FUN_0cbad630(iVar16,iVar12);
          goto FUN_0ca56d98;
        }
      }
LAB_0cbae4ac:
      uVar10 = 10;
      goto LAB_0cbae512;
    }
  }
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar25 = SCARRY4((int)&puStack_60,0x3c);
  cVar24 = (int)&stack0xffffffdc < 0;
  uVar14 = 0x20133f48;
  if (param_3 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar16 = FUN_0ca57a5c();
  if (iVar16 == 0) {
    uVar21 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar16 = (int)((ulonglong)uVar26 >> 0x20);
    puVar5 = (uint *)uVar26;
    if (cVar24 != cVar25) goto code_r0x0ca56e66;
    puVar19 = &uStack_28;
    puVar3 = (ushort *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar14;
    if ((puVar5[1] & 1) == 0) {
      if ((ushort *)0xf < puVar3) {
        param_3 = (ushort *)puVar5[3];
        puVar4 = *(uint **)(param_3 + 4);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_3 = *(ushort **)(param_3 + 2);
        if (puVar3 < (ushort *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (ushort *)puVar4[2];
        if (param_3 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar16 = (int)((ulonglong)uVar26 >> 0x20);
        *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar3;
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        puVar4 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar16 + 0xc) < puVar4) {
          *(ushort **)(iVar16 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar16 + 8) + 1);
      *(uint **)(iVar16 + 8) = puVar4;
      *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 6);
      cVar24 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_3 + 2) < 4) goto LAB_0ca56e04;
        param_3 = (ushort *)(*(uint *)(param_3 + 2) & 0xfffffffc);
        cVar24 = SBORROW4((int)param_3,(int)puVar3);
        if (puVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar21 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar19;
      if (cVar25 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar16 = (int)((ulonglong)uVar26 >> 0x20);
      puVar5 = (uint *)uVar26;
      *(undefined4 *)((int)puVar2 + -4) = uVar21;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(ushort **)((int)puVar2 + -0x14) = param_3;
      param_3 = (ushort *)0x0;
      puVar19 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar16);
      FUN_0ca572b0(iVar16,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar12 = *(int *)(iVar16 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar16 + 0x18);
      uVar21 = *(undefined4 *)(iVar16 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar21);
      puVar3 = (ushort *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar24 = SBORROW4((int)puVar3,(int)*(ushort **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(ushort **)((int)puVar2 + -0x50)) {
        uVar14 = *(uint *)((int)puVar2 + -0x4c);
        uVar8 = *(uint *)((int)puVar2 + -0x48);
        uVar10 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar14;
        puVar5[2] = uVar8;
        puVar5[3] = uVar10;
        uVar14 = *(uint *)((int)puVar2 + -0x3c);
        uVar8 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar14;
        puVar5[6] = uVar8;
        return puVar5;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar24 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar16 = FUN_0ca42594(puVar4);
    if (iVar16 < 0) {
      uVar8 = 0;
      puVar3 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar8 = *(uint *)(param_3 + -2);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&pbStack_38,0,0x20);
        FUN_0c9e8620(0,&pbStack_38,8,0);
        uVar14 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        pbStack_5c = pbStack_38;
        puStack_60 = param_3;
        uStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar16 = FUN_0ca42720(puVar4);
        if (iVar16 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_3 + -2) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = param_3 + -4;
      puVar4[7] = puVar4[7] - uVar8;
      puVar2 = (uint *)((int)puVar3 + uVar8);
      uVar14 = puVar2[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar8;
        puVar2[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar10 = puVar2[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar20 = puVar2[2];
        *(uint *)(uVar10 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar2[3];
        }
        uVar8 = uVar8 + uVar14;
        *(uint *)(param_3 + -2) = *(uint *)(param_3 + -2) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_3 + -2) << 0x1e < 0) {
        puVar3 = (ushort *)((int)puVar3 - *(uint *)(param_3 + -4));
        uVar14 = *(uint *)(puVar3 + 2);
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -4) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(puVar3 + 6);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar16 = *(int *)(puVar3 + 4);
        *(int *)(uVar10 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = *(undefined4 *)(puVar3 + 6);
        }
        uVar8 = uVar8 + (uVar14 & 0xfffffffc);
        *(uint *)(puVar3 + 2) = *(uint *)(puVar3 + 2) & 3 | uVar8;
        *puVar2 = uVar8;
      }
      uVar8 = *(uint *)(puVar3 + 2);
      uVar10 = uVar8 & 0xfffffffc;
      uVar14 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar8 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar16 = iVar12 + 0x2c;
      }
      else {
        iVar16 = 0x14c;
        iVar12 = 0x120;
      }
      uVar14 = iVar12 + (int)puVar4;
      uVar26 = CONCAT44(iVar16 + (int)puVar4,puVar3);
      uVar20 = iVar16 + (int)puVar4;
      uVar1 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar14 = *(uint *)(uVar8 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
          *(ushort **)(uVar20 + 8) = puVar3;
          *(uint *)(puVar3 + 4) = uVar8;
          *(uint *)(puVar3 + 6) = uVar20;
          *(ushort **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar8 + 8);
        uVar20 = uVar8;
        uVar1 = uVar14;
      } while (uVar14 != 0);
    }
    *(ushort **)(uVar8 + 8) = puVar3;
    *(uint *)(puVar3 + 4) = uVar14;
    *(uint *)(puVar3 + 6) = uVar8;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar26;
      *(int *)(uVar14 + 0x34) = iVar16;
      *(uint *)(iVar16 + 8) = uVar10;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar2;
joined_r0x0cbae63c:
  if (iVar12 == 0) goto FUN_0ca56d98;
  if (*(int *)(iVar12 + 8) == iVar16) {
    FUN_0cbad078();
    goto FUN_0ca56d98;
  }
  iVar12 = *(int *)(iVar12 + -8);
  goto joined_r0x0cbae63c;
joined_r0x0cbae5c2:
  if (iVar13 == 0) goto FUN_0ca56d98;
  if (*(int *)(iVar13 + 8) == iVar16) {
    FUN_0cbacb6c(iVar13,*(undefined1 *)(iVar12 + 1));
    goto FUN_0ca56d98;
  }
  iVar13 = *(int *)(iVar13 + -8);
  goto joined_r0x0cbae5c2;
joined_r0x0cbae846:
  uVar10 = uVar14;
  if (iVar13 == 0) goto LAB_0cbae512;
  if (*(int *)(iVar13 + 8) == iVar16) {
    uVar10 = FUN_0cbabe54(iVar13,iVar12,uVar14);
    if (uVar10 == 0) {
      FUN_0cbad9b4(iVar13);
      goto FUN_0ca56d98;
    }
    goto LAB_0cbae512;
  }
  iVar13 = *(int *)(iVar13 + -8);
  goto joined_r0x0cbae846;
joined_r0x0cbae8ca:
  if (iVar13 == 0) goto code_r0x0cbaea62;
  if (*(int *)(iVar13 + 8) == iVar16) goto code_r0x0cbae8e0;
  iVar13 = *(int *)(iVar13 + -8);
  goto joined_r0x0cbae8ca;
code_r0x0cbaea62:
  iVar13 = FUN_0cbac858(iVar16,&uStack_48,*(undefined1 *)(iVar12 + 3));
  if (iVar13 == 0) {
LAB_0cbaea78:
    uVar10 = uStack_48 & 0xff;
    if ((uVar10 == 0xee) || (uVar10 == 0)) goto FUN_0ca56d98;
  }
  else {
code_r0x0cbae8e0:
    iVar7 = *(int *)(iVar16 + 4);
    if (iVar7 == 0) {
      iVar7 = FUN_0cbb5f3c(0x102);
      *(int *)(iVar16 + 4) = iVar7;
    }
    func_0x0cbbb510(iVar7,0,0x102);
    uVar10 = FUN_0cbabe54(iVar13,iVar12,uVar14);
    if (uVar10 == 0) {
      *(uint *)(iVar16 + 0x20) = *(uint *)(iVar16 + 0x20) | 0x84000;
      FUN_0cbac038(iVar13);
      FUN_0cbad9b4(iVar13);
      goto FUN_0ca56d98;
    }
  }
LAB_0cbae512:
  FUN_0cbacea4(iVar16,uVar10);
  goto FUN_0ca56d98;
}


