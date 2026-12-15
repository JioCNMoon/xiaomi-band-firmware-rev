// FUN_0cb960e0 @ 0xcb960e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb94bce) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb960e0(uint *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined2 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  ushort *puVar18;
  undefined4 *puVar19;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *puVar20;
  uint *unaff_r6;
  undefined1 uVar21;
  short sVar22;
  uint *puVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  char cVar26;
  char cVar27;
  undefined8 uVar28;
  uint **ppuStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar9 = (uint *)FUN_0cb92ac0((short)*param_1);
  sVar22 = (short)puVar9[10];
  puVar20 = *(uint **)(*piRam2014fa64 + 0x20);
  while( true ) {
    if (puVar20 == (uint *)0x0) {
      return puVar9;
    }
    if ((short)puVar20[1] == sVar22) break;
    puVar20 = (uint *)puVar20[-1];
  }
  bVar13 = *(byte *)((int)puVar20 + 9);
  puVar4 = (uint *)puVar20[-1];
  puVar5 = puVar9;
  while (puVar16 = puVar4, bVar13 = bVar13 >> 4, puVar16 != (uint *)0x0) {
    while ((short)puVar16[1] != sVar22) {
      puVar16 = (uint *)puVar16[-1];
      if (puVar16 == (uint *)0x0) {
        if (bVar13 != 6) {
          return puVar5;
        }
        goto LAB_0cb9614c;
      }
    }
    if ((bVar13 == 6) && ((int)((uint)*(byte *)((int)puVar20 + 0x12) << 0x1f) < 0)) {
      puVar5 = (uint *)FUN_0cb95dcc(puVar20,puVar9,param_1);
      sVar22 = (short)puVar9[10];
    }
    bVar13 = *(byte *)((int)puVar16 + 9);
    puVar20 = puVar16;
    puVar4 = (uint *)puVar16[-1];
  }
  if (bVar13 != 6) {
    return puVar5;
  }
