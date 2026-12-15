// FUN_0cb95e8c @ 0xcb95e8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb94bce) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb95e8c(int param_1,uint *param_2)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  undefined2 uVar5;
  int *piVar6;
  uint *puVar7;
  undefined2 *puVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  ushort *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 unaff_r4;
  uint *puVar19;
  undefined4 unaff_r5;
  uint *puVar20;
  uint *unaff_r6;
  undefined1 uVar21;
  int iVar22;
  char cVar23;
  int iVar24;
  uint *puVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  char cVar28;
  undefined8 uVar29;
  undefined2 *puStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  bVar1 = *(byte *)((int)param_2 + 9);
  puVar17 = *(uint **)(*piRam2014fa64 + 0x10);
  puVar7 = (uint *)(bVar1 & 2);
  puVar20 = puVar17;
  if (puVar17 == (uint *)0x0) {
    puVar20 = puVar7;
    puVar17 = puVar7;
    if ((bVar1 & 2) != 0) {
      return puVar7;
    }
  }
  else {
    do {
      if ((*(char *)((int)puVar20 + 5) == *(char *)((int)param_2 + 10)) &&
         ((char)puVar20[1] == *(char *)((int)param_2 + 0xb))) {
        puVar20 = (uint *)(uint)*(ushort *)((int)puVar20 + 2);
        break;
      }
      puVar20 = (uint *)puVar20[-1];
    } while (puVar20 != (uint *)0x0);
    do {
      if ((*(char *)((int)puVar17 + 5) == *(char *)((int)param_2 + 10)) &&
         ((char)puVar17[1] == (char)param_2[3])) {
        puVar17 = (uint *)(uint)*(ushort *)((int)puVar17 + 2);
        goto joined_r0x0cb95eea;
      }
      puVar17 = (uint *)puVar17[-1];
    } while (puVar17 != (uint *)0x0);
    puVar17 = (uint *)0x0;
joined_r0x0cb95eea:
    if ((bVar1 & 2) != 0) goto LAB_0cb95f12;
  }
  for (puVar19 = *(uint **)(*piRam2014fa64 + 0x20); puVar19 != (uint *)0x0;
      puVar19 = (uint *)puVar19[-1]) {
    while ((short)puVar19[1] == *(short *)(param_1 + 0x28)) {
      if (((*(byte *)((int)puVar19 + 9) >> 4 == 6) &&
          ((int)((uint)*(byte *)((int)puVar19 + 0x12) << 0x1f) < 0)) &&
         ((uint *)(uint)(ushort)puVar19[4] == puVar17)) goto LAB_0cb95f36;
      puVar19 = (uint *)puVar19[-1];
      if (puVar19 == (uint *)0x0) goto LAB_0cb95f12;
    }
  }
LAB_0cb95f12:
  if ((puVar20 == (uint *)0x0) || (puVar17 == (uint *)0x0)) {
    return puVar7;
  }
  puVar7 = (uint *)FUN_0cb9359c(param_1,0,puVar17);
  if ((puVar7 == (uint *)0x0) || (((ushort)*puVar7 & 3) == 0)) {
    if ((char)param_2[3] != '\x04') {
      return puVar7;
    }
    cVar23 = 'k';
    uStack_30 = *param_2;
    uVar2 = *(ushort *)(param_1 + 0x28);
    bVar1 = (byte)param_2[2];
  }
  else {
    cVar23 = 'k' - ((byte)(ushort)*puVar7 & 1);
    uStack_30 = *param_2;
    uVar2 = *(ushort *)(param_1 + 0x28);
    bVar1 = (byte)param_2[2];
  }
  uStack_34 = (uint)bVar1;
  uStack_2c = (uint)uVar2;
  puVar19 = (uint *)FUN_0cb5fdb4(0x18);
  sVar9 = 1;
  *puVar19 = uStack_30;
  *(char *)((int)puVar19 + 9) = cVar23;
  piVar6 = piRam2014fa64;
  *(short *)(puVar19 + 1) = (short)uStack_2c;
  *(char *)((int)puVar19 + 0xb) = (char)uStack_34;
  *(undefined1 *)(puVar19 + 2) = 1;
  iVar22 = *piVar6;
  sVar3 = *(short *)(iVar22 + 0x4a);
  if (sVar3 != -1) {
    sVar9 = sVar3 + 1;
  }
  iVar24 = *(int *)(iVar22 + 0x20);
  for (iVar14 = iVar24; iVar14 != 0; iVar14 = *(int *)(iVar14 + -4)) {
LAB_0cb96008:
    while (*(short *)(iVar14 + 6) == sVar9) {
      if (sVar9 != -1) goto code_r0x0cb96012;
      if (sVar3 == 1) goto LAB_0cb9601a;
      iVar14 = iVar24;
      sVar9 = 1;
    }
  }
  *(short *)(iVar22 + 0x4a) = sVar9;
