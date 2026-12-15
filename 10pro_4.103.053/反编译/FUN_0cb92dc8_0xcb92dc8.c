// FUN_0cb92dc8 @ 0xcb92dc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb94bce) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cb92dc8(uint *param_1)

{
  undefined *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined2 *puVar5;
  uint *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  undefined *puVar17;
  ushort *puVar18;
  uint *unaff_r4;
  int iVar19;
  undefined4 *puVar20;
  undefined *puVar21;
  undefined4 unaff_r5;
  uint *puVar22;
  uint *puVar23;
  uint *unaff_r6;
  undefined1 uVar24;
  ushort uVar25;
  undefined **ppuVar26;
  undefined **ppuVar27;
  char cVar28;
  char cVar29;
  bool bVar30;
  undefined8 uVar31;
  uint **ppuStack_38;
  uint uStack_34;
  int iStack_30;
  ushort *puStack_2c;
  undefined *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  *(undefined1 *)((int)param_1 + 9) = 3;
  sVar9 = (short)*param_1;
  for (iVar19 = *(int *)*piRam2014fa64; (iVar19 != 0 && (*(short *)(iVar19 + 0x28) != sVar9));
      iVar19 = *(int *)(iVar19 + -4)) {
  }
  if (*(char *)((int)param_1 + 10) < '\0') {
    bVar12 = (byte)param_1[2] | 8;
  }
  else {
    iVar15 = FUN_0cbaec6c(iVar19 + 0x20,2,0);
    uVar11 = (uint)(byte)param_1[2];
    bVar30 = -1 < iVar15 << 0x1e;
    if (bVar30) {
      uVar11 = uVar11 | 8;
    }
    bVar12 = (byte)uVar11;
    if (bVar30) {
      *(byte *)(param_1 + 2) = bVar12;
    }
    sVar9 = (short)*param_1;
    if (*(char *)((int)param_1 + 10) == '\x01') {
      if ((int)(uVar11 << 0x1d) < 0) {
        puStack_20 = (uint *)0x0;
        uStack_1c = CONCAT22(0x101,sVar9);
        FUN_0cb98a1c(&puStack_20,0x1f2);
        sVar9 = (short)*param_1;
      }
      goto LAB_0cb92e02;
    }
  }
  *(byte *)(param_1 + 2) = bVar12 | 1;
LAB_0cb92e02:
  puVar17 = (undefined *)0x0;
  while (puVar17 = (undefined *)FUN_0cb94a44(puVar17,sVar9), puVar17 != (undefined *)0x0) {
    if (puVar17[9] == '\x11') goto LAB_0cb92e36;
    sVar9 = (short)*param_1;
  }
  puStack_28 = puVar17;
  FUN_0cb94474(iVar19,param_1,200);
  puStack_18 = unaff_r4;
  puVar6 = (uint *)FUN_0cb92ac0((short)*param_1);
  uVar25 = (ushort)puVar6[10];
  puVar22 = *(uint **)(*piRam2014fa64 + 0x20);
  while( true ) {
    if (puVar22 == (uint *)0x0) {
      return puVar6;
    }
    if ((ushort)puVar22[1] == uVar25) break;
    puVar22 = (uint *)puVar22[0xffffffff];
  }
  bVar12 = *(byte *)((int)puVar22 + 9);
  puVar4 = (uint *)puVar22[0xffffffff];
  puVar23 = puVar6;
  while (puVar3 = puVar4, bVar12 = bVar12 >> 4, puVar3 != (uint *)0x0) {
    while ((ushort)puVar3[1] != uVar25) {
      puVar3 = (uint *)puVar3[0xffffffff];
      if (puVar3 == (uint *)0x0) {
        if (bVar12 != 6) {
          return puVar23;
        }
        goto LAB_0cb9614c;
      }
    }
    if ((bVar12 == 6) && ((int)((uint)*(byte *)((int)puVar22 + 0x12) << 0x1f) < 0)) {
      puVar23 = (uint *)FUN_0cb95dcc(puVar22,puVar6,param_1);
      uVar25 = (ushort)puVar6[10];
    }
    bVar12 = *(byte *)((int)puVar3 + 9);
    puVar22 = puVar3;
    puVar4 = (uint *)puVar3[0xffffffff];
  }
  if (bVar12 != 6) {
    return puVar23;
  }
LAB_0cb9614c:
  if (-1 < (int)((uint)*(byte *)((int)puVar22 + 0x12) << 0x1f)) {
    return puVar23;
  }
  uVar11 = (uint)*(byte *)((int)puVar22 + 0x12);
  if (((int)(uVar11 << 0x1d) < 0) || (-1 < (int)((uint)*(byte *)((int)puVar6 + 0x2f) << 0x1f))) {
    if (((param_1 == (uint *)0x0) || (*(char *)((int)param_1 + 9) != '\x03')) ||
       ((*(char *)((int)param_1 + 10) != *(char *)((int)puVar22 + 0xb) &&
        (*(char *)((int)puVar22 + 0xb) != '\0')))) {
      uVar24 = 0xc3;
    }
    else {
      uVar25 = *(ushort *)puVar22[3];
      for (puVar18 = *(ushort **)(*piRam2014fa64 + 0x10); puVar18 != (ushort *)0x0;
          puVar18 = *(ushort **)(puVar18 + -2)) {
        if ((uint *)(uint)puVar18[1] == (uint *)(uint)uVar25) {
          if ((-1 < (int)((uint)*puVar18 << 0x12)) || ((param_1[2] & 8) != 0)) {
            *(byte *)((int)puVar22 + 0x12) = *(byte *)((int)puVar22 + 0x12) & 0xfe;
            if (*(char *)((int)param_1 + 9) != '\x03') {
              return (uint *)(uint)uVar25;
            }
            bVar12 = *(byte *)((int)puVar22 + 9);
            switch(bVar12 >> 4) {
            case 1:
              if ((int)((uint)(byte)param_1[2] << 0x1f) < 0) {
                return puVar22;
              }
              *(byte *)(param_1 + 2) = (byte)param_1[2] | 1;
              puVar6 = (uint *)FUN_0cb96b2c(2,(ushort)puVar22[3]);
              break;
            case 2:
              puVar6 = (uint *)FUN_0cb96d88((ushort)puVar22[3],*(ushort *)((int)puVar22 + 0xe));
              break;
            case 3:
              uVar8 = FUN_0cb92ac0((short)*param_1);
              puVar23 = (uint *)0x0;
              do {
                puVar23 = (uint *)FUN_0cb93d30(uVar8,puVar23,2);
                if (puVar23 == (uint *)0x0) {
                  return (uint *)0x0;
                }
                if (*(ushort *)((int)puVar22 + 0xe) < (ushort)*puVar23) {
                  return puVar23;
                }
              } while ((((ushort)*puVar23 < (ushort)puVar22[3]) ||
                       (bVar12 = *(byte *)((int)puVar23 + 6), (bVar12 & 0x30) == 0)) ||
                      (iVar19 = FUN_0cb93e34(puVar23,0x2902), iVar19 == 0));
              if ((char)puVar22[4] == '\0') {
                bVar12 = (byte)((bVar12 & 0x30) >> 4);
              }
              else {
                bVar12 = 0;
              }
              ppuStack_38 = &puStack_24;
              puStack_24._0_2_ = (ushort)bVar12;
              puVar6 = (uint *)FUN_0cb96f90(param_1,0x12,iVar19,2);
              *(ushort *)(puVar22 + 3) = (ushort)*puVar23;
              break;
            default:
              if (bVar12 == 0x50) {
                puVar6 = (uint *)FUN_0cb96b58((ushort)puVar22[3],*(ushort *)((int)puVar22 + 0xe));
              }
              else if (bVar12 == 0x55) {
                puVar6 = (uint *)FUN_0cb96b94((ushort)puVar22[3],*(ushort *)((int)puVar22 + 0xe),
                                              0x2800,puVar22[4]);
              }
              else {
                puVar6 = (uint *)FUN_0cb96bf8();
              }
              break;
            case 6:
              if (bVar12 == 0x6a) {
                uVar8 = 0x1b;
              }
              else {
                uVar8 = 0x1d;
              }
              puVar5 = (undefined2 *)puVar22[3];
              uVar2 = puVar5[1];
code_r0x0cb942e2:
              ppuStack_38 = (uint **)(puVar5 + 2);
              puVar6 = (uint *)FUN_0cb96f90(param_1,uVar8,*puVar5,uVar2);
              break;
            case 7:
              if (bVar12 < 0x78) {
                if (bVar12 < 0x75) {
                  puVar5 = (undefined2 *)puVar22[3];
                  if (bVar12 == 0x70) {
                    uVar8 = 0x52;
                  }
                  else if (bVar12 == 0x71) {
                    uVar8 = 0xd2;
                  }
                  else {
                    uVar8 = 0x12;
                  }
code_r0x0cb94362:
                  uVar2 = puVar5[1];
                  goto code_r0x0cb942e2;
                }
                uVar11 = (uint)(ushort)puVar22[5];
                if (uVar11 == 0xffff) {
                  puVar6 = (uint *)FUN_0cb970c8(0);
                }
                else {
                  puVar5 = (undefined2 *)puVar22[3];
                  if (puVar5 == (undefined2 *)0x0) {
                    puVar6 = (uint *)FUN_0cb970c8(1);
                  }
                  else {
                    iStack_30 = (int)puVar5 + uVar11 + 4;
                    puStack_2c = (ushort *)((int)puVar22 + 0x16);
                    ppuStack_38 = (uint **)((ushort)puVar5[1] - uVar11 & 0xffff);
                    uStack_34 = uVar11;
                    puVar6 = (uint *)FUN_0cb9703c(0x16,(short)*param_1,(short)param_1[1],*puVar5);
                  }
                }
              }
              else {
                if (bVar12 != 0x7a) {
                  uVar8 = 0x12;
                  puVar5 = (undefined2 *)puVar22[3];
                  goto code_r0x0cb94362;
                }
                puVar6 = (uint *)FUN_0cb970f0(puVar22,param_1);
              }
              break;
            case 8:
              puVar6 = (uint *)FUN_0cb96e1c(puVar22,(short)param_1[1]);
            }
            if (puVar6 == (uint *)0x0) {
              return (uint *)0x0;
            }
            iVar19 = *piRam2014fa64;
            puVar20 = (undefined4 *)FUN_0cb5fdb4(0xc);
            puVar23 = (uint *)FUN_0cb5fdd0(iVar19 + 0x28,puVar20);
            *(ushort *)((int)puVar20 + 6) = *(ushort *)((int)puVar22 + 6);
            sVar9 = *(short *)((int)param_1 + 2);
            *puVar20 = puVar6;
            *(short *)(puVar20 + 1) = sVar9;
            *(undefined1 *)((int)puVar20 + 10) = 1;
            *(undefined1 *)(puVar20 + 2) =
                 *(undefined1 *)((int)puVar6 + *(ushort *)((int)puVar6 + 2) + 4);
            if (*(char *)((int)param_1 + 9) != '\x03') {
              return puVar23;
            }
            uVar11 = 0;
            puVar20 = *(undefined4 **)(*piRam2014fa64 + 0x28);
            puVar22 = param_1;
            do {
              if (puVar20 == (undefined4 *)0x0) {
                return puVar22;
              }
              while (*(short *)(puVar20 + 1) != *(short *)((int)param_1 + 2)) {
                puVar20 = (undefined4 *)puVar20[-1];
                if (puVar20 == (undefined4 *)0x0) {
                  return puVar22;
                }
              }
              bVar12 = *(byte *)(puVar20 + 2);
              if ((int)((uint)*(byte *)((int)puVar20 + 10) << 0x1f) < 0) {
                if (bVar12 == 0x1d) {
                  puVar22 = (uint *)(uVar11 << 0x18);
                  if ((int)puVar22 < 0) goto LAB_0cb94070;
                  uVar11 = uVar11 | 0x80;
                }
                else if (bVar12 < 0x1e) {
                  if (bVar12 != 0x1b) {
                    if ((int)(uVar11 << 0x19) < 0) goto LAB_0cb94070;
                    if (bVar12 == 2) {
                      uVar11 = 0xc0;
                    }
                    else {
                      if (1 < bVar12) goto LAB_0cb9409e;
LAB_0cb940a2:
                      uVar11 = uVar11 | 0x40;
                    }
                  }
                }
                else if ((bVar12 & 0x7f) == 0x52) {
                  if (bVar12 != 0x52) {
LAB_0cb940fe:
                    if (bVar12 != 0xd2) {
                      uVar11 = uVar11 | 0x40;
                    }
                  }
                }
                else if (bVar12 != 0x23) {
                  if ((int)(uVar11 << 0x19) < 0) goto LAB_0cb94070;
                  if (bVar12 != 0x52) {
LAB_0cb9409e:
                    if (bVar12 < 0x53) goto LAB_0cb940a2;
                    goto LAB_0cb940fe;
                  }
                }
                FUN_0cb93c7c(param_1,*puVar20);
                *(undefined1 *)((int)puVar20 + 9) = *(undefined1 *)((int)param_1 + 7);
                *(byte *)((int)puVar20 + 10) = *(byte *)((int)puVar20 + 10) & 0xfe;
                puStack_28 = &UNK_0cb94c29;
                puStack_24 = (uint *)0x2cd74c00;
                puVar22 = (uint *)FUN_0cb604e0(puVar20,puVar20,30000,1);
              }
              else if (bVar12 == 0x1d) {
                uVar11 = uVar11 | 0x80;
              }
              else if (bVar12 < 0x1e) {
                if (bVar12 == 2) {
                  uVar11 = 0xc0;
                }
                else if (bVar12 != 0x1b) goto LAB_0cb940da;
              }
              else if (((bVar12 & 0x7f) != 0x52) && (bVar12 != 0x23)) {
LAB_0cb940da:
                uVar11 = uVar11 | 0x40;
              }
LAB_0cb94070:
              puVar20 = (undefined4 *)puVar20[-1];
            } while( true );
          }
          FUN_0cb971d4(param_1);
          uVar24 = 0xf;
          uVar11 = (uint)*(byte *)((int)puVar22 + 0x12);
          goto LAB_0cb95df2;
        }
      }
      uVar24 = 1;
    }
  }
  else {
    uVar24 = 199;
  }
LAB_0cb95df2:
  if (((int)(uVar11 << 0x1f) < 0) &&
     (puVar6 = (uint *)FUN_0cbaec6c(puVar6 + 8,8,0), -1 < (int)puVar6 << 0x1c)) {
    return puVar6;
  }
  puStack_20 = puStack_18;
  uStack_1c = unaff_r5;
  puStack_18 = unaff_r6;
  FUN_0cb5ff10(*piRam2014fa64 + 0x20,puVar22);
  if ((int)((uint)*(byte *)((int)puVar22 + 10) << 0x1f) < 0) {
    FUN_0cbaec44();
  }
  iVar19 = *piRam2014fa64;
  puVar20 = *(undefined4 **)(iVar19 + 0x28);
  while (puVar20 != (undefined4 *)0x0) {
    while (*(ushort *)((int)puVar20 + 6) != *(ushort *)((int)puVar22 + 6)) {
      puVar20 = (undefined4 *)puVar20[-1];
      if (puVar20 == (undefined4 *)0x0) goto LAB_0cb94bba;
    }
    FUN_0cb5ff10(iVar19 + 0x28,puVar20);
    if ((int)((uint)*(byte *)((int)puVar20 + 10) << 0x1f) < 0) {
      FUN_0cbb5f4c(*puVar20);
    }
    else {
      FUN_0cb603ac(puVar20);
    }
    FUN_0cb61110(puVar20);
    FUN_0cbb5f4c(puVar20 + -1);
    iVar19 = *piRam2014fa64;
    puVar20 = *(undefined4 **)(iVar19 + 0x28);
  }
LAB_0cb94bba:
  uVar2 = FUN_0cb94abc(puVar22);
  puVar5 = (undefined2 *)FUN_0cbb5f3c(4);
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *puVar5 = uVar2;
  *(undefined1 *)(puVar5 + 1) = uVar24;
  if ((code *)*puVar22 == (code *)0x0) {
    FUN_0cbb5f4c();
  }
  else {
    if (param_1 == (uint *)0x0) {
      sVar9 = 0;
    }
    else {
      sVar9 = *(short *)((int)param_1 + 2);
    }
    (*(code *)*puVar22)((ushort)puVar22[1],sVar9,
                        ((ushort)puVar22[2] & 0xff) << 8 | (uint)(ushort)((ushort)puVar22[2] >> 8) |
                        0x20000);
  }
  puVar23 = puStack_18;
  puVar6 = puRam20133f48;
  cVar29 = SBORROW4((int)puVar22,4);
  puVar4 = puVar22 + 0xffffffff;
  cVar28 = (int)puVar4 < 0;
  puVar17 = (undefined *)0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar27 = (undefined **)&stack0xfffffff0;
  iVar19 = FUN_0ca57a5c();
  if (iVar19 == 0) {
    uVar11 = 0xca56dc5;
    uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar19 = (int)((ulonglong)uVar31 >> 0x20);
    puVar22 = (uint *)uVar31;
    if (cVar28 != cVar29) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    ppuVar26 = &puStack_28;
    puVar3 = (uint *)(puVar22[1] & 0xfffffffc);
    puStack_28 = puVar17;
    puStack_24 = puVar4;
    puStack_18 = (uint *)ppuVar27;
    if ((puVar22[1] & 1) == 0) {
      if ((uint *)0xf < puVar3) {
        puVar4 = (uint *)puVar22[3];
        puVar6 = (uint *)puVar4[2];
        if (puVar6 != puVar22) goto LAB_0ca56e2e;
        puVar4 = (uint *)puVar4[1];
        if (puVar3 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (uint *)puVar6[2];
        if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
        goto LAB_0ca56e04;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar3) {
      puVar22 = (uint *)(*(int *)(iVar19 + 8) + 1);
      *(uint **)(iVar19 + 8) = puVar22;
      *(int *)(iVar19 + 0x10) = *(int *)(iVar19 + 0x10) + (int)puVar3;
      return puVar22;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar23 = (uint *)puVar4[3];
      cVar28 = SBORROW4((int)puVar23,(int)puVar6);
      if (puVar23 == puVar6) {
        if (puVar4[1] < 4) {
LAB_0ca56e04:
          iVar19 = (int)((ulonglong)uVar31 >> 0x20);
          *(int *)(iVar19 + 0x14) = *(int *)(iVar19 + 0x14) + (int)puVar3;
          *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
          puVar22 = *(uint **)((int)uVar31 + 4);
          if (*(uint **)(iVar19 + 0xc) < puVar22) {
            *(uint **)(iVar19 + 0xc) = puVar3;
          }
          return puVar22;
        }
        puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
        cVar28 = SBORROW4((int)puVar4,(int)puVar3);
        if (puVar3 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar29 = '\0';
      uVar11 = 0xca56e63;
      uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar27 = ppuVar26;
      if (cVar29 != cVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar19 = (int)((ulonglong)uVar31 >> 0x20);
      puVar22 = (uint *)uVar31;
      ppuVar27[-1] = (undefined *)uVar11;
      ppuVar27[-2] = (undefined *)ppuVar27;
      ppuVar27[-3] = (undefined *)puVar23;
      ppuVar27[-4] = (undefined *)puVar6;
      ppuVar27[-5] = (undefined *)puVar4;
      ppuVar26 = ppuVar27 + -0x14;
      ppuVar27[-0x13] = (undefined *)0x0;
      ppuVar27[-0x12] = (undefined *)0x0;
      ppuVar27[-0x11] = (undefined *)0x0;
      ppuVar27[-0x10] = (undefined *)0x0;
      ppuVar27[-0xf] = (undefined *)0x0;
      ppuVar27[-0xe] = (undefined *)0x0;
      ppuVar27[-0x14] = (undefined *)0x0;
      FUN_0ca56f38(iVar19);
      FUN_0ca572b0(iVar19,0xca56dc9,ppuVar27 + -0x14);
      iVar15 = *(int *)(iVar19 + 0x14);
      ppuVar27[-0x10] = (undefined *)((int)ppuVar27[-0x10] + 0x170);
      iVar16 = *(int *)(iVar19 + 0x18);
      uVar8 = *(undefined4 *)(iVar19 + 0x164);
      ppuVar27[-0x14] = (undefined *)(iVar15 + 0x170);
      ppuVar27[-0xe] = (undefined *)(iVar16 + 0x170);
      FUN_0ca56148(ppuVar27 + -0xd,uVar8);
      puVar3 = (uint *)((int)ppuVar27[-0x10] + (int)ppuVar27[-0xf]);
      cVar28 = SBORROW4((int)puVar3,(int)ppuVar27[-0x14]);
      ppuVar27[-0x10] = (undefined *)((int)ppuVar27[-0x10] - (int)ppuVar27[-8]);
      ppuVar27[-0xf] = (undefined *)((int)ppuVar27[-8] + (int)ppuVar27[-0xf]);
      if (puVar3 == (uint *)ppuVar27[-0x14]) {
        uVar11 = (uint)ppuVar27[-0x13];
        uVar10 = (uint)ppuVar27[-0x12];
        uVar13 = (uint)ppuVar27[-0x11];
        *puVar22 = (uint)ppuVar27[-0x14];
        puVar22[1] = uVar11;
        puVar22[2] = uVar10;
        puVar22[3] = uVar13;
        uVar11 = (uint)ppuVar27[-0xf];
        uVar10 = (uint)ppuVar27[-0xe];
        puVar22[4] = (uint)ppuVar27[-0x10];
        puVar22[5] = uVar11;
        puVar22[6] = uVar10;
        return puVar22;
      }
      uVar11 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      puVar4 = (uint *)0x0;
      if (cVar28 == '\0') {
        ppuVar27[-0x15] = (undefined *)uVar11;
        ppuVar27[-0x16] = (undefined *)(ppuVar27 + -0x14);
        ppuVar27[-0x17] = (undefined *)0x0;
        FUN_0ca5553c(uVar8,ppuVar27 + -0x1f);
        ppuVar27[-0x22] = ppuVar27[-0x1b];
        ppuVar27[-0x23] = ppuVar27[-0x1e];
        ppuVar27[-0x24] = ppuVar27[-0x1d];
        ppuVar27[-0x25] = ppuVar27[-0x1f];
        ppuVar27[-0x26] = ppuVar27[-0x1c];
        puVar22 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar22;
      }
    } while( true );
  }
  if ((puVar6[0x59] != 0) && (puVar3 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar3)) {
    return puVar3;
  }
  iVar19 = FUN_0ca42594(puVar6);
  if (iVar19 < 0) {
    puVar14 = (undefined *)0x0;
    puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar6,puVar4);
    uVar11 = puVar22[0xfffffffe];
    puVar23 = (uint *)(uVar11 & 1);
    if (puVar23 == (uint *)0x0) {
      func_0x0cbbb510(&ppuStack_38,0,0x20);
      FUN_0c9e8620(0,&ppuStack_38,8,0);
      puVar17 = (undefined *)0x2ce28000;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,ppuStack_38,uStack_34,iStack_30,puStack_2c,
                   puStack_28,puStack_24,puStack_20,uStack_1c);
      iVar19 = FUN_0ca42720(puVar6);
      if (iVar19 < 0) goto LAB_0ca56cc4;
      puVar22 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar22;
    }
    puVar22[0xfffffffe] = uVar11 & 0xfffffffe;
    uVar11 = uVar11 & 0xfffffffc;
    puVar4 = puVar22 + 0xfffffffd;
    puVar6[7] = puVar6[7] - uVar11;
    puVar3 = (uint *)((int)puVar4 + uVar11);
    puVar17 = (undefined *)puVar3[1];
    if ((int)puVar17 << 0x1e < 0) goto LAB_0ca56cce;
    puVar23 = (uint *)((int)puVar17 << 0x1f);
    if ((int)puVar23 < 0) {
      *puVar3 = uVar11;
      puVar3[1] = (uint)puVar17 | 2;
    }
    else {
      puVar17 = (undefined *)((uint)puVar17 & 0xfffffffc);
      puVar23 = (uint *)((int)puVar3 + (int)puVar17);
      if (-1 < (int)(puVar23[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(undefined **)((int)puVar3 + (int)puVar17) != puVar17) goto LAB_0ca56cd8;
      uVar10 = puVar3[3];
      if (uVar10 == 0) goto LAB_0ca56d04;
      uVar13 = puVar3[2];
      *(uint *)(uVar10 + 8) = uVar13;
      if (uVar13 != 0) {
        *(uint *)(uVar13 + 0xc) = puVar3[3];
      }
      uVar11 = uVar11 + (int)puVar17;
      puVar22[0xfffffffe] = puVar22[0xfffffffe] & 3 | uVar11;
      *puVar23 = uVar11;
      puVar3 = puVar23;
    }
    if ((int)(puVar22[0xfffffffe] << 0x1e) < 0) {
      puVar4 = (uint *)((int)puVar4 - puVar22[0xfffffffd]);
      puVar17 = (undefined *)puVar4[1];
      puVar23 = (uint *)((int)puVar17 << 0x1f);
      if ((int)puVar23 < 0) goto LAB_0ca56ce2;
      if (puVar22[0xfffffffd] != ((uint)puVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar10 = puVar4[3];
      if (uVar10 == 0) goto LAB_0ca56d0c;
      uVar13 = puVar4[2];
      *(uint *)(uVar10 + 8) = uVar13;
      if (uVar13 != 0) {
        *(uint *)(uVar13 + 0xc) = puVar4[3];
      }
      uVar11 = uVar11 + ((uint)puVar17 & 0xfffffffc);
      puVar4[1] = puVar4[1] & 3 | uVar11;
      *puVar3 = uVar11;
    }
    puVar14 = (undefined *)puVar4[1];
    puVar21 = (undefined *)((uint)puVar14 & 0xfffffffc);
    puVar17 = puVar14;
    if (puVar21 < (undefined *)0x10) goto LAB_0ca56cec;
    puVar17 = (undefined *)((int)puVar14 << 0x1f);
    if ((int)puVar17 < 0) goto LAB_0ca56cf8;
    if (puVar21 < (undefined *)0x400000) {
      iVar15 = (0x1f - LZCOUNT((uint)puVar14 >> 4)) * 0x10;
      iVar19 = iVar15 + 0x2c;
    }
    else {
      iVar19 = 0x14c;
      iVar15 = 0x120;
    }
    puVar17 = (undefined *)(iVar15 + (int)puVar6);
    uVar31 = CONCAT44((undefined *)(iVar19 + (int)puVar6),puVar4);
    puVar7 = (undefined *)(iVar19 + (int)puVar6);
    puVar1 = *(undefined **)(puVar17 + 0x34);
    if (*(undefined **)(puVar17 + 0x34) == (undefined *)0x0) {
      uVar10 = 0;
      goto LAB_0ca56d14;
    }
    do {
      puVar14 = puVar1;
      puVar17 = *(undefined **)(puVar14 + 4);
      if ((puVar17 == (undefined *)0x0) ||
         (puVar17 = (undefined *)((uint)puVar17 & 0xfffffffc), puVar21 <= puVar17)) {
        *(uint **)(puVar7 + 8) = puVar4;
        puVar4[2] = (uint)puVar14;
        puVar4[3] = (uint)puVar7;
        *(uint **)(puVar14 + 0xc) = puVar4;
        goto LAB_0ca56be2;
      }
      puVar17 = *(undefined **)(puVar14 + 8);
      puVar7 = puVar14;
      puVar1 = puVar17;
    } while (puVar17 != (undefined *)0x0);
  }
  *(uint **)(puVar14 + 8) = puVar4;
  puVar4[2] = (uint)puVar17;
  puVar4[3] = (uint)puVar14;
LAB_0ca56be2:
  while (puVar22 = (uint *)FUN_0ca42720(puVar6), (int)puVar22 < 0) {
    FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
    FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar23);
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
    uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar19 = (int)uVar31;
    *(int *)(puVar17 + 0x34) = iVar19;
    *(uint *)(iVar19 + 8) = uVar10;
    *(int *)(iVar19 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
  }
  return puVar22;
LAB_0cb92e36:
  FUN_0cb94b4c(puVar17,param_1,0);
  sVar9 = (short)*param_1;
  goto LAB_0cb92e02;
}