LAB_0cb9614c:
  if (-1 < (int)((uint)*(byte *)((int)puVar20 + 0x12) << 0x1f)) {
    return puVar5;
  }
  uVar12 = (uint)*(byte *)((int)puVar20 + 0x12);
  if (((int)(uVar12 << 0x1d) < 0) || (-1 < (int)((uint)*(byte *)((int)puVar9 + 0x2f) << 0x1f))) {
    if (((param_1 == (uint *)0x0) || (*(char *)((int)param_1 + 9) != '\x03')) ||
       ((*(char *)((int)param_1 + 10) != *(char *)((int)puVar20 + 0xb) &&
        (*(char *)((int)puVar20 + 0xb) != '\0')))) {
      uVar21 = 0xc3;
    }
    else {
      uVar1 = *(ushort *)puVar20[3];
      for (puVar18 = *(ushort **)(*piRam2014fa64 + 0x10); puVar18 != (ushort *)0x0;
          puVar18 = *(ushort **)(puVar18 + -2)) {
        if ((uint *)(uint)puVar18[1] == (uint *)(uint)uVar1) {
          if (((int)((uint)*puVar18 << 0x12) < 0) && ((param_1[2] & 8) == 0)) {
            FUN_0cb971d4(param_1);
            uVar21 = 0xf;
            uVar12 = (uint)*(byte *)((int)puVar20 + 0x12);
            goto LAB_0cb95df2;
          }
          *(byte *)((int)puVar20 + 0x12) = *(byte *)((int)puVar20 + 0x12) & 0xfe;
          if (*(char *)((int)param_1 + 9) != '\x03') {
            return (uint *)(uint)uVar1;
          }
          bVar13 = *(byte *)((int)puVar20 + 9);
          switch(bVar13 >> 4) {
          case 1:
            if ((int)((uint)(byte)param_1[2] << 0x1f) < 0) {
              return puVar20;
            }
            *(byte *)(param_1 + 2) = (byte)param_1[2] | 1;
            puVar9 = (uint *)FUN_0cb96b2c(2,(short)puVar20[3]);
            goto LAB_0cb941ee;
          case 2:
            puVar9 = (uint *)FUN_0cb96d88((short)puVar20[3],*(undefined2 *)((int)puVar20 + 0xe));
            goto LAB_0cb941ee;
          case 3:
            uVar24 = FUN_0cb92ac0((short)*param_1);
            puVar5 = (uint *)0x0;
            do {
              puVar5 = (uint *)FUN_0cb93d30(uVar24,puVar5,2);
              if (puVar5 == (uint *)0x0) {
                return (uint *)0x0;
              }
              if (*(ushort *)((int)puVar20 + 0xe) < (ushort)*puVar5) {
                return puVar5;
              }
            } while ((((ushort)*puVar5 < (ushort)puVar20[3]) ||
                     (bVar13 = *(byte *)((int)puVar5 + 6), (bVar13 & 0x30) == 0)) ||
                    (iVar7 = FUN_0cb93e34(puVar5,0x2902), iVar7 == 0));
            if ((char)puVar20[4] == '\0') {
              bVar13 = (byte)((bVar13 & 0x30) >> 4);
            }
            else {
              bVar13 = 0;
            }
            ppuStack_38 = &puStack_24;
            puStack_24._0_2_ = (ushort)bVar13;
            puVar9 = (uint *)FUN_0cb96f90(param_1,0x12,iVar7,2);
            *(ushort *)(puVar20 + 3) = (ushort)*puVar5;
LAB_0cb941ee:
            if (puVar9 == (uint *)0x0) {
              return (uint *)0x0;
            }
            iVar7 = *piRam2014fa64;
            piVar6 = (int *)FUN_0cb5fdb4(0xc);
            puVar5 = (uint *)FUN_0cb5fdd0(iVar7 + 0x28,piVar6);
            *(undefined2 *)((int)piVar6 + 6) = *(undefined2 *)((int)puVar20 + 6);
            uVar3 = *(undefined2 *)((int)param_1 + 2);
            *piVar6 = (int)puVar9;
            *(undefined2 *)(piVar6 + 1) = uVar3;
            *(undefined1 *)((int)piVar6 + 10) = 1;
            *(undefined1 *)(piVar6 + 2) =
                 *(undefined1 *)((int)puVar9 + *(ushort *)((int)puVar9 + 2) + 4);
            if (*(char *)((int)param_1 + 9) != '\x03') {
              return puVar5;
            }
            uVar12 = 0;
            puVar19 = *(undefined4 **)(*piRam2014fa64 + 0x28);
            puVar20 = param_1;
            do {
              if (puVar19 == (undefined4 *)0x0) {
                return puVar20;
              }
              while (*(short *)(puVar19 + 1) != *(short *)((int)param_1 + 2)) {
                puVar19 = (undefined4 *)puVar19[-1];
                if (puVar19 == (undefined4 *)0x0) {
                  return puVar20;
                }
              }
              bVar13 = *(byte *)(puVar19 + 2);
              if ((int)((uint)*(byte *)((int)puVar19 + 10) << 0x1f) < 0) {
                if (bVar13 == 0x1d) {
                  puVar20 = (uint *)(uVar12 << 0x18);
                  if ((int)puVar20 < 0) goto LAB_0cb94070;
                  uVar12 = uVar12 | 0x80;
                }
                else if (bVar13 < 0x1e) {
                  if (bVar13 != 0x1b) {
                    if ((int)(uVar12 << 0x19) < 0) goto LAB_0cb94070;
                    if (bVar13 == 2) {
                      uVar12 = 0xc0;
                    }
                    else {
                      if (1 < bVar13) goto LAB_0cb9409e;
LAB_0cb940a2:
                      uVar12 = uVar12 | 0x40;
                    }
                  }
                }
                else if ((bVar13 & 0x7f) == 0x52) {
                  if (bVar13 != 0x52) {
LAB_0cb940fe:
                    if (bVar13 != 0xd2) {
                      uVar12 = uVar12 | 0x40;
                    }
                  }
                }
                else if (bVar13 != 0x23) {
                  if ((int)(uVar12 << 0x19) < 0) goto LAB_0cb94070;
                  if (bVar13 != 0x52) {
LAB_0cb9409e:
                    if (bVar13 < 0x53) goto LAB_0cb940a2;
                    goto LAB_0cb940fe;
                  }
                }
                FUN_0cb93c7c(param_1,*puVar19);
                *(undefined1 *)((int)puVar19 + 9) = *(undefined1 *)((int)param_1 + 7);
                *(byte *)((int)puVar19 + 10) = *(byte *)((int)puVar19 + 10) & 0xfe;
                uStack_28 = 0xcb94c29;
                puStack_24 = (uint *)0x2cd74c00;
                puVar20 = (uint *)FUN_0cb604e0(puVar19,puVar19,30000,1);
              }
              else if (bVar13 == 0x1d) {
                uVar12 = uVar12 | 0x80;
              }
              else if (bVar13 < 0x1e) {
                if (bVar13 == 2) {
                  uVar12 = 0xc0;
                }
                else if (bVar13 != 0x1b) goto LAB_0cb940da;
              }
              else if (((bVar13 & 0x7f) != 0x52) && (bVar13 != 0x23)) {
LAB_0cb940da:
                uVar12 = uVar12 | 0x40;
              }
LAB_0cb94070:
              puVar19 = (undefined4 *)puVar19[-1];
            } while( true );
          default:
            if (bVar13 == 0x50) {
              puVar9 = (uint *)FUN_0cb96b58((short)puVar20[3],*(undefined2 *)((int)puVar20 + 0xe));
            }
            else if (bVar13 == 0x55) {
              puVar9 = (uint *)FUN_0cb96b94((short)puVar20[3],*(undefined2 *)((int)puVar20 + 0xe),
                                            0x2800,puVar20[4]);
            }
            else {
              puVar9 = (uint *)FUN_0cb96bf8();
            }
            goto LAB_0cb941ee;
          case 6:
            if (bVar13 == 0x6a) {
              uVar24 = 0x1b;
            }
            else {
              uVar24 = 0x1d;
            }
            puVar8 = (undefined2 *)puVar20[3];
            uVar3 = puVar8[1];
            break;
          case 7:
            if (bVar13 < 0x78) {
              if (0x74 < bVar13) {
                uVar12 = (uint)(ushort)puVar20[5];
                if (uVar12 == 0xffff) {
                  puVar9 = (uint *)FUN_0cb970c8(0);
                }
                else {
                  puVar8 = (undefined2 *)puVar20[3];
                  if (puVar8 == (undefined2 *)0x0) {
                    puVar9 = (uint *)FUN_0cb970c8(1);
                  }
                  else {
                    iStack_30 = (int)puVar8 + uVar12 + 4;
                    iStack_2c = (int)puVar20 + 0x16;
                    ppuStack_38 = (uint **)((ushort)puVar8[1] - uVar12 & 0xffff);
                    uStack_34 = uVar12;
                    puVar9 = (uint *)FUN_0cb9703c(0x16,(short)*param_1,(short)param_1[1],*puVar8);
                  }
                }
                goto LAB_0cb941ee;
              }
              puVar8 = (undefined2 *)puVar20[3];
              if (bVar13 == 0x70) {
                uVar24 = 0x52;
              }
              else if (bVar13 == 0x71) {
                uVar24 = 0xd2;
              }
              else {
                uVar24 = 0x12;
              }
            }
            else {
              if (bVar13 == 0x7a) {
                puVar9 = (uint *)FUN_0cb970f0(puVar20,param_1);
                goto LAB_0cb941ee;
              }
              uVar24 = 0x12;
              puVar8 = (undefined2 *)puVar20[3];
            }
            uVar3 = puVar8[1];
            break;
          case 8:
            puVar9 = (uint *)FUN_0cb96e1c(puVar20,(short)param_1[1]);
            goto LAB_0cb941ee;
          }
          ppuStack_38 = (uint **)(puVar8 + 2);
          puVar9 = (uint *)FUN_0cb96f90(param_1,uVar24,*puVar8,uVar3);
          goto LAB_0cb941ee;
        }
      }
      uVar21 = 1;
    }
  }
  else {
    uVar21 = 199;
  }