LAB_0cb9601c:
  *(short *)((int)puVar19 + 6) = sVar9;
  *(short *)(puVar19 + 4) = (short)puVar17;
  *(undefined1 *)((int)puVar19 + 0x12) = *(undefined1 *)((int)param_2 + 9);
  FUN_0cb5fdd0(*piVar6 + 0x20,puVar19);
LAB_0cb95f36:
  puVar8 = (undefined2 *)FUN_0cbb5f3c(*(ushort *)((int)param_2 + 6) + 4);
  func_0x0cbbb510(puVar8,0,*(ushort *)((int)param_2 + 6) + 4);
  *puVar8 = (short)puVar20;
  FUN_0cbb5f4c(puVar19[3]);
  puVar19[3] = (uint)puVar8;
  if (*(short *)((int)param_2 + 6) != 0) {
    puVar8[1] = *(short *)((int)param_2 + 6);
    func_0x0cbbb388(puVar8 + 2,(int)param_2 + 0xd);
  }
  puVar20 = (uint *)FUN_0cb93684(*(undefined2 *)(param_1 + 0x28),(char)param_2[2]);
  uVar12 = (uint)*(byte *)((int)puVar19 + 0x12);
  if (((int)(uVar12 << 0x1d) < 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x2f) << 0x1f))) {
    if (((puVar20 == (uint *)0x0) || (*(char *)((int)puVar20 + 9) != '\x03')) ||
       ((*(char *)((int)puVar20 + 10) != *(char *)((int)puVar19 + 0xb) &&
        (*(char *)((int)puVar19 + 0xb) != '\0')))) {
      uVar21 = 0xc3;
    }
    else {
      uVar2 = *(ushort *)puVar19[3];
      for (puVar16 = *(ushort **)(*piRam2014fa64 + 0x10); puVar16 != (ushort *)0x0;
          puVar16 = *(ushort **)(puVar16 + -2)) {
        if ((uint *)(uint)puVar16[1] == (uint *)(uint)uVar2) {
          if (((int)((uint)*puVar16 << 0x12) < 0) && ((puVar20[2] & 8) == 0)) {
            FUN_0cb971d4(puVar20);
            uVar21 = 0xf;
            uVar12 = (uint)*(byte *)((int)puVar19 + 0x12);
            goto LAB_0cb95df2;
          }
          *(byte *)((int)puVar19 + 0x12) = *(byte *)((int)puVar19 + 0x12) & 0xfe;
          if (*(char *)((int)puVar20 + 9) != '\x03') {
            return (uint *)(uint)uVar2;
          }
          bVar1 = *(byte *)((int)puVar19 + 9);
          switch(bVar1 >> 4) {
          case 1:
            if ((int)((uint)(byte)puVar20[2] << 0x1f) < 0) {
              return puVar19;
            }
            *(byte *)(puVar20 + 2) = (byte)puVar20[2] | 1;
            puVar7 = (uint *)FUN_0cb96b2c(2,(short)puVar19[3]);
            goto LAB_0cb941ee;
          case 2:
            puVar7 = (uint *)FUN_0cb96d88((short)puVar19[3],*(undefined2 *)((int)puVar19 + 0xe));
            goto LAB_0cb941ee;
          case 3:
            uVar26 = FUN_0cb92ac0((short)*puVar20);
            puVar17 = (uint *)0x0;
            do {
              puVar17 = (uint *)FUN_0cb93d30(uVar26,puVar17,2);
              if (puVar17 == (uint *)0x0) {
                return (uint *)0x0;
              }
              if (*(ushort *)((int)puVar19 + 0xe) < (ushort)*puVar17) {
                return puVar17;
              }
            } while ((((ushort)*puVar17 < (ushort)puVar19[3]) ||
                     ((*(byte *)((int)puVar17 + 6) & 0x30) == 0)) ||
                    (iVar22 = FUN_0cb93e34(puVar17,0x2902), iVar22 == 0));
            puStack_38 = (undefined2 *)&stack0xffffffdc;
            puVar7 = (uint *)FUN_0cb96f90(puVar20,0x12,iVar22,2);
            *(ushort *)(puVar19 + 3) = (ushort)*puVar17;
LAB_0cb941ee:
            if (puVar7 == (uint *)0x0) {
              return (uint *)0x0;
            }
            iVar22 = *piRam2014fa64;
            piVar6 = (int *)FUN_0cb5fdb4(0xc);
            puVar17 = (uint *)FUN_0cb5fdd0(iVar22 + 0x28,piVar6);
            *(undefined2 *)((int)piVar6 + 6) = *(undefined2 *)((int)puVar19 + 6);
            uVar5 = *(undefined2 *)((int)puVar20 + 2);
            *piVar6 = (int)puVar7;
            *(undefined2 *)(piVar6 + 1) = uVar5;
            *(undefined1 *)((int)piVar6 + 10) = 1;
            *(undefined1 *)(piVar6 + 2) =
                 *(undefined1 *)((int)puVar7 + *(ushort *)((int)puVar7 + 2) + 4);
            if (*(char *)((int)puVar20 + 9) != '\x03') {
              return puVar17;
            }
            uVar12 = 0;
            puVar18 = *(undefined4 **)(*piRam2014fa64 + 0x28);
            puVar7 = puVar20;
            do {
              if (puVar18 == (undefined4 *)0x0) {
                return puVar7;
              }
              while (*(short *)(puVar18 + 1) != *(short *)((int)puVar20 + 2)) {
                puVar18 = (undefined4 *)puVar18[-1];
                if (puVar18 == (undefined4 *)0x0) {
                  return puVar7;
                }
              }
              bVar1 = *(byte *)(puVar18 + 2);
              if ((int)((uint)*(byte *)((int)puVar18 + 10) << 0x1f) < 0) {
                if (bVar1 == 0x1d) {
                  puVar7 = (uint *)(uVar12 << 0x18);
                  if ((int)puVar7 < 0) goto LAB_0cb94070;
                  uVar12 = uVar12 | 0x80;
                }
                else if (bVar1 < 0x1e) {
                  if (bVar1 != 0x1b) {
                    if ((int)(uVar12 << 0x19) < 0) goto LAB_0cb94070;
                    if (bVar1 == 2) {
                      uVar12 = 0xc0;
                    }
                    else {
                      if (1 < bVar1) goto LAB_0cb9409e;
LAB_0cb940a2:
                      uVar12 = uVar12 | 0x40;
                    }
                  }
                }
                else if ((bVar1 & 0x7f) == 0x52) {
                  if (bVar1 != 0x52) {
LAB_0cb940fe:
                    if (bVar1 != 0xd2) {
                      uVar12 = uVar12 | 0x40;
                    }
                  }
                }
                else if (bVar1 != 0x23) {
                  if ((int)(uVar12 << 0x19) < 0) goto LAB_0cb94070;
                  if (bVar1 != 0x52) {
LAB_0cb9409e:
                    if (bVar1 < 0x53) goto LAB_0cb940a2;
                    goto LAB_0cb940fe;
                  }
                }
                FUN_0cb93c7c(puVar20,*puVar18);
                *(undefined1 *)((int)puVar18 + 9) = *(undefined1 *)((int)puVar20 + 7);
                *(byte *)((int)puVar18 + 10) = *(byte *)((int)puVar18 + 10) & 0xfe;
                uStack_28 = 0xcb94c29;
                puVar7 = (uint *)FUN_0cb604e0(puVar18,puVar18,30000,1);
              }
              else if (bVar1 == 0x1d) {
                uVar12 = uVar12 | 0x80;
              }
              else if (bVar1 < 0x1e) {
                if (bVar1 == 2) {
                  uVar12 = 0xc0;
                }
                else if (bVar1 != 0x1b) goto LAB_0cb940da;
              }
              else if (((bVar1 & 0x7f) != 0x52) && (bVar1 != 0x23)) {
LAB_0cb940da:
                uVar12 = uVar12 | 0x40;
              }
LAB_0cb94070:
              puVar18 = (undefined4 *)puVar18[-1];
            } while( true );
          default:
            if (bVar1 == 0x50) {
              puVar7 = (uint *)FUN_0cb96b58((short)puVar19[3],*(undefined2 *)((int)puVar19 + 0xe));
            }
            else if (bVar1 == 0x55) {
              puVar7 = (uint *)FUN_0cb96b94((short)puVar19[3],*(undefined2 *)((int)puVar19 + 0xe),
                                            0x2800,puVar19[4]);
            }
            else {
              puVar7 = (uint *)FUN_0cb96bf8();
            }
            goto LAB_0cb941ee;
          case 6:
            if (bVar1 == 0x6a) {
              uVar26 = 0x1b;
            }
            else {
              uVar26 = 0x1d;
            }
            puVar8 = (undefined2 *)puVar19[3];
            uVar5 = puVar8[1];
            break;
          case 7:
            if (bVar1 < 0x78) {
              if (0x74 < bVar1) {
                uVar12 = (uint)(ushort)puVar19[5];
                if (uVar12 == 0xffff) {
                  puVar7 = (uint *)FUN_0cb970c8(0);
                }
                else {
                  puVar8 = (undefined2 *)puVar19[3];
                  if (puVar8 == (undefined2 *)0x0) {
                    puVar7 = (uint *)FUN_0cb970c8(1);
                  }
                  else {
                    uStack_30 = (int)puVar8 + uVar12 + 4;
                    uStack_2c = (int)puVar19 + 0x16;
                    puStack_38 = (undefined2 *)((ushort)puVar8[1] - uVar12 & 0xffff);
                    uStack_34 = uVar12;
                    puVar7 = (uint *)FUN_0cb9703c(0x16,(short)*puVar20,(short)puVar20[1],*puVar8);
                  }
                }
                goto LAB_0cb941ee;
              }
              puVar8 = (undefined2 *)puVar19[3];
              if (bVar1 == 0x70) {
                uVar26 = 0x52;
              }
              else if (bVar1 == 0x71) {
                uVar26 = 0xd2;
              }
              else {
                uVar26 = 0x12;
              }
            }
            else {
              if (bVar1 == 0x7a) {
                puVar7 = (uint *)FUN_0cb970f0(puVar19,puVar20);
                goto LAB_0cb941ee;
              }
              uVar26 = 0x12;
              puVar8 = (undefined2 *)puVar19[3];
            }
            uVar5 = puVar8[1];
            break;
          case 8:
            puVar7 = (uint *)FUN_0cb96e1c(puVar19,(short)puVar20[1]);
            goto LAB_0cb941ee;
          }
          puStack_38 = puVar8 + 2;
          puVar7 = (uint *)FUN_0cb96f90(puVar20,uVar26,*puVar8,uVar5);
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
     (puVar7 = (uint *)FUN_0cbaec6c(param_1 + 0x20,8,0), -1 < (int)puVar7 << 0x1c)) {
    return puVar7;
  }
  FUN_0cb5ff10(*piRam2014fa64 + 0x20,puVar19);
  if ((int)((uint)*(byte *)((int)puVar19 + 10) << 0x1f) < 0) {
    FUN_0cbaec44();
  }
  iVar22 = *piRam2014fa64;
  puVar18 = *(undefined4 **)(iVar22 + 0x28);
  while (puVar18 != (undefined4 *)0x0) {
    while (*(short *)((int)puVar18 + 6) != *(short *)((int)puVar19 + 6)) {
      puVar18 = (undefined4 *)puVar18[-1];
      if (puVar18 == (undefined4 *)0x0) goto LAB_0cb94bba;
    }
    FUN_0cb5ff10(iVar22 + 0x28,puVar18);
    if ((int)((uint)*(byte *)((int)puVar18 + 10) << 0x1f) < 0) {
      FUN_0cbb5f4c(*puVar18);
    }
    else {
      FUN_0cb603ac(puVar18);
    }
    FUN_0cb61110(puVar18);
    FUN_0cbb5f4c(puVar18 + -1);
    iVar22 = *piRam2014fa64;
    puVar18 = *(undefined4 **)(iVar22 + 0x28);
  }
LAB_0cb94bba:
  uVar5 = FUN_0cb94abc(puVar19);
  puVar8 = (undefined2 *)FUN_0cbb5f3c(4);
  *(undefined1 *)((int)puVar8 + 3) = 0;
  *puVar8 = uVar5;
  *(undefined1 *)(puVar8 + 1) = uVar21;
  if ((code *)*puVar19 == (code *)0x0) {
    FUN_0cbb5f4c();
  }
  else {
    if (puVar20 == (uint *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined2 *)((int)puVar20 + 2);
    }
    (*(code *)*puVar19)((short)puVar19[1],uVar5,
                        ((ushort)puVar19[2] & 0xff) << 8 | (uint)(ushort)((ushort)puVar19[2] >> 8) |
                        0x20000);
  }
  puVar20 = puRam20133f48;
  cVar28 = SBORROW4((int)puVar19,4);
  puVar7 = puVar19 + -1;
  cVar23 = (int)puVar7 < 0;
  uVar12 = 0x20133f48;
  if (puVar7 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar17 = (uint *)&stack0xfffffff0;
  iVar22 = FUN_0ca57a5c();
  if (iVar22 == 0) {
    uVar26 = 0xca56dc5;
    uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar22 = (int)((ulonglong)uVar29 >> 0x20);
    puVar19 = (uint *)uVar29;
    if (cVar23 != cVar28) goto code_r0x0ca56e66;
    puVar25 = &uStack_28;
    puVar15 = (uint *)(puVar19[1] & 0xfffffffc);
    uStack_28 = uVar12;
    if ((puVar19[1] & 1) == 0) {
      if ((uint *)0xf < puVar15) {
        puVar7 = (uint *)puVar19[3];
        puVar20 = (uint *)puVar7[2];
        if (puVar20 != puVar19) goto LAB_0ca56e2e;
        puVar7 = (uint *)puVar7[1];
        if (puVar15 < (uint *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar7 = (uint *)puVar20[2];
        if (puVar7 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar22 = (int)((ulonglong)uVar29 >> 0x20);
        *(int *)(iVar22 + 0x14) = *(int *)(iVar22 + 0x14) + (int)puVar15;
        *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
        puVar20 = *(uint **)((int)uVar29 + 4);
        if (*(uint **)(iVar22 + 0xc) < puVar20) {
          *(uint **)(iVar22 + 0xc) = puVar15;
        }
        return puVar20;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar15) {
      puVar20 = (uint *)(*(int *)(iVar22 + 8) + 1);
      *(uint **)(iVar22 + 8) = puVar20;
      *(int *)(iVar22 + 0x10) = *(int *)(iVar22 + 0x10) + (int)puVar15;
      return puVar20;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar7[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar20);
      if (unaff_r6 == puVar20) {
        if (puVar7[1] < 4) goto LAB_0ca56e04;
        puVar7 = (uint *)(puVar7[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar7,(int)puVar15);
        if (puVar15 <= puVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar28 = '\0';
      uVar26 = 0xca56e63;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar17 = puVar25;
      if (cVar28 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar22 = (int)((ulonglong)uVar29 >> 0x20);
      puVar19 = (uint *)uVar29;
      *(undefined4 *)((int)puVar17 + -4) = uVar26;
      *(uint **)((int)puVar17 + -8) = puVar17;
      *(uint **)((int)puVar17 + -0xc) = unaff_r6;
      *(uint **)((int)puVar17 + -0x10) = puVar20;
      *(uint **)((int)puVar17 + -0x14) = puVar7;
      puVar7 = (uint *)0x0;
      puVar25 = (uint *)((int)puVar17 + -0x50);
      *(undefined4 *)((int)puVar17 + -0x4c) = 0;
      *(undefined4 *)((int)puVar17 + -0x48) = 0;
      *(undefined4 *)((int)puVar17 + -0x44) = 0;
      *(undefined4 *)((int)puVar17 + -0x40) = 0;
      *(undefined4 *)((int)puVar17 + -0x3c) = 0;
      *(undefined4 *)((int)puVar17 + -0x38) = 0;
      *(undefined4 *)((int)puVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar22);
      FUN_0ca572b0(iVar22,0xca56dc9,(undefined1 *)((int)puVar17 + -0x50));
      iVar14 = *(int *)(iVar22 + 0x14);
      *(int *)((int)puVar17 + -0x40) = *(int *)((int)puVar17 + -0x40) + 0x170;
      iVar24 = *(int *)(iVar22 + 0x18);
      uVar26 = *(undefined4 *)(iVar22 + 0x164);
      *(int *)((int)puVar17 + -0x50) = iVar14 + 0x170;
      *(int *)((int)puVar17 + -0x38) = iVar24 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar17 + -0x34),uVar26);
      puVar15 = (uint *)(*(int *)((int)puVar17 + -0x40) + *(int *)((int)puVar17 + -0x3c));
      cVar23 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar17 + -0x50));
      *(int *)((int)puVar17 + -0x40) =
           *(int *)((int)puVar17 + -0x40) - *(int *)((int)puVar17 + -0x20);
      *(int *)((int)puVar17 + -0x3c) =
           *(int *)((int)puVar17 + -0x20) + *(int *)((int)puVar17 + -0x3c);
      if (puVar15 == *(uint **)((int)puVar17 + -0x50)) {
        uVar12 = *(uint *)((int)puVar17 + -0x4c);
        uVar10 = *(uint *)((int)puVar17 + -0x48);
        uVar11 = *(uint *)((int)puVar17 + -0x44);
        *puVar19 = *(uint *)((int)puVar17 + -0x50);
        puVar19[1] = uVar12;
        puVar19[2] = uVar10;
        puVar19[3] = uVar11;
        uVar12 = *(uint *)((int)puVar17 + -0x3c);
        uVar10 = *(uint *)((int)puVar17 + -0x38);
        puVar19[4] = *(uint *)((int)puVar17 + -0x40);
        puVar19[5] = uVar12;
        puVar19[6] = uVar10;
        return puVar19;
      }
      uVar27 = 0xca56ef3;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar20 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar17 + -0x54) = uVar27;
        *(undefined1 **)((int)puVar17 + -0x58) = (undefined1 *)((int)puVar17 + -0x50);
        *(undefined4 *)((int)puVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar26,(undefined1 *)((int)puVar17 + -0x7c));
        *(undefined4 *)((int)puVar17 + -0x88) = *(undefined4 *)((int)puVar17 + -0x6c);
        *(undefined4 *)((int)puVar17 + -0x8c) = *(undefined4 *)((int)puVar17 + -0x78);
        *(undefined4 *)((int)puVar17 + -0x90) = *(undefined4 *)((int)puVar17 + -0x74);
        *(undefined4 *)((int)puVar17 + -0x94) = *(undefined4 *)((int)puVar17 + -0x7c);
        *(undefined4 *)((int)puVar17 + -0x98) = *(undefined4 *)((int)puVar17 + -0x70);
        puVar20 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar20;
      }
    } while( true );
  }
  if ((puVar20[0x59] == 0) || (puVar17 = (uint *)FUN_0ca55ee0(), (int)puVar17 < 0)) {
    iVar22 = FUN_0ca42594(puVar20);
    if (iVar22 < 0) {
      uVar10 = 0;
      puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar20,puVar7);
      uVar10 = puVar19[-2];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar7,puStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r4,unaff_r5);
        iVar22 = FUN_0ca42720(puVar20);
        if (iVar22 < 0) goto LAB_0ca56cc4;
        puVar20 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar20;
      }
      puVar19[-2] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar7 = puVar19 + -3;
      puVar20[7] = puVar20[7] - uVar10;
      puVar17 = (uint *)((int)puVar7 + uVar10);
      uVar12 = puVar17[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar10;
        puVar17[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar11 = puVar17[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar13 = puVar17[2];
        *(uint *)(uVar11 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar17[3];
        }
        uVar10 = uVar10 + uVar12;
        puVar19[-2] = puVar19[-2] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar17 = unaff_r6;
      }
      if ((int)(puVar19[-2] << 0x1e) < 0) {
        puVar7 = (uint *)((int)puVar7 - puVar19[-3]);
        uVar12 = puVar7[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar19[-3] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        uVar13 = puVar7[2];
        *(uint *)(uVar11 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar7[3];
        }
        uVar10 = uVar10 + (uVar12 & 0xfffffffc);
        puVar7[1] = puVar7[1] & 3 | uVar10;
        *puVar17 = uVar10;
      }
      uVar10 = puVar7[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar12 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar10 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar22 = iVar14 + 0x2c;
      }
      else {
        iVar22 = 0x14c;
        iVar14 = 0x120;
      }
      uVar12 = iVar14 + (int)puVar20;
      uVar29 = CONCAT44(iVar22 + (int)puVar20,puVar7);
      uVar13 = iVar22 + (int)puVar20;
      uVar4 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar4;
        uVar12 = *(uint *)(uVar10 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar11 <= uVar12)) {
          *(uint **)(uVar13 + 8) = puVar7;
          puVar7[2] = uVar10;
          puVar7[3] = uVar13;
          *(uint **)(uVar10 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar10 + 8);
        uVar13 = uVar10;
        uVar4 = uVar12;
      } while (uVar12 != 0);
    }
    *(uint **)(uVar10 + 8) = puVar7;
    puVar7[2] = uVar12;
    puVar7[3] = uVar10;
LAB_0ca56be2:
    while (puVar17 = (uint *)FUN_0ca42720(puVar20), (int)puVar17 < 0) {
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
      uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar22 = (int)uVar29;
      *(int *)(uVar12 + 0x34) = iVar22;
      *(uint *)(iVar22 + 8) = uVar11;
      *(int *)(iVar22 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
    }
  }
  return puVar17;
code_r0x0cb96012:
  sVar9 = sVar9 + 1;
  iVar14 = iVar24;
  if (sVar3 == sVar9) {
LAB_0cb9601a:
    sVar9 = 0;
    goto LAB_0cb9601c;
  }
  goto LAB_0cb96008;
}


