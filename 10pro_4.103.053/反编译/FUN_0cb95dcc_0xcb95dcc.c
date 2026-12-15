// FUN_0cb95dcc @ 0xcb95dcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb94bce) */

uint * FUN_0cb95dcc(uint *param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined2 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  ushort *puVar19;
  undefined4 *puVar20;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined1 uVar21;
  uint *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  uint **ppuStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar13 = (uint)*(byte *)((int)param_1 + 0x12);
  if (((int)(uVar13 << 0x1d) < 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f))) {
    if (((param_3 == (uint *)0x0) || (*(char *)((int)param_3 + 9) != '\x03')) ||
       ((*(char *)((int)param_3 + 10) != *(char *)((int)param_1 + 0xb) &&
        (*(char *)((int)param_1 + 0xb) != '\0')))) {
      uVar21 = 0xc3;
    }
    else {
      uVar1 = *(ushort *)param_1[3];
      for (puVar19 = *(ushort **)(*piRam2014fa64 + 0x10); puVar19 != (ushort *)0x0;
          puVar19 = *(ushort **)(puVar19 + -2)) {
        if ((uint *)(uint)puVar19[1] == (uint *)(uint)uVar1) {
          if (((int)((uint)*puVar19 << 0x12) < 0) && ((param_3[2] & 8) == 0)) {
            FUN_0cb971d4(param_3);
            uVar21 = 0xf;
            uVar13 = (uint)*(byte *)((int)param_1 + 0x12);
            goto LAB_0cb95df2;
          }
          *(byte *)((int)param_1 + 0x12) = *(byte *)((int)param_1 + 0x12) & 0xfe;
          if (*(char *)((int)param_3 + 9) != '\x03') {
            return (uint *)(uint)uVar1;
          }
          bVar14 = *(byte *)((int)param_1 + 9);
          switch(bVar14 >> 4) {
          case 1:
            if ((int)((uint)(byte)param_3[2] << 0x1f) < 0) {
              return param_1;
            }
            *(byte *)(param_3 + 2) = (byte)param_3[2] | 1;
            iVar8 = FUN_0cb96b2c(2,(short)param_1[3]);
            goto LAB_0cb941ee;
          case 2:
            iVar8 = FUN_0cb96d88((short)param_1[3],*(undefined2 *)((int)param_1 + 0xe));
            goto LAB_0cb941ee;
          case 3:
            uVar23 = FUN_0cb92ac0((short)*param_3);
            puVar10 = (uint *)0x0;
            do {
              puVar10 = (uint *)FUN_0cb93d30(uVar23,puVar10,2);
              if (puVar10 == (uint *)0x0) {
                return (uint *)0x0;
              }
              if (*(ushort *)((int)param_1 + 0xe) < (ushort)*puVar10) {
                return puVar10;
              }
            } while ((((ushort)*puVar10 < (ushort)param_1[3]) ||
                     (bVar14 = *(byte *)((int)puVar10 + 6), (bVar14 & 0x30) == 0)) ||
                    (iVar8 = FUN_0cb93e34(puVar10,0x2902), iVar8 == 0));
            if ((char)param_1[4] == '\0') {
              bVar14 = (byte)((bVar14 & 0x30) >> 4);
            }
            else {
              bVar14 = 0;
            }
            ppuStack_38 = &puStack_24;
            puStack_24._0_2_ = (ushort)bVar14;
            iVar8 = FUN_0cb96f90(param_3,0x12,iVar8,2);
            *(ushort *)(param_1 + 3) = (ushort)*puVar10;
LAB_0cb941ee:
            if (iVar8 == 0) {
              return (uint *)0x0;
            }
            iVar16 = *piRam2014fa64;
            piVar7 = (int *)FUN_0cb5fdb4(0xc);
            puVar10 = (uint *)FUN_0cb5fdd0(iVar16 + 0x28,piVar7);
            *(undefined2 *)((int)piVar7 + 6) = *(undefined2 *)((int)param_1 + 6);
            uVar3 = *(undefined2 *)((int)param_3 + 2);
            *piVar7 = iVar8;
            *(undefined2 *)(piVar7 + 1) = uVar3;
            *(undefined1 *)((int)piVar7 + 10) = 1;
            *(undefined1 *)(piVar7 + 2) = *(undefined1 *)(iVar8 + *(ushort *)(iVar8 + 2) + 4);
            if (*(char *)((int)param_3 + 9) != '\x03') {
              return puVar10;
            }
            uVar13 = 0;
            puVar20 = *(undefined4 **)(*piRam2014fa64 + 0x28);
            puVar10 = param_3;
            do {
              if (puVar20 == (undefined4 *)0x0) {
                return puVar10;
              }
              while (*(short *)(puVar20 + 1) != *(short *)((int)param_3 + 2)) {
                puVar20 = (undefined4 *)puVar20[-1];
                if (puVar20 == (undefined4 *)0x0) {
                  return puVar10;
                }
              }
              bVar14 = *(byte *)(puVar20 + 2);
              if ((int)((uint)*(byte *)((int)puVar20 + 10) << 0x1f) < 0) {
                if (bVar14 == 0x1d) {
                  puVar10 = (uint *)(uVar13 << 0x18);
                  if ((int)puVar10 < 0) goto LAB_0cb94070;
                  uVar13 = uVar13 | 0x80;
                }
                else if (bVar14 < 0x1e) {
                  if (bVar14 != 0x1b) {
                    if ((int)(uVar13 << 0x19) < 0) goto LAB_0cb94070;
                    if (bVar14 == 2) {
                      uVar13 = 0xc0;
                    }
                    else {
                      if (1 < bVar14) goto LAB_0cb9409e;
LAB_0cb940a2:
                      uVar13 = uVar13 | 0x40;
                    }
                  }
                }
                else if ((bVar14 & 0x7f) == 0x52) {
                  if (bVar14 != 0x52) {
LAB_0cb940fe:
                    if (bVar14 != 0xd2) {
                      uVar13 = uVar13 | 0x40;
                    }
                  }
                }
                else if (bVar14 != 0x23) {
                  if ((int)(uVar13 << 0x19) < 0) goto LAB_0cb94070;
                  if (bVar14 != 0x52) {
LAB_0cb9409e:
                    if (bVar14 < 0x53) goto LAB_0cb940a2;
                    goto LAB_0cb940fe;
                  }
                }
                FUN_0cb93c7c(param_3,*puVar20);
                *(undefined1 *)((int)puVar20 + 9) = *(undefined1 *)((int)param_3 + 7);
                *(byte *)((int)puVar20 + 10) = *(byte *)((int)puVar20 + 10) & 0xfe;
                uStack_28 = 0xcb94c29;
                puStack_24 = (uint *)0x2cd74c00;
                puVar10 = (uint *)FUN_0cb604e0(puVar20,puVar20,30000,1);
              }
              else if (bVar14 == 0x1d) {
                uVar13 = uVar13 | 0x80;
              }
              else if (bVar14 < 0x1e) {
                if (bVar14 == 2) {
                  uVar13 = 0xc0;
                }
                else if (bVar14 != 0x1b) goto LAB_0cb940da;
              }
              else if (((bVar14 & 0x7f) != 0x52) && (bVar14 != 0x23)) {
LAB_0cb940da:
                uVar13 = uVar13 | 0x40;
              }
LAB_0cb94070:
              puVar20 = (undefined4 *)puVar20[-1];
            } while( true );
          default:
            if (bVar14 == 0x50) {
              iVar8 = FUN_0cb96b58((short)param_1[3],*(undefined2 *)((int)param_1 + 0xe));
            }
            else if (bVar14 == 0x55) {
              iVar8 = FUN_0cb96b94((short)param_1[3],*(undefined2 *)((int)param_1 + 0xe),0x2800,
                                   param_1[4]);
            }
            else {
              iVar8 = FUN_0cb96bf8();
            }
            goto LAB_0cb941ee;
          case 6:
            if (bVar14 == 0x6a) {
              uVar23 = 0x1b;
            }
            else {
              uVar23 = 0x1d;
            }
            puVar9 = (undefined2 *)param_1[3];
            uVar3 = puVar9[1];
            break;
          case 7:
            if (bVar14 < 0x78) {
              if (0x74 < bVar14) {
                uVar13 = (uint)(ushort)param_1[5];
                if (uVar13 == 0xffff) {
                  iVar8 = FUN_0cb970c8(0);
                }
                else {
                  puVar9 = (undefined2 *)param_1[3];
                  if (puVar9 == (undefined2 *)0x0) {
                    iVar8 = FUN_0cb970c8(1);
                  }
                  else {
                    iStack_30 = (int)puVar9 + uVar13 + 4;
                    iStack_2c = (int)param_1 + 0x16;
                    ppuStack_38 = (uint **)((ushort)puVar9[1] - uVar13 & 0xffff);
                    uStack_34 = uVar13;
                    iVar8 = FUN_0cb9703c(0x16,(short)*param_3,(short)param_3[1],*puVar9);
                  }
                }
                goto LAB_0cb941ee;
              }
              puVar9 = (undefined2 *)param_1[3];
              if (bVar14 == 0x70) {
                uVar23 = 0x52;
              }
              else if (bVar14 == 0x71) {
                uVar23 = 0xd2;
              }
              else {
                uVar23 = 0x12;
              }
            }
            else {
              if (bVar14 == 0x7a) {
                iVar8 = FUN_0cb970f0(param_1,param_3);
                goto LAB_0cb941ee;
              }
              uVar23 = 0x12;
              puVar9 = (undefined2 *)param_1[3];
            }
            uVar3 = puVar9[1];
            break;
          case 8:
            iVar8 = FUN_0cb96e1c(param_1,(short)param_3[1]);
            goto LAB_0cb941ee;
          }
          ppuStack_38 = (uint **)(puVar9 + 2);
          iVar8 = FUN_0cb96f90(param_3,uVar23,*puVar9,uVar3);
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
  if (((int)(uVar13 << 0x1f) < 0) &&
     (puVar10 = (uint *)FUN_0cbaec6c(param_2 + 0x20,8,0), -1 < (int)puVar10 << 0x1c)) {
    return puVar10;
  }
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  FUN_0cb5ff10(*piRam2014fa64 + 0x20,param_1);
  if ((int)((uint)*(byte *)((int)param_1 + 10) << 0x1f) < 0) {
    FUN_0cbaec44();
  }
  iVar8 = *piRam2014fa64;
  puVar20 = *(undefined4 **)(iVar8 + 0x28);
  while (puVar20 != (undefined4 *)0x0) {
    while (*(short *)((int)puVar20 + 6) != *(short *)((int)param_1 + 6)) {
      puVar20 = (undefined4 *)puVar20[-1];
      if (puVar20 == (undefined4 *)0x0) goto LAB_0cb94bba;
    }
    FUN_0cb5ff10(iVar8 + 0x28,puVar20);
    if ((int)((uint)*(byte *)((int)puVar20 + 10) << 0x1f) < 0) {
      FUN_0cbb5f4c(*puVar20);
    }
    else {
      FUN_0cb603ac(puVar20);
    }
    FUN_0cb61110(puVar20);
    FUN_0cbb5f4c(puVar20 + -1);
    iVar8 = *piRam2014fa64;
    puVar20 = *(undefined4 **)(iVar8 + 0x28);
  }
LAB_0cb94bba:
  uVar3 = FUN_0cb94abc(param_1);
  puVar9 = (undefined2 *)FUN_0cbb5f3c(4);
  *(undefined1 *)((int)puVar9 + 3) = 0;
  *puVar9 = uVar3;
  *(undefined1 *)(puVar9 + 1) = uVar21;
  if ((code *)*param_1 == (code *)0x0) {
    FUN_0cbb5f4c();
  }
  else {
    if (param_3 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined2 *)((int)param_3 + 2);
    }
    (*(code *)*param_1)((short)param_1[1],uVar3,
                        ((ushort)param_1[2] & 0xff) << 8 | (uint)(ushort)((ushort)param_1[2] >> 8) |
                        0x20000);
  }
  puVar10 = puRam20133f48;
  cVar26 = SBORROW4((int)param_1,4);
  puVar5 = param_1 + -1;
  cVar25 = (int)puVar5 < 0;
  uVar13 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar23 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar27 >> 0x20);
    puVar6 = (uint *)uVar27;
    if (cVar25 != cVar26) goto code_r0x0ca56e66;
    puStack_20 = puVar10;
    puVar22 = &uStack_28;
    puVar17 = (uint *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar5;
    if ((puVar6[1] & 1) == 0) {
      if ((uint *)0xf < puVar17) {
        puVar5 = (uint *)puVar6[3];
        puVar10 = (uint *)puVar5[2];
        if (puVar10 != puVar6) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar17 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar10[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar27 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar17;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar10 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar10) {
          *(uint **)(iVar8 + 0xc) = puVar17;
        }
        return puVar10;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar17) {
      puVar10 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar10;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar17;
      return puVar10;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar10);
      if (unaff_r6 == puVar10) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar25 = SBORROW4((int)puVar5,(int)puVar17);
        if (puVar17 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar23 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar22;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar27 >> 0x20);
      puVar6 = (uint *)uVar27;
      *(undefined4 *)((int)puVar4 + -4) = uVar23;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar10;
      *(uint **)((int)puVar4 + -0x14) = puVar5;
      puVar22 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar16 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar18 = *(int *)(iVar8 + 0x18);
      uVar23 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar16 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar18 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar23);
      puVar17 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar25 = SBORROW4((int)puVar17,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar17 == *(uint **)((int)puVar4 + -0x50)) {
        uVar13 = *(uint *)((int)puVar4 + -0x4c);
        uVar11 = *(uint *)((int)puVar4 + -0x48);
        uVar12 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar11;
        puVar6[3] = uVar12;
        uVar13 = *(uint *)((int)puVar4 + -0x3c);
        uVar11 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar11;
        return puVar6;
      }
      uVar24 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar10 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar10 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar10;
      }
    } while( true );
  }
  if ((puVar10[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar8 = FUN_0ca42594(puVar10);
    if (iVar8 < 0) {
      uVar11 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar10,puVar5);
      uVar11 = param_1[-2];
      unaff_r6 = (uint *)(uVar11 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&ppuStack_38,0,0x20);
        FUN_0c9e8620(0,&ppuStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,ppuStack_38,uStack_34,iStack_30,iStack_2c
                     ,uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar8 = FUN_0ca42720(puVar10);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar10;
      }
      param_1[-2] = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      puVar5 = param_1 + -3;
      puVar10[7] = puVar10[7] - uVar11;
      puVar4 = (uint *)((int)puVar5 + uVar11);
      uVar13 = puVar4[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar11;
        puVar4[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar12 = puVar4[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar15 = puVar4[2];
        *(uint *)(uVar12 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar4[3];
        }
        uVar11 = uVar11 + uVar13;
        param_1[-2] = param_1[-2] & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar4 = unaff_r6;
      }
      if ((int)(param_1[-2] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - param_1[-3]);
        uVar13 = puVar5[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-3] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = puVar5[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        uVar15 = puVar5[2];
        *(uint *)(uVar12 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar5[3];
        }
        uVar11 = uVar11 + (uVar13 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar11;
        *puVar4 = uVar11;
      }
      uVar11 = puVar5[1];
      uVar12 = uVar11 & 0xfffffffc;
      uVar13 = uVar11;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar11 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar16 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar8 = iVar16 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar16 = 0x120;
      }
      uVar13 = iVar16 + (int)puVar10;
      uVar27 = CONCAT44(iVar8 + (int)puVar10,puVar5);
      uVar15 = iVar8 + (int)puVar10;
      uVar2 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar2;
        uVar13 = *(uint *)(uVar11 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar12 <= uVar13)) {
          *(uint **)(uVar15 + 8) = puVar5;
          puVar5[2] = uVar11;
          puVar5[3] = uVar15;
          *(uint **)(uVar11 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar11 + 8);
        uVar15 = uVar11;
        uVar2 = uVar13;
      } while (uVar13 != 0);
    }
    *(uint **)(uVar11 + 8) = puVar5;
    puVar5[2] = uVar13;
    puVar5[3] = uVar11;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar10), (int)puVar4 < 0) {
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
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar27;
      *(int *)(uVar13 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar12;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar4;
}