LAB_0cb95df2:
  if (((int)(uVar12 << 0x1f) < 0) &&
     (puVar9 = (uint *)FUN_0cbaec6c(puVar9 + 8,8,0), -1 < (int)puVar9 << 0x1c)) {
    return puVar9;
  }
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  FUN_0cb5ff10(*piRam2014fa64 + 0x20,puVar20);
  if ((int)((uint)*(byte *)((int)puVar20 + 10) << 0x1f) < 0) {
    FUN_0cbaec44();
  }
  iVar7 = *piRam2014fa64;
  puVar19 = *(undefined4 **)(iVar7 + 0x28);
  while (puVar19 != (undefined4 *)0x0) {
    while (*(short *)((int)puVar19 + 6) != *(short *)((int)puVar20 + 6)) {
      puVar19 = (undefined4 *)puVar19[-1];
      if (puVar19 == (undefined4 *)0x0) goto LAB_0cb94bba;
    }
    FUN_0cb5ff10(iVar7 + 0x28,puVar19);
    if ((int)((uint)*(byte *)((int)puVar19 + 10) << 0x1f) < 0) {
      FUN_0cbb5f4c(*puVar19);
    }
    else {
      FUN_0cb603ac(puVar19);
    }
    FUN_0cb61110(puVar19);
    FUN_0cbb5f4c(puVar19 + -1);
    iVar7 = *piRam2014fa64;
    puVar19 = *(undefined4 **)(iVar7 + 0x28);
  }
