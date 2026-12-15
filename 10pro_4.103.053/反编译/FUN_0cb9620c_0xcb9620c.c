// FUN_0cb9620c @ 0xcb9620c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0cb9620c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  ushort uVar8;
  undefined1 *puVar9;
  short sVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  ushort uVar16;
  undefined4 *unaff_r5;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *unaff_r6;
  int iVar20;
  undefined1 *puVar21;
  ushort *puVar22;
  int iVar23;
  undefined1 *puVar24;
  byte bVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined1 **ppuVar28;
  undefined1 **ppuVar29;
  undefined4 uVar30;
  char cVar31;
  char cVar32;
  undefined8 uVar33;
  undefined1 auStack_48 [4];
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  ushort *puStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  
  piVar15 = piRam2014fa64;
  if (param_1 != 0) {
    uVar16 = (ushort)*(byte *)(param_3 + 4);
    if (uVar16 == 0) {
      iVar20 = *piRam2014fa64;
      uVar2 = *(ushort *)(iVar20 + 0x48);
      if (uVar2 == 0xffff) {
        uVar8 = 1;
      }
      else {
        uVar8 = uVar2 + 1;
      }
      iVar13 = *(int *)(iVar20 + 0x18);
      iVar23 = iVar13;
      if (iVar13 == 0) {
LAB_0cb9670e:
        uVar16 = uVar8 & 0xff;
        *(ushort *)(iVar20 + 0x48) = uVar8;
        *(char *)(param_3 + 4) = (char)uVar8;
      }
      else {
        do {
          while (*(byte *)(iVar23 + 4) != uVar8) {
            piVar7 = (int *)(iVar23 + -4);
            iVar23 = *piVar7;
            if (*piVar7 == 0) goto LAB_0cb9670e;
          }
          uVar8 = uVar8 + 1;
          iVar23 = iVar13;
        } while (uVar2 != uVar8);
        *(byte *)(param_3 + 4) = *(byte *)(param_3 + 4);
      }
    }
    iVar23 = *piVar15;
    iVar20 = param_3[2];
    for (piVar15 = *(int **)(iVar23 + 0x18); piVar15 != (int *)0x0; piVar15 = (int *)piVar15[-1]) {
      if ((*(byte *)(piVar15 + 1) == uVar16) && (iVar20 == *piVar15)) goto LAB_0cb9624c;
    }
    if (iVar20 != 0) {
      piVar7 = (int *)FUN_0cb5fdb4(8);
      FUN_0cb5fdd0(iVar23 + 0x18);
      *piVar7 = iVar20;
      piVar15 = piRam2014fa64;
      *(char *)(piVar7 + 1) = (char)uVar16;
      iVar23 = *piVar15;
    }
LAB_0cb9624c:
    uVar16 = FUN_0cb5fd8c(iVar23 + 0x10);
    puStack_2c = (undefined4 *)(uint)uVar16;
    puVar21 = (undefined1 *)*param_3;
    puVar17 = (undefined4 *)((uint)((int)puStack_2c + 1) & 0xffff);
    puVar6 = puVar17;
    if (puVar21 < (undefined1 *)param_3[1]) {
      do {
        puStack_2c = puVar6;
        puStack_30 = puVar17;
        uVar18 = (uint)(byte)puVar21[3];
        iVar20 = *piRam2014fa64;
        bVar25 = puVar21[uVar18 + 4];
        uVar26 = (uint)bVar25;
        puVar24 = puVar21 + uVar18 + 5;
        if (uVar26 == 0) {
          puVar5 = (ushort *)FUN_0cb5fdb4(uVar18 + 6);
          FUN_0cb5fdd0(iVar20 + 0x10,puVar5);
          uVar16 = *(ushort *)(puVar21 + 1);
          *puVar5 = uVar16;
          if (uVar18 == 0x10) {
            *puVar5 = uVar16 | 0x4000;
          }
          *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)(param_3 + 4);
          *(undefined1 *)(puVar5 + 2) = *puVar21;
          puVar5[1] = (ushort)puStack_2c;
          func_0x0cbbb388(puVar5 + 3,puVar21 + 4,uVar18);
          puVar12 = (undefined1 *)((int)puStack_2c + 1);
          puVar17 = puStack_30;
          if ((undefined1 *)param_3[1] <= puVar24) break;
        }
        else {
          puVar5 = (ushort *)FUN_0cb5fdb4(uVar18 + uVar26 + 7);
          FUN_0cb5fdd0(iVar20 + 0x10);
          uVar16 = *(ushort *)(puVar21 + 1);
          *puVar5 = ~((ushort)~(ushort)(((uint)uVar16 << 0x11) >> 0x10) >> 1);
          if (uVar18 == 0x10) {
            *puVar5 = ~((ushort)~(ushort)(((uint)uVar16 << 0x12) >> 0x10) >> 2);
          }
          *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)(param_3 + 4);
          puVar22 = puVar5 + 3;
          *(undefined1 *)(puVar5 + 2) = *puVar21;
          puVar5[1] = (ushort)puStack_2c;
          func_0x0cbbb388(puVar22,puVar21 + 4,uVar18);
          if ((*puVar5 & 0x4000) == 0) {
            iVar20 = 2;
          }
          else {
            iVar20 = 0x10;
          }
          *(byte *)((int)puVar22 + iVar20) = bVar25;
          if ((*puVar5 & 0x4000) == 0) {
            iVar20 = 3;
          }
          else {
            iVar20 = 0x11;
          }
          iVar20 = iVar20 + (int)puVar22;
          func_0x0cbbb388(iVar20,puVar24,uVar26);
          if ((int)((uint)*puVar5 << 0x11) < 0) {
            iVar23 = FUN_0ca4ed90(puVar22,0x2ce9d6ec,0xc);
            if (((iVar23 == 0) && (iVar23 = FUN_0ca4ed90(puVar5 + 10,0x2ce9d6fa,2), iVar23 == 0)) &&
               (puVar5[9] == 0x2803)) goto LAB_0cb96572;
LAB_0cb96306:
            puVar12 = (undefined1 *)((int)puStack_2c + 1);
          }
          else {
            if (puVar5[3] != 0x2803) goto LAB_0cb96306;
LAB_0cb96572:
            puVar12 = (undefined1 *)((int)puStack_2c + 1);
            *(char *)(iVar20 + 1) = (char)puVar12;
            *(char *)(iVar20 + 2) = (char)((uint)puVar12 >> 8);
          }
          puVar24 = puVar24 + uVar26;
          puVar17 = puStack_30;
          if ((undefined1 *)param_3[1] <= puVar24) break;
        }
        puVar21 = puVar24;
        puVar17 = puStack_30;
        puVar6 = (undefined4 *)((uint)puVar12 & 0xffff);
      } while( true );
    }
    puVar5 = *(ushort **)(*piRam2014fa64 + 0x10);
    puVar6 = param_3;
    if (puVar5 != (ushort *)0x0) {
LAB_0cb963be:
      puStack_40 = puVar17;
      puStack_44 = puVar6;
      if ((int)((uint)*puVar5 << 0x11) < 0) {
        iVar20 = FUN_0ca4ed90(puVar5 + 3,0x2ce9d6ec,0xc);
        if (((iVar20 == 0) && (iVar20 = FUN_0ca4ed90(puVar5 + 10,0x2ce9d6fa,2), iVar20 == 0)) &&
           (puVar5[9] == 0x2802)) {
          if ((*puVar5 & 0x4000) == 0) {
            iVar20 = 3;
          }
          else {
            iVar20 = 0x11;
          }
          puVar21 = (undefined1 *)((int)(puVar5 + 3) + iVar20);
          puVar22 = (ushort *)(uint)*(ushort *)(puVar21 + 2);
          if (puVar22 == (ushort *)0x0) {
LAB_0cb96408:
            uStack_34 = (uint)*(byte *)((int)puVar5 + iVar20 + 6);
            uStack_3c = (uint)(byte)puVar21[1];
            puStack_38 = (ushort *)FUN_0cb953b4(puVar5[1]);
            puStack_30 = (undefined4 *)(puVar21 + 4);
            do {
              do {
                if ((*puVar5 & 0x4000) == 0) {
                  iVar20 = 2;
                }
                else {
                  iVar20 = 0x10;
                }
                bVar25 = *(char *)((int)puVar5 + iVar20 + 6) - 4;
                if (puVar22 == (ushort *)0x0) {
                  puVar22 = *(ushort **)(*piRam2014fa64 + 0x10);
                  goto LAB_0cb96446;
                }
LAB_0cb96442:
                do {
                  puVar22 = *(ushort **)(puVar22 + -2);
LAB_0cb96446:
                  if (puVar22 == (ushort *)0x0) goto LAB_0cb963b4;
                  if ((int)((uint)*puVar22 << 0x11) < 0) {
                    iVar20 = FUN_0ca4ed90(puVar22 + 3,0x2ce9d6ec,0xc);
                    if ((iVar20 == 0) &&
                       (iVar20 = FUN_0ca4ed90(puVar22 + 10,0x2ce9d6fa,2), iVar20 == 0)) {
                      if (puVar22[9] != 0x2800) {
                        uVar16 = *puVar22;
                        goto joined_r0x0cb965e8;
                      }
                    }
                    else {
                      uVar16 = *puVar22;
joined_r0x0cb965e8:
                      if (-1 < (int)((uint)uVar16 << 0x11)) {
                        uVar16 = puVar22[3];
                        goto LAB_0cb9645c;
                      }
                      iVar20 = FUN_0ca4ed90(puVar22 + 3,0x2ce9d6ec,0xc);
                      if (((iVar20 != 0) ||
                          (iVar20 = FUN_0ca4ed90(puVar22 + 10,0x2ce9d6fa,2), iVar20 != 0)) ||
                         (puVar22[9] != 0x2801)) goto LAB_0cb96442;
                    }
                    if (-1 < (int)((uint)*puVar22 << 0x11)) goto LAB_0cb96466;
                    if ((byte)puVar22[0xb] != bVar25) {
                      if (bVar25 < (byte)puVar22[0xb]) {
                        iVar20 = FUN_0ca4ed90((int)puVar22 + 0x17,0x2ce9d6ec,0xc);
                        if (iVar20 == 0) goto LAB_0cb96484;
                        goto LAB_0cb9663a;
                      }
                      goto LAB_0cb96662;
                    }
                    iVar20 = 0x11;
                  }
                  else {
                    uVar16 = puVar22[3];
                    if (uVar16 != 0x2800) {
LAB_0cb9645c:
                      if (uVar16 != 0x2801) goto LAB_0cb96442;
                    }
LAB_0cb96466:
                    if ((byte)puVar22[4] != bVar25) {
                      if (bVar25 < (byte)puVar22[4]) {
                        iVar20 = FUN_0ca4ed90((int)puVar22 + 9,0x2ce9d6ec,0xc);
                        if (iVar20 == 0) {
LAB_0cb96484:
                          if ((*puVar22 & 0x4000) == 0) {
                            iVar20 = 0x11;
                          }
                          else {
                            iVar20 = 0x1f;
                          }
                          iVar20 = FUN_0ca4ed90((int)puVar22 + iVar20 + 6,0x2ce9d6fa);
                          if (iVar20 != 0) goto LAB_0cb9663a;
                          if ((int)((uint)*puVar22 << 0x11) < 0) {
                            iVar20 = 0x1e;
                            uVar1 = *(undefined1 *)((int)puVar22 + 0x23);
                          }
                          else {
                            iVar20 = 0x10;
                            uVar1 = *(undefined1 *)((int)puVar22 + 0x15);
                          }
                          sVar10 = CONCAT11(*(undefined1 *)((int)puVar22 + iVar20 + 6),uVar1);
                        }
                        else {
LAB_0cb9663a:
                          sVar10 = 0;
                        }
                        if (*(short *)(puVar21 + 4) == sVar10) break;
                      }
                      else {
LAB_0cb96662:
                        iVar20 = FUN_0ca4ed90(puStack_30,0x2ce9d6ec,0xc);
                        if ((iVar20 == 0) &&
                           (iVar20 = FUN_0ca4ed90(puVar21 + 0x12,0x2ce9d6fa,2), iVar20 == 0)) {
                          sVar10 = *(short *)(puVar21 + 0x10);
                        }
                        else {
                          sVar10 = 0;
                        }
                        if ((int)((uint)*puVar22 << 0x11) < 0) {
                          iVar20 = 0x12;
                          uVar1 = *(undefined1 *)((int)puVar22 + 0x17);
                        }
                        else {
                          iVar20 = 4;
                          uVar1 = *(undefined1 *)((int)puVar22 + 9);
                        }
                        if (CONCAT11(*(undefined1 *)((int)puVar22 + iVar20 + 6),uVar1) == sVar10)
                        break;
                      }
                      goto LAB_0cb96442;
                    }
                    iVar20 = 3;
                  }
                  iVar20 = FUN_0ca4ed90((int)puVar22 + iVar20 + 6,puStack_30,bVar25);
                } while (iVar20 != 0);
              } while (puStack_38 == puVar22);
              if ((uStack_34 == 0) || (*(byte *)((int)puVar22 + 5) == uStack_3c)) goto LAB_0cb96718;
              uStack_34 = uStack_34 - 1 & 0xff;
            } while( true );
          }
        }
      }
      else if (puVar5[3] == 0x2802) {
        iVar20 = 3;
        puVar21 = (undefined1 *)((int)puVar5 + 9);
        if (*(short *)((int)puVar5 + 0xb) == 0) {
          puVar22 = (ushort *)0x0;
          goto LAB_0cb96408;
        }
      }
      goto LAB_0cb963b4;
    }
