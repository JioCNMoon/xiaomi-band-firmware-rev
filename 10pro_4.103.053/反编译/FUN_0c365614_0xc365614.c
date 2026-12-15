// FUN_0c365614 @ 0xc365614  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c365614(undefined1 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  code *pcVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar21;
  undefined4 *unaff_r6;
  uint uVar22;
  undefined4 *puVar23;
  undefined1 **ppuVar24;
  undefined1 **ppuVar25;
  undefined4 uVar26;
  char cVar27;
  char cVar28;
  undefined8 uVar29;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  if (param_1 == (undefined1 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (cRam20102d60 != '\0') {
    switch(*param_1) {
    case 0:
      uVar1 = *(ushort *)(param_1 + 2);
      uVar10 = (uint)uVar1;
      cVar27 = param_1[0x12];
      uStack_50 = 0;
      puStack_4c = (undefined1 *)0x0;
      uStack_48 = 0;
      uStack_44 = 0;
      puStack_40 = (undefined4 *)((uint)puStack_40 & 0xffff0000);
      piVar9 = piRam20102d6c;
      if (piRam20102d6c != (int *)0x20102d6c) {
        do {
          if (*(ushort *)(piVar9 + 0xc) == uVar1 >> 6) {
            iVar17 = (int)piVar9 + 0x25;
            piStack_54 = piVar9;
            iVar8 = FUN_0ca4ed90(param_1 + 0xc,iVar17,6);
            if (iVar8 != 0) goto code_r0x0c3659b8;
            if (((char)piStack_54[9] == '\0') && ((short)piStack_54[0xb] == -1)) {
              *(ushort *)((int)piStack_54 + 0x2e) = uVar1;
              *(ushort *)(piStack_54 + 0xb) = (ushort)((uVar10 << 0x1a) >> 0x1b);
            }
            FUN_0c347c04(iVar17,&uStack_50);
            iVar8 = FUN_0c367338(7);
            if (iVar8 != 0) {
              FUN_0ca4ef40(7,0,0x2cc005d4,0x2cda1678,&uStack_50,(int)(short)piStack_54[0xb],
                           (short)piStack_54[0xc],cVar27);
            }
            iVar18 = piStack_54[0x1b];
            iVar8 = piStack_54[0x1c];
            *(char *)(piStack_54 + 0x1c) = cVar27;
            if (iVar18 != 0) {
              iVar4 = *(int *)(iVar18 + 0x4c);
              if (*(int *)(iVar18 + 0x4c) == 0) {
                iVar4 = iVar18;
              }
              if ((*(int *)(iVar18 + 0x50) != 0) &&
                 (pcVar15 = *(code **)(*(int *)(iVar18 + 0x50) + 8), pcVar15 != (code *)0x0)) {
                (*pcVar15)(iVar4,iVar17,(short)piStack_54[0xb],(short)piStack_54[0xc],cVar27);
              }
            }
            piVar9 = piStack_54;
            if (cVar27 == '\x02') {
              piVar16 = piStack_54 + 0x13;
              FUN_0ca468b8(piVar16,0x2cc00618,0x2cc0060c,(short)piStack_54[0xc]);
              uVar26 = FUN_0c3534f0();
              iVar8 = FUN_0c348c9c(uVar26,piVar16,0xc364279,piVar9);
              piVar9[3] = iVar8;
              if (iVar8 == 0) {
                iVar8 = FUN_0c367338(3);
                if (iVar8 != 0) {
                  FUN_0ca4ef40(3,0,0x2cc00620,piVar16);
                }
                iVar8 = FUN_0c367338(3);
                if (iVar8 != 0) {
                  FUN_0ca4ef40(3,0,0x2cc00690,uVar10);
                }
                uVar22 = (*(ushort *)(piStack_54 + 0xb) & 0x1f) << 2 | *(byte *)(piStack_54 + 9) + 1
                ;
                FUN_0c36db2c(0x39480448,3,1,0x80003,uVar22,3);
                FUN_0c9ef2d8(3,0,0x39480448,0x2cda1660,0x2cbe39ac,3,0x2cbfff74,1,0x2cc0b9f4,0x80003,
                             0x2cc1c628,uVar22);
                iVar8 = FUN_0c367338(6);
                if (iVar8 != 0) {
                  FUN_0ca4ef40(6,0,0x2cc00330,(short)piStack_54[0xc]);
                }
                piVar9 = piStack_54;
                FUN_0c3510f0(uRam20102d64,(short)piStack_54[0xc]);
                piVar16 = (int *)piVar9[1];
                *(int **)(*piVar9 + 4) = piVar16;
                *piVar16 = *piVar9;
                FUN_0ca57f88(piVar9);
                FUN_0c360b88(uVar10);
              }
              else {
                iVar8 = FUN_0c367338(7);
                if (iVar8 != 0) {
                  FUN_0ca4ef40(7,0,0x2cc00654,piVar16,piStack_54[3]);
                }
                iVar8 = piStack_54[0x1b];
                *(undefined1 *)((int)piStack_54 + 0x71) = 2;
                if (iVar8 != 0) {
                  iVar18 = *(int *)(iVar8 + 0x4c);
                  if (*(int *)(iVar8 + 0x4c) == 0) {
                    iVar18 = iVar8;
                  }
                  if ((*(int *)(iVar8 + 0x50) != 0) &&
                     (pcVar15 = *(code **)(*(int *)(iVar8 + 0x50) + 0xc), pcVar15 != (code *)0x0)) {
                    (*pcVar15)(iVar18,iVar17,0,(short)piStack_54[0xb],(short)piStack_54[0xc],piVar16
                              );
                  }
                }
                FUN_0c35ad48(6,iVar17);
              }
            }
            else if (cVar27 == '\0') {
              if ((char)iVar8 == '\x01') {
                uVar10 = (*(ushort *)(piStack_54 + 0xb) & 0x1f) << 2 | *(byte *)(piStack_54 + 9) + 1
                ;
                FUN_0c36db2c(0x39480448,1,2,0x80001,uVar10,3);
                FUN_0c9ef2d8(3,0,0x39480448,0x2cda1648,0x2cbe39ac,1,0x2cbfff74,2,0x2cc0b9f4,0x80001,
                             0x2cc1c628,uVar10);
              }
              FUN_0c35ad70(6,iVar17);
              iVar8 = piStack_54[0x1b];
              if (iVar8 != 0) {
                iVar18 = *(int *)(iVar8 + 0x4c);
                if (*(int *)(iVar8 + 0x4c) == 0) {
                  iVar18 = iVar8;
                }
                if ((*(int *)(iVar8 + 0x50) != 0) &&
                   (pcVar15 = *(code **)(*(int *)(iVar8 + 0x50) + 0xc), pcVar15 != (code *)0x0)) {
                  (*pcVar15)(iVar18,iVar17,1,(short)piStack_54[0xb],(short)piStack_54[0xc],
                             piStack_54 + 0x13);
                }
              }
              FUN_0c364d90(piStack_54,0);
            }
            goto LAB_0c3656d6;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x20102d6c);
      }
      iVar8 = FUN_0c367338(4);
      if (iVar8 != 0) {
        FUN_0ca4ef40(4,0,0x2cc0035c,uVar1 >> 6);
      }
code_r0x0c3659b8:
      iVar8 = FUN_0c367338(3);
      if (iVar8 != 0) {
        FUN_0ca4ef40(3,0,0x2cc005a8,0x2cda1678);
      }
      break;
    case 1:
      uVar1 = *(ushort *)(param_1 + 2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 8));
      piVar9 = piRam20102d6c;
      if (cRam20102d60 != '\0') {
        for (; piVar9 != (int *)0x20102d6c; piVar9 = (int *)*piVar9) {
          if (*(ushort *)(piVar9 + 0xc) == uVar1 >> 6) {
            cVar27 = *(char *)(piVar9 + 0x18);
            *(char *)(piVar9 + 0x18) = cVar27 + '\x01';
            if (((char)(cVar27 + '\x01') == '\x01') && (piVar9[3] != 0)) {
              if (*(short *)(piVar9 + 5) == 0) {
                FUN_0c348924(piVar9[3],*(undefined2 *)(piVar9 + 0x12),0xc364b3d,0xc364bc9);
              }
              else {
                FUN_0c364864(piVar9,0);
              }
            }
            goto code_r0x0c365890;
          }
        }
        iVar8 = FUN_0c367338(4);
        if (iVar8 != 0) {
          FUN_0ca4ef40(4,0,0x2cc0035c,uVar1 >> 6);
        }
      }
code_r0x0c365890:
      FUN_0c35ad98(6,param_1 + 0xc);
      break;
    case 2:
      FUN_0c35adc0(6,param_1 + 0xc);
      iVar8 = *(int *)(param_1 + 8);
      piVar9 = (int *)(uint)*(ushort *)(param_1 + 2);
      uVar1 = *(ushort *)(param_1 + 4);
      uVar10 = (uint)uVar1;
      if (iVar8 == 0) {
        iVar8 = FUN_0c367338(3);
        if (iVar8 != 0) {
          FUN_0ca4ef40(3,0,0x2cc006c8,0x2cda158c);
        }
      }
      else {
        uVar2 = *(ushort *)(param_1 + 2) >> 6;
        piVar16 = piRam20102d6c;
        if (cRam20102d60 != '\0') {
          for (; piVar16 != (int *)0x20102d6c; piVar16 = (int *)*piVar16) {
            if (*(ushort *)(piVar16 + 0xc) == uVar2) {
              piStack_54 = piVar9;
              if (*(char *)((int)piVar16 + 0x71) != '\0') {
                iVar17 = FUN_0c367338(4);
                if (iVar17 != 0) {
                  FUN_0ca4ef40(4,0,0x2cc00714,piStack_54,iVar8,uVar10);
                }
                piVar9 = (int *)FUN_0ca57fd4(0x10);
                if (piVar9 == (int *)0x0) {
                  FUN_0c3647d4();
                }
                else {
                  piVar9[2] = iVar8;
                  *(ushort *)(piVar9 + 3) = uVar1;
                  piVar14 = (int *)piVar16[8];
                  *piVar9 = (int)(piVar16 + 7);
                  piVar9[1] = (int)piVar14;
                  *piVar14 = (int)piVar9;
                  piVar16[8] = (int)piVar9;
                }
                goto LAB_0c3656cc;
              }
              if ((int *)piVar16[7] == piVar16 + 7) {
                piVar16[0x19] = piVar16[0x19] + uVar10;
                iVar17 = FUN_0c348acc(piVar16[3],iVar8,uVar10,0xc364ad5);
                if (iVar17 == 0) goto LAB_0c3656cc;
                iVar17 = FUN_0c367338(3);
                if (iVar17 != 0) {
                  FUN_0ca4ef40(3,0,0x2cc00794,*(undefined2 *)((int)piVar16 + 0x2e));
                }
                FUN_0c3641bc(piVar16);
                goto LAB_0c3659fe;
              }
              iVar17 = FUN_0c367338(4);
              if (iVar17 != 0) {
                FUN_0ca4ef40(4,0,0x2cc00750,piStack_54,iVar8,uVar10);
              }
              piVar9 = (int *)FUN_0ca57fd4(0x10);
              if (piVar9 == (int *)0x0) {
                FUN_0c3647d4();
              }
              else {
                piVar9[2] = iVar8;
                *(ushort *)(piVar9 + 3) = uVar1;
                piVar14 = (int *)piVar16[8];
                *piVar9 = (int)(piVar16 + 7);
                piVar9[1] = (int)piVar14;
                *piVar14 = (int)piVar9;
                piVar16[8] = (int)piVar9;
              }
              FUN_0c364110(piVar16);
              goto LAB_0c3656cc;
            }
          }
          iVar17 = FUN_0c367338(4);
          if (iVar17 != 0) {
            FUN_0ca4ef40(4,0,0x2cc0035c,uVar2);
          }
        }
        iVar17 = FUN_0c367338(3);
        if (iVar17 != 0) {
          FUN_0ca4ef40(3,0,0x2cc006e8,0x2cda158c);
        }
LAB_0c3659fe:
        FUN_0ca57f88(iVar8);
      }
LAB_0c3656cc:
      FUN_0c35ad98(6,param_1 + 0xc);
      break;
    case 3:
      uVar10 = (uint)*(ushort *)(param_1 + 2);
      uVar22 = (uVar10 << 0x1a) >> 0x1b;
      puVar20 = param_1 + 0xc;
      piVar9 = piRam20102d74;
      if (piRam20102d74 != (int *)0x20102d74) {
        do {
          if (uVar22 == *(ushort *)(piVar9 + 2)) {
            iVar8 = FUN_0c3644d4(puVar20,uVar22,piVar9 + 3,1,piVar9[8]);
            if (iVar8 == 0) {
              iVar8 = FUN_0c367338(4);
              if (iVar8 != 0) {
                FUN_0ca4ef40(4,0,0x2cc0083c,(short)piVar9[2]);
              }
              uVar22 = (*(ushort *)(piVar9 + 2) & 0x1f) << 2 | 2;
              FUN_0c36db2c(0x39480448,1,1,0x80003,uVar22,3);
              FUN_0c9ef2d8(3,0,0x39480448,0x2cda1548,0x2cbe39ac,1,0x2cbfff74,1,0x2cc0b9f4,0x80003,
                           0x2cc1c628,uVar22);
              FUN_0c360c40(puVar20,uVar10,0);
            }
            else {
              func_0x0c596e18(&uStack_50,0,0x28);
              FUN_0c3483cc(piVar9 + 3,&uStack_50,0x28);
              iVar17 = FUN_0c367338(7);
              if (iVar17 != 0) {
                FUN_0ca4ef40(7,0,0x2cc00800,(short)piVar9[2],&uStack_50,
                             *(undefined2 *)(iVar8 + 0x30));
              }
              *(int **)(iVar8 + 8) = piVar9;
              FUN_0c360c40(puVar20,*(undefined2 *)(iVar8 + 0x2e),1);
            }
            goto LAB_0c3656d6;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x20102d74);
      }
      iVar8 = FUN_0c367338(4);
      if (iVar8 != 0) {
        FUN_0ca4ef40(4,0,0x2cc00240,0x2cda153c,uVar22);
      }
      iVar8 = FUN_0c367338(4);
      if (iVar8 != 0) {
        FUN_0ca4ef40(4,0,0x2cc007c4,uVar22);
      }
      uVar10 = ((int)uVar10 >> 1 & 0x1fU) << 2 | 2;
      FUN_0c36db2c(0x39480448,1,1,0x80030,uVar10,3);
      FUN_0c9ef2d8(3,0,0x39480448,0x2cda1560,0x2cbe39ac,1,0x2cbfff74,1,0x2cc0b9f4,0x80030,0x2cc1c628
                   ,uVar10);
      break;
    case 4:
      uVar1 = *(ushort *)(param_1 + 2);
      piVar9 = piRam20102d6c;
      if (piRam20102d6c != (int *)0x20102d6c) {
        do {
          if (*(ushort *)(piVar9 + 0xc) == uVar1 >> 6) {
            piVar9[0x12] = CONCAT22(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 4));
            goto LAB_0c3656d6;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x20102d6c);
      }
      iVar8 = FUN_0c367338(4);
      if (iVar8 != 0) {
        FUN_0ca4ef40(4,0,0x2cc0035c,uVar1 >> 6);
      }
    }
  }
LAB_0c3656d6:
  puVar7 = puRam20133f48;
  cVar28 = SCARRY4((int)&uStack_58,0x34);
  cVar27 = (int)&stack0xffffffdc < 0;
  puVar20 = (undefined1 *)0x20133f48;
  if (param_1 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar25 = (undefined1 **)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar26 = 0xca56dc5;
    uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar29 >> 0x20);
    puVar5 = (undefined4 *)uVar29;
    if (cVar27 != cVar28) goto code_r0x0ca56e66;
    ppuVar24 = &puStack_28;
    puVar6 = (undefined1 *)(puVar5[1] & 0xfffffffc);
    puStack_28 = puVar20;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar6) {
        param_1 = (undefined1 *)puVar5[3];
        puVar7 = *(undefined4 **)(param_1 + 8);
        if (puVar7 != puVar5) goto LAB_0ca56e2e;
        param_1 = *(undefined1 **)(param_1 + 4);
        if (puVar6 < (undefined1 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined1 *)puVar7[2];
        if (param_1 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar29 >> 0x20);
        *(undefined1 **)(iVar8 + 0x14) = puVar6 + *(int *)(iVar8 + 0x14);
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar7 = *(undefined4 **)((int)uVar29 + 4);
        if (*(undefined4 **)(iVar8 + 0xc) < puVar7) {
          *(undefined1 **)(iVar8 + 0xc) = puVar6;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar6) {
      puVar7 = (undefined4 *)(*(int *)(iVar8 + 8) + 1);
      *(undefined4 **)(iVar8 + 8) = puVar7;
      *(undefined1 **)(iVar8 + 0x10) = puVar6 + *(int *)(iVar8 + 0x10);
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(param_1 + 0xc);
      cVar27 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (undefined1 *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar27 = SBORROW4((int)param_1,(int)puVar6);
        if (puVar6 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar28 = '\0';
      uVar26 = 0xca56e63;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar25 = ppuVar24;
      if (cVar28 != cVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar29 >> 0x20);
      puVar5 = (undefined4 *)uVar29;
      *(undefined4 *)((int)ppuVar25 + -4) = uVar26;
      *(undefined1 ***)((int)ppuVar25 + -8) = ppuVar25;
      *(undefined4 **)((int)ppuVar25 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar25 + -0x10) = puVar7;
      *(undefined1 **)((int)ppuVar25 + -0x14) = param_1;
      param_1 = (undefined1 *)0x0;
      ppuVar24 = (undefined1 **)((int)ppuVar25 + -0x50);
      *(undefined4 *)((int)ppuVar25 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar25 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar25 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar25 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar25 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar25 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar25 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)ppuVar25 + -0x50));
      iVar17 = *(int *)(iVar8 + 0x14);
      *(int *)((int)ppuVar25 + -0x40) = *(int *)((int)ppuVar25 + -0x40) + 0x170;
      iVar18 = *(int *)(iVar8 + 0x18);
      uVar26 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)ppuVar25 + -0x50) = iVar17 + 0x170;
      *(int *)((int)ppuVar25 + -0x38) = iVar18 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar25 + -0x34),uVar26);
      puVar6 = (undefined1 *)(*(int *)((int)ppuVar25 + -0x40) + *(int *)((int)ppuVar25 + -0x3c));
      cVar27 = SBORROW4((int)puVar6,(int)*(undefined1 **)((int)ppuVar25 + -0x50));
      *(int *)((int)ppuVar25 + -0x40) =
           *(int *)((int)ppuVar25 + -0x40) - *(int *)((int)ppuVar25 + -0x20);
      *(int *)((int)ppuVar25 + -0x3c) =
           *(int *)((int)ppuVar25 + -0x20) + *(int *)((int)ppuVar25 + -0x3c);
      if (puVar6 == *(undefined1 **)((int)ppuVar25 + -0x50)) {
        uVar26 = *(undefined4 *)((int)ppuVar25 + -0x4c);
        uVar13 = *(undefined4 *)((int)ppuVar25 + -0x48);
        uVar19 = *(undefined4 *)((int)ppuVar25 + -0x44);
        *puVar5 = *(undefined4 *)((int)ppuVar25 + -0x50);
        puVar5[1] = uVar26;
        puVar5[2] = uVar13;
        puVar5[3] = uVar19;
        uVar26 = *(undefined4 *)((int)ppuVar25 + -0x3c);
        uVar13 = *(undefined4 *)((int)ppuVar25 + -0x38);
        puVar5[4] = *(undefined4 *)((int)ppuVar25 + -0x40);
        puVar5[5] = uVar26;
        puVar5[6] = uVar13;
        return puVar5;
      }
      uVar13 = 0xca56ef3;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (undefined4 *)0x0;
      if (cVar27 == '\0') {
        *(undefined4 *)((int)ppuVar25 + -0x54) = uVar13;
        *(undefined1 **)((int)ppuVar25 + -0x58) = (undefined1 *)((int)ppuVar25 + -0x50);
        *(undefined4 *)((int)ppuVar25 + -0x5c) = 0;
        FUN_0ca5553c(uVar26,(undefined1 *)((int)ppuVar25 + -0x7c));
        *(undefined4 *)((int)ppuVar25 + -0x88) = *(undefined4 *)((int)ppuVar25 + -0x6c);
        *(undefined4 *)((int)ppuVar25 + -0x8c) = *(undefined4 *)((int)ppuVar25 + -0x78);
        *(undefined4 *)((int)ppuVar25 + -0x90) = *(undefined4 *)((int)ppuVar25 + -0x74);
        *(undefined4 *)((int)ppuVar25 + -0x94) = *(undefined4 *)((int)ppuVar25 + -0x7c);
        *(undefined4 *)((int)ppuVar25 + -0x98) = *(undefined4 *)((int)ppuVar25 + -0x70);
        puVar7 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar5 = (undefined4 *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar8 = FUN_0ca42594(puVar7);
    if (iVar8 < 0) {
      puVar11 = (undefined1 *)0x0;
      puVar6 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,param_1);
      uVar10 = *(uint *)(param_1 + -4);
      puVar5 = (undefined4 *)(uVar10 & 1);
      if (puVar5 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar20 = (undefined1 *)0x2ce28000;
        puStack_4c = puStack_28;
        uStack_50 = uStack_2c;
        piStack_54 = piStack_30;
        uStack_58 = uStack_34;
        uStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38);
        iVar8 = FUN_0ca42720(puVar7);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(param_1 + -4) = uVar10 & 0xfffffffe;
      puVar11 = (undefined1 *)(uVar10 & 0xfffffffc);
      puVar6 = param_1 + -8;
      puVar7[7] = puVar7[7] - (int)puVar11;
      puVar23 = (undefined4 *)(puVar6 + (int)puVar11);
      puVar20 = (undefined1 *)puVar23[1];
      unaff_r6 = puVar5;
      if ((int)puVar20 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar20 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar23 = puVar11;
        puVar23[1] = (uint)puVar20 | 2;
      }
      else {
        puVar20 = (undefined1 *)((uint)puVar20 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar23 + (int)puVar20);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar23 + (int)puVar20) != puVar20) goto LAB_0ca56cd8;
        iVar8 = puVar23[3];
        if (iVar8 == 0) goto LAB_0ca56d04;
        iVar17 = puVar23[2];
        *(int *)(iVar8 + 8) = iVar17;
        if (iVar17 != 0) {
          *(undefined4 *)(iVar17 + 0xc) = puVar23[3];
        }
        puVar11 = puVar11 + (int)puVar20;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)puVar11;
        *unaff_r6 = puVar11;
        puVar23 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        puVar6 = puVar6 + -*(uint *)(param_1 + -8);
        puVar20 = *(undefined1 **)(puVar6 + 4);
        unaff_r6 = (undefined4 *)((int)puVar20 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)puVar20 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar8 = *(int *)(puVar6 + 0xc);
        if (iVar8 == 0) goto LAB_0ca56d0c;
        iVar17 = *(int *)(puVar6 + 8);
        *(int *)(iVar8 + 8) = iVar17;
        if (iVar17 != 0) {
          *(undefined4 *)(iVar17 + 0xc) = *(undefined4 *)(puVar6 + 0xc);
        }
        *(uint *)(puVar6 + 4) =
             *(uint *)(puVar6 + 4) & 3 | (uint)(puVar11 + ((uint)puVar20 & 0xfffffffc));
        *puVar23 = puVar11 + ((uint)puVar20 & 0xfffffffc);
      }
      puVar11 = *(undefined1 **)(puVar6 + 4);
      puVar21 = (undefined1 *)((uint)puVar11 & 0xfffffffc);
      puVar20 = puVar11;
      if (puVar21 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar20 = (undefined1 *)((int)puVar11 << 0x1f);
      if ((int)puVar20 < 0) goto LAB_0ca56cf8;
      if (puVar21 < (undefined1 *)0x400000) {
        iVar17 = (0x1f - LZCOUNT((uint)puVar11 >> 4)) * 0x10;
        iVar8 = iVar17 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar17 = 0x120;
      }
      puVar20 = (undefined1 *)(iVar17 + (int)puVar7);
      uVar29 = CONCAT44((undefined1 *)(iVar8 + (int)puVar7),puVar6);
      puVar12 = (undefined1 *)(iVar8 + (int)puVar7);
      puVar3 = *(undefined1 **)(puVar20 + 0x34);
      if (*(undefined1 **)(puVar20 + 0x34) == (undefined1 *)0x0) {
        iVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar11 = puVar3;
        puVar20 = *(undefined1 **)(puVar11 + 4);
        if ((puVar20 == (undefined1 *)0x0) ||
           (puVar20 = (undefined1 *)((uint)puVar20 & 0xfffffffc), puVar21 <= puVar20)) {
          *(undefined1 **)(puVar12 + 8) = puVar6;
          *(undefined1 **)(puVar6 + 8) = puVar11;
          *(undefined1 **)(puVar6 + 0xc) = puVar12;
          *(undefined1 **)(puVar11 + 0xc) = puVar6;
          goto LAB_0ca56be2;
        }
        puVar20 = *(undefined1 **)(puVar11 + 8);
        puVar12 = puVar11;
        puVar3 = puVar20;
      } while (puVar20 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar11 + 8) = puVar6;
    *(undefined1 **)(puVar6 + 8) = puVar20;
    *(undefined1 **)(puVar6 + 0xc) = puVar11;
LAB_0ca56be2:
    while (puVar5 = (undefined4 *)FUN_0ca42720(puVar7), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar5 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
      unaff_r6 = puVar5;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar17 = (int)uVar29;
      *(int *)(puVar20 + 0x34) = iVar17;
      *(int *)(iVar17 + 8) = iVar8;
      *(int *)(iVar17 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
    }
  }
  return puVar5;
}