LAB_0cb94bba:
  uVar3 = FUN_0cb94abc(puVar20);
  puVar8 = (undefined2 *)FUN_0cbb5f3c(4);
  *(undefined1 *)((int)puVar8 + 3) = 0;
  *puVar8 = uVar3;
  *(undefined1 *)(puVar8 + 1) = uVar21;
  if ((code *)*puVar20 == (code *)0x0) {
    FUN_0cbb5f4c();
  }
  else {
    if (param_1 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined2 *)((int)param_1 + 2);
    }
    (*(code *)*puVar20)((short)puVar20[1],uVar3,
                        ((ushort)puVar20[2] & 0xff) << 8 | (uint)(ushort)((ushort)puVar20[2] >> 8) |
                        0x20000);
  }
  puVar9 = puRam20133f48;
  cVar27 = SBORROW4((int)puVar20,4);
  puVar5 = puVar20 + -1;
  cVar26 = (int)puVar5 < 0;
  uVar12 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar24 = 0xca56dc5;
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar28 >> 0x20);
    puVar20 = (uint *)uVar28;
    if (cVar26 != cVar27) goto code_r0x0ca56e66;
    puStack_20 = puVar9;
    puVar23 = &uStack_28;
    puVar16 = (uint *)(puVar20[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = puVar5;
    if ((puVar20[1] & 1) == 0) {
      if ((uint *)0xf < puVar16) {
        puVar5 = (uint *)puVar20[3];
        puVar9 = (uint *)puVar5[2];
        if (puVar9 != puVar20) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar16 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar9[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar28 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar16;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar20 = *(uint **)((int)uVar28 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar20) {
          *(uint **)(iVar7 + 0xc) = puVar16;
        }
        return puVar20;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar16) {
      puVar20 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar20;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar16;
      return puVar20;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar26 = SBORROW4((int)unaff_r6,(int)puVar9);
      if (unaff_r6 == puVar9) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar26 = SBORROW4((int)puVar5,(int)puVar16);
        if (puVar16 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar27 = '\0';
      uVar24 = 0xca56e63;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar23;
      if (cVar27 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar28 >> 0x20);
      puVar20 = (uint *)uVar28;
      *(undefined4 *)((int)puVar4 + -4) = uVar24;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar9;
      *(uint **)((int)puVar4 + -0x14) = puVar5;
      puVar23 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar15 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar17 = *(int *)(iVar7 + 0x18);
      uVar24 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar17 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar24);
      puVar16 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar26 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar16 == *(uint **)((int)puVar4 + -0x50)) {
        uVar12 = *(uint *)((int)puVar4 + -0x4c);
        uVar10 = *(uint *)((int)puVar4 + -0x48);
        uVar11 = *(uint *)((int)puVar4 + -0x44);
        *puVar20 = *(uint *)((int)puVar4 + -0x50);
        puVar20[1] = uVar12;
        puVar20[2] = uVar10;
        puVar20[3] = uVar11;
        uVar12 = *(uint *)((int)puVar4 + -0x3c);
        uVar10 = *(uint *)((int)puVar4 + -0x38);
        puVar20[4] = *(uint *)((int)puVar4 + -0x40);
        puVar20[5] = uVar12;
        puVar20[6] = uVar10;
        return puVar20;
      }
      uVar25 = 0xca56ef3;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar26 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar25;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar24,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar20 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar20;
      }
    } while( true );
  }
  if ((puVar9[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar9);
    if (iVar7 < 0) {
      uVar10 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,puVar5);
      uVar10 = puVar20[-2];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&ppuStack_38,0,0x20);
        FUN_0c9e8620(0,&ppuStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,ppuStack_38,uStack_34,iStack_30,iStack_2c
                     ,uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar7 = FUN_0ca42720(puVar9);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar20 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar20;
      }
      puVar20[-2] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar5 = puVar20 + -3;
      puVar9[7] = puVar9[7] - uVar10;
      puVar4 = (uint *)((int)puVar5 + uVar10);
      uVar12 = puVar4[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar10;
        puVar4[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar11 = puVar4[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar14 = puVar4[2];
        *(uint *)(uVar11 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar4[3];
        }
        uVar10 = uVar10 + uVar12;
        puVar20[-2] = puVar20[-2] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar4 = unaff_r6;
      }
      if ((int)(puVar20[-2] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - puVar20[-3]);
        uVar12 = puVar5[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar20[-3] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar5[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        uVar14 = puVar5[2];
        *(uint *)(uVar11 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar10 = uVar10 + (uVar12 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar10;
        *puVar4 = uVar10;
      }
      uVar10 = puVar5[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar12 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar10 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar7 = iVar15 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar15 = 0x120;
      }
      uVar12 = iVar15 + (int)puVar9;
      uVar28 = CONCAT44(iVar7 + (int)puVar9,puVar5);
      uVar14 = iVar7 + (int)puVar9;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar2;
        uVar12 = *(uint *)(uVar10 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar11 <= uVar12)) {
          *(uint **)(uVar14 + 8) = puVar5;
          puVar5[2] = uVar10;
          puVar5[3] = uVar14;
          *(uint **)(uVar10 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar10 + 8);
        uVar14 = uVar10;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(uint **)(uVar10 + 8) = puVar5;
    puVar5[2] = uVar12;
    puVar5[3] = uVar10;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar9), (int)puVar4 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar28;
      *(int *)(uVar12 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar11;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
    }
  }
  return puVar4;
}