LAB_0cb964fc:
    if (param_3[2] != 0) {
      puVar6 = (undefined4 *)FUN_0cbb5f3c(0x14);
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[4] = 0;
      *(undefined1 *)((int)puVar6 + 0xe) = *(undefined1 *)(param_3 + 4);
      *puVar6 = param_3[3];
      (*(code *)param_3[2])(0,0,0xf0);
    }
    FUN_0cb96184(puVar17,puStack_2c);
  }
  if ((int)((uint)*(byte *)((int)param_3 + 0x11) << 0x1f) < 0) {
    FUN_0cbb5f4c(*param_3);
  }
  puVar17 = puRam20133f48;
  cVar32 = SCARRY4((int)auStack_48,0x24);
  cVar31 = (int)&stack0xffffffdc < 0;
  puVar21 = (undefined1 *)0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  ppuVar29 = (undefined1 **)&stack0xfffffff0;
  iVar20 = FUN_0ca57a5c();
  if (iVar20 == 0) {
    uVar30 = 0xca56dc5;
    uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar20 = (int)((ulonglong)uVar33 >> 0x20);
    puVar6 = (undefined4 *)uVar33;
    if (cVar31 != cVar32) goto code_r0x0ca56e66;
    ppuVar28 = &puStack_28;
    puVar19 = (undefined4 *)(puVar6[1] & 0xfffffffc);
    puStack_28 = puVar21;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar19) {
        param_3 = (undefined4 *)puVar6[3];
        puVar17 = (undefined4 *)param_3[2];
        if (puVar17 != puVar6) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar19 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar17[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar20 = (int)((ulonglong)uVar33 >> 0x20);
        *(int *)(iVar20 + 0x14) = *(int *)(iVar20 + 0x14) + (int)puVar19;
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
        puVar17 = *(undefined4 **)((int)uVar33 + 4);
        if (*(undefined4 **)(iVar20 + 0xc) < puVar17) {
          *(undefined4 **)(iVar20 + 0xc) = puVar19;
        }
        return puVar17;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar19) {
      puVar17 = (undefined4 *)(*(int *)(iVar20 + 8) + 1);
      *(undefined4 **)(iVar20 + 8) = puVar17;
      *(int *)(iVar20 + 0x10) = *(int *)(iVar20 + 0x10) + (int)puVar19;
      return puVar17;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (undefined4 *)param_3[3];
      cVar31 = SBORROW4((int)unaff_r6,(int)puVar17);
      if (unaff_r6 == puVar17) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar31 = SBORROW4((int)param_3,(int)puVar19);
        if (puVar19 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar32 = '\0';
      uVar30 = 0xca56e63;
      uVar33 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar29 = ppuVar28;
      if (cVar32 != cVar31) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar20 = (int)((ulonglong)uVar33 >> 0x20);
      puVar6 = (undefined4 *)uVar33;
      *(undefined4 *)((int)ppuVar29 + -4) = uVar30;
      *(undefined1 ***)((int)ppuVar29 + -8) = ppuVar29;
      *(undefined4 **)((int)ppuVar29 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar29 + -0x10) = puVar17;
      *(undefined4 **)((int)ppuVar29 + -0x14) = param_3;
      param_3 = (undefined4 *)0x0;
      ppuVar28 = (undefined1 **)((int)ppuVar29 + -0x50);
      *(undefined4 *)((int)ppuVar29 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar29 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar29 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar29 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar29 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar29 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar29 + -0x50) = 0;
      FUN_0ca56f38(iVar20);
      FUN_0ca572b0(iVar20,0xca56dc9,(undefined1 *)((int)ppuVar29 + -0x50));
      iVar23 = *(int *)(iVar20 + 0x14);
      *(int *)((int)ppuVar29 + -0x40) = *(int *)((int)ppuVar29 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar20 + 0x18);
      uVar30 = *(undefined4 *)(iVar20 + 0x164);
      *(int *)((int)ppuVar29 + -0x50) = iVar23 + 0x170;
      *(int *)((int)ppuVar29 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar29 + -0x34),uVar30);
      puVar19 = (undefined4 *)(*(int *)((int)ppuVar29 + -0x40) + *(int *)((int)ppuVar29 + -0x3c));
      cVar31 = SBORROW4((int)puVar19,(int)*(undefined4 **)((int)ppuVar29 + -0x50));
      *(int *)((int)ppuVar29 + -0x40) =
           *(int *)((int)ppuVar29 + -0x40) - *(int *)((int)ppuVar29 + -0x20);
      *(int *)((int)ppuVar29 + -0x3c) =
           *(int *)((int)ppuVar29 + -0x20) + *(int *)((int)ppuVar29 + -0x3c);
      if (puVar19 == *(undefined4 **)((int)ppuVar29 + -0x50)) {
        uVar30 = *(undefined4 *)((int)ppuVar29 + -0x4c);
        uVar11 = *(undefined4 *)((int)ppuVar29 + -0x48);
        uVar14 = *(undefined4 *)((int)ppuVar29 + -0x44);
        *puVar6 = *(undefined4 *)((int)ppuVar29 + -0x50);
        puVar6[1] = uVar30;
        puVar6[2] = uVar11;
        puVar6[3] = uVar14;
        uVar30 = *(undefined4 *)((int)ppuVar29 + -0x3c);
        uVar11 = *(undefined4 *)((int)ppuVar29 + -0x38);
        puVar6[4] = *(undefined4 *)((int)ppuVar29 + -0x40);
        puVar6[5] = uVar30;
        puVar6[6] = uVar11;
        return puVar6;
      }
      uVar11 = 0xca56ef3;
      uVar30 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar17 = (undefined4 *)0x0;
      if (cVar31 == '\0') {
        *(undefined4 *)((int)ppuVar29 + -0x54) = uVar11;
        *(undefined1 **)((int)ppuVar29 + -0x58) = (undefined1 *)((int)ppuVar29 + -0x50);
        *(undefined4 *)((int)ppuVar29 + -0x5c) = 0;
        FUN_0ca5553c(uVar30,(undefined1 *)((int)ppuVar29 + -0x7c));
        *(undefined4 *)((int)ppuVar29 + -0x88) = *(undefined4 *)((int)ppuVar29 + -0x6c);
        *(undefined4 *)((int)ppuVar29 + -0x8c) = *(undefined4 *)((int)ppuVar29 + -0x78);
        *(undefined4 *)((int)ppuVar29 + -0x90) = *(undefined4 *)((int)ppuVar29 + -0x74);
        *(undefined4 *)((int)ppuVar29 + -0x94) = *(undefined4 *)((int)ppuVar29 + -0x7c);
        *(undefined4 *)((int)ppuVar29 + -0x98) = *(undefined4 *)((int)ppuVar29 + -0x70);
        puVar17 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar17;
      }
    } while( true );
  }
  if ((puVar17[0x59] == 0) || (puVar6 = (undefined4 *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar20 = FUN_0ca42594(puVar17);
    if (iVar20 < 0) {
      puVar24 = (undefined1 *)0x0;
      puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar17,param_3);
      uVar18 = param_3[-1];
      puVar19 = (undefined4 *)(uVar18 & 1);
      if (puVar19 == (undefined4 *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        puVar21 = (undefined1 *)0x2ce28000;
        puStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,puStack_38,uStack_34,puStack_30,
                     puStack_2c,puStack_28);
        iVar20 = FUN_0ca42720(puVar17);
        if (iVar20 < 0) goto LAB_0ca56cc4;
        puVar17 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar17;
      }
      param_3[-1] = uVar18 & 0xfffffffe;
      puVar24 = (undefined1 *)(uVar18 & 0xfffffffc);
      puVar6 = param_3 + -2;
      puVar17[7] = puVar17[7] - (int)puVar24;
      puVar27 = (undefined4 *)((int)puVar6 + (int)puVar24);
      puVar21 = (undefined1 *)puVar27[1];
      unaff_r6 = puVar19;
      if ((int)puVar21 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar21 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar27 = puVar24;
        puVar27[1] = (uint)puVar21 | 2;
      }
      else {
        puVar21 = (undefined1 *)((uint)puVar21 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar27 + (int)puVar21);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar27 + (int)puVar21) != puVar21) goto LAB_0ca56cd8;
        iVar20 = puVar27[3];
        if (iVar20 == 0) goto LAB_0ca56d04;
        iVar23 = puVar27[2];
        *(int *)(iVar20 + 8) = iVar23;
        if (iVar23 != 0) {
          *(undefined4 *)(iVar23 + 0xc) = puVar27[3];
        }
        puVar24 = puVar24 + (int)puVar21;
        param_3[-1] = param_3[-1] & 3 | (uint)puVar24;
        *unaff_r6 = puVar24;
        puVar27 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar6 = (undefined4 *)((int)puVar6 - param_3[-2]);
        puVar21 = (undefined1 *)puVar6[1];
        unaff_r6 = (undefined4 *)((int)puVar21 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != ((uint)puVar21 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar20 = puVar6[3];
        if (iVar20 == 0) goto LAB_0ca56d0c;
        iVar23 = puVar6[2];
        *(int *)(iVar20 + 8) = iVar23;
        if (iVar23 != 0) {
          *(undefined4 *)(iVar23 + 0xc) = puVar6[3];
        }
        puVar6[1] = puVar6[1] & 3 | (uint)(puVar24 + ((uint)puVar21 & 0xfffffffc));
        *puVar27 = puVar24 + ((uint)puVar21 & 0xfffffffc);
      }
      puVar24 = (undefined1 *)puVar6[1];
      puVar12 = (undefined1 *)((uint)puVar24 & 0xfffffffc);
      puVar21 = puVar24;
      if (puVar12 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar21 = (undefined1 *)((int)puVar24 << 0x1f);
      if ((int)puVar21 < 0) goto LAB_0ca56cf8;
      if (puVar12 < (undefined1 *)0x400000) {
        iVar23 = (0x1f - LZCOUNT((uint)puVar24 >> 4)) * 0x10;
        iVar20 = iVar23 + 0x2c;
      }
      else {
        iVar20 = 0x14c;
        iVar23 = 0x120;
      }
      puVar21 = (undefined1 *)(iVar23 + (int)puVar17);
      uVar33 = CONCAT44((undefined1 *)(iVar20 + (int)puVar17),puVar6);
      puVar9 = (undefined1 *)(iVar20 + (int)puVar17);
      puVar3 = *(undefined1 **)(puVar21 + 0x34);
      if (*(undefined1 **)(puVar21 + 0x34) == (undefined1 *)0x0) {
        iVar20 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar24 = puVar3;
        puVar21 = *(undefined1 **)(puVar24 + 4);
        if ((puVar21 == (undefined1 *)0x0) ||
           (puVar21 = (undefined1 *)((uint)puVar21 & 0xfffffffc), puVar12 <= puVar21)) {
          *(undefined4 **)(puVar9 + 8) = puVar6;
          puVar6[2] = puVar24;
          puVar6[3] = puVar9;
          *(undefined4 **)(puVar24 + 0xc) = puVar6;
          goto LAB_0ca56be2;
        }
        puVar21 = *(undefined1 **)(puVar24 + 8);
        puVar9 = puVar24;
        puVar3 = puVar21;
      } while (puVar21 != (undefined1 *)0x0);
    }
    *(undefined4 **)(puVar24 + 8) = puVar6;
    puVar6[2] = puVar21;
    puVar6[3] = puVar24;
LAB_0ca56be2:
    while (puVar6 = (undefined4 *)FUN_0ca42720(puVar17), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar19 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar19);
      unaff_r6 = puVar19;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar20 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar23 = (int)uVar33;
      *(int *)(puVar21 + 0x34) = iVar23;
      *(int *)(iVar23 + 8) = iVar20;
      *(int *)(iVar23 + 0xc) = (int)((ulonglong)uVar33 >> 0x20);
    }
  }
  return puVar6;
LAB_0cb96718:
  if ((*puVar5 & 0x4000) == 0) {
    iVar20 = 2;
  }
  else {
    iVar20 = 0x10;
  }
  puVar24 = (undefined1 *)((int)puVar5 + iVar20 + 6);
  if (*(char *)((int)puVar5 + iVar20 + 6) == '\x14') {
    if ((*puVar22 & 0x4000) == 0) {
      iVar20 = 2;
    }
    else {
      iVar20 = 0x10;
    }
    if (*(char *)((int)puVar22 + iVar20 + 6) == '\x10') {
      *puVar24 = 4;
    }
    else {
      *puVar24 = 6;
      *(undefined2 *)(puVar21 + 4) = *(undefined2 *)(puVar21 + 0x10);
    }
  }
  puVar21[1] = (char)(puVar22[1] >> 8);
  *puVar21 = (char)puVar22[1];
  uVar4 = FUN_0cb95478(puVar22);
  puVar21[2] = (char)uVar4;
  puVar21[3] = (char)((ushort)uVar4 >> 8);
LAB_0cb963b4:
  puVar5 = *(ushort **)(puVar5 + -2);
  param_3 = puStack_44;
  puVar17 = puStack_40;
  puVar6 = puStack_44;
  if (puVar5 == (ushort *)0x0) goto LAB_0cb964fc;
  goto LAB_0cb963be;
}


