// FUN_0cbafef8 @ 0xcbafef8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbafef8(undefined4 param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  ushort *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  short *psVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  if (piRam2014fb30 != (int *)0x0) {
    switch(param_1) {
    case 1:
      iVar7 = *(int *)(*piRam2014fb30 + 0x28);
      do {
        if (iVar7 == 0) {
          param_2[2] = 4;
          FUN_0cb5f1e4(0x2cd75198,*param_2);
FUN_0cb79cac:
          puVar6 = (uint *)FUN_0cb609a0(uRam2014f524,&UNK_0cb768a9,&UNK_0cb60d7d,param_2);
          return puVar6;
        }
        if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
           (iVar13 = FUN_0ca4ed90(iVar7,param_2 + 8,6), iVar13 == 0)) {
          param_2[2] = 4;
          FUN_0cb5f1e4(0x2cd7538c,*param_2,*(undefined2 *)(iVar7 + 0xe));
          if ((*(ushort *)(iVar7 + 0xe) - 3 < 2) && (-1 < *(char *)(iVar7 + 0x18))) {
            *(ushort *)(iVar7 + 0x14) = *param_2;
            param_2[2] = 0;
            param_2[0x1a] = 0x30;
          }
          goto FUN_0cb79cac;
        }
        iVar7 = *(int *)(iVar7 + -4);
      } while( true );
    case 2:
      for (iVar7 = *(int *)(*piRam2014fb30 + 0x28); iVar7 != 0; iVar7 = *(int *)(iVar7 + -4)) {
        if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
           (iVar13 = FUN_0ca4ed90(iVar7,param_2 + 8,6), iVar13 == 0)) {
          uVar2 = *param_2;
          *(ushort *)(iVar7 + 0x14) = uVar2;
          FUN_0cb5f1e4(0x2cd753d4,uVar2,*(undefined2 *)(iVar7 + 0xe));
          if (*(short *)(iVar7 + 0xe) == 1) {
            uVar2 = *param_2;
            puVar5 = (ushort *)FUN_0cbb5f3c(4);
            *puVar5 = uVar2;
            puVar5[1] = 0x13;
            FUN_0cb79d30();
          }
          goto FUN_0ca56d98;
        }
      }
      FUN_0cb5f1e4(0x2cd751f0,*param_2);
      break;
    case 3:
      uVar2 = param_2[0x36];
      for (iVar7 = *(int *)(*piRam2014fb30 + 0x28); iVar7 != 0; iVar7 = *(int *)(iVar7 + -4)) {
        if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
           ((*(ushort *)(iVar7 + 0x10) == uVar2 || (*(ushort *)(iVar7 + 0x14) == uVar2)))) {
          FUN_0cb5f1e4(0x2cd7541c,uVar2,*(undefined2 *)(iVar7 + 0xe));
          sVar11 = *(short *)(iVar7 + 0xe);
          if (sVar11 != 2) {
            *(ushort *)(iVar7 + 0x16) = param_2[0x24];
            if (sVar11 == 4) {
              FUN_0cbaf118(iVar7);
              sVar11 = *(short *)(iVar7 + 0xe);
            }
            else {
              sVar11 = 4;
              *(undefined2 *)(iVar7 + 0xe) = 4;
            }
          }
          FUN_0cb5f1e4(0x2cd75248,param_2[0x36],sVar11);
          goto FUN_0ca56d98;
        }
      }
      FUN_0cb5f1e4(0x2cd75288);
      break;
    case 6:
      uVar2 = *param_2;
      iVar7 = *(int *)(*piRam2014fb30 + 0x28);
      if (iVar7 != 0) {
LAB_0cbb007a:
        if ((0x2ff < (*(uint *)(iVar7 + 8) & 0xff00)) ||
           ((*(ushort *)(iVar7 + 0x10) != uVar2 && (*(ushort *)(iVar7 + 0x14) != uVar2))))
        goto LAB_0cbb0092;
        if (*(ushort *)(iVar7 + 0x14) == uVar2) {
          *(undefined4 *)(iVar7 + 0x14) = 0;
          FUN_0cb5f1e4(0x2cd752e4,*param_2,*(undefined2 *)(iVar7 + 0xe));
          sVar11 = *(short *)(iVar7 + 0x10);
          uVar2 = *(ushort *)(iVar7 + 0xe);
          if (sVar11 == 0) {
            if (uVar2 == 1) {
              FUN_0cbb14ac(2,param_2 + 2,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0x1a));
            }
            else if (uVar2 == 2) {
              FUN_0cbb14ac(3,param_2 + 2,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 0x1a));
            }
            *(undefined2 *)(iVar7 + 0xe) = 0;
            *(undefined2 *)(iVar7 + 0x1a) = 0;
            FUN_0cb5f1e4(0x2cd75348,*param_2);
            FUN_0cbb12d0(iVar7);
          }
          else if (uVar2 < 5) {
            if (2 < uVar2) {
              cVar20 = (char)param_2[1];
              uVar2 = param_2[1] >> 8;
              if (uVar2 == 3) {
LAB_0cbb01b4:
                param_1 = 3;
              }
              else if (uVar2 == 4) {
                if (cVar20 == '\x0e') {
LAB_0cbb0204:
                  param_1 = 9;
                }
                else if (cVar20 == '\x0f') {
                  param_1 = 8;
                }
              }
              else if (uVar2 == 2) {
                switch(cVar20) {
                case '\x04':
                  param_1 = 2;
                  break;
                case '\x05':
                case '\x06':
                case '\x17':
                case '\x18':
                  goto LAB_0cbb0204;
                default:
                  goto LAB_0cbb01b4;
                case '\x13':
                  break;
                case '\x16':
                  param_1 = 5;
                }
              }
              else {
                param_1 = 10;
              }
              *(undefined2 *)(iVar7 + 0xe) = 1;
              *(short *)(iVar7 + 0x1a) = (short)param_1;
              psVar9 = (short *)FUN_0cbb5f3c(4);
              *psVar9 = sVar11;
              psVar9[1] = 0x11;
              FUN_0cb79d30();
              *(byte *)(iVar7 + 0x18) = *(byte *)(iVar7 + 0x18) & 0xbf;
              if (*(int *)(iVar7 + 0x1c) != 0) {
                FUN_0cb602e0();
                FUN_0cbb5f4c();
                *(undefined4 *)(iVar7 + 0x1c) = 0;
              }
              while (iVar13 = FUN_0cb5fec8(iVar7 + 0x20), iVar13 != 0) {
                FUN_0cbb5f4c(*(undefined4 *)(iVar13 + 8));
                FUN_0cbb5f4c(iVar13 + -4);
              }
            }
          }
          else if (uVar2 == 5) {
            uVar2 = param_2[1] >> 8;
            if (uVar2 == 2) {
              cVar20 = (char)param_2[1];
              if (cVar20 == '\x13') {
                param_1 = 2;
              }
              else if (cVar20 == '\x16') {
                param_1 = 1;
              }
              else if (cVar20 == '\b') {
                param_1 = 4;
              }
            }
            else if (uVar2 == 4) {
              param_1 = 2;
            }
            *(short *)(iVar7 + 0x1a) = (short)param_1;
            *(undefined2 *)(iVar7 + 0xe) = 4;
          }
        }
        break;
      }
      break;
    case 7:
      if (*(int *)*piRam2014fb30 != 0) {
        for (iVar7 = ((int *)*piRam2014fb30)[10]; iVar7 != 0; iVar7 = *(int *)(iVar7 + -4)) {
          if (((*(uint *)(iVar7 + 8) & 0xff00) < 0x300) &&
             ((*(ushort *)(iVar7 + 0x10) == param_2[2] || (*(ushort *)(iVar7 + 0x14) == param_2[2]))
             )) {
            uVar15 = (uint)param_2[1];
            bVar1 = *(byte *)((int)param_2 + uVar15 + 4);
            if ((bVar1 >> 4 == 10) && (1 < (*param_2 - uVar15 & 0xffff))) {
              puStack_1c = (uint *)((int)param_2 + uVar15 + 5);
              puStack_20 = (uint *)(CONCAT22((short)(*param_2 - uVar15) + -1,
                                             (short)CONCAT31(puStack_20._1_3_,bVar1)) & 0xffffff03);
              (**(code **)*piRam2014fb30)(*(uint *)(iVar7 + 8),6,&puStack_20);
            }
            break;
          }
        }
      }
    }
  }
FUN_0ca56d98:
  puVar6 = puRam20133f48;
  cVar21 = SCARRY4((int)&puStack_20,8);
  cVar20 = (int)&stack0xffffffe8 < 0;
  uVar15 = 0x20133f48;
  if (param_2 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar22 >> 0x20);
    puVar8 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    puVar16 = &uStack_28;
    puVar5 = (ushort *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar15;
    puStack_24 = param_2;
    puStack_1c = unaff_r6;
    if ((puVar8[1] & 1) == 0) {
      if ((ushort *)0xf < puVar5) {
        param_2 = (ushort *)puVar8[3];
        puVar6 = *(uint **)(param_2 + 4);
        if (puVar6 != puVar8) goto LAB_0ca56e2e;
        param_2 = *(ushort **)(param_2 + 2);
        if (puVar5 < (ushort *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = (ushort *)puVar6[2];
        if (param_2 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar5;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar6) {
          *(ushort **)(iVar7 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar5) {
      puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar6;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar5;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 6);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_2 + 2) < 4) goto LAB_0ca56e04;
        param_2 = (ushort *)(*(uint *)(param_2 + 2) & 0xfffffffc);
        cVar20 = SBORROW4((int)param_2,(int)puVar5);
        if (puVar5 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar22 >> 0x20);
      puVar8 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar18;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(ushort **)((int)puVar4 + -0x14) = param_2;
      puVar16 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar13 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar7 + 0x18);
      uVar18 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
      puVar5 = (ushort *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar20 = SBORROW4((int)puVar5,(int)*(ushort **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar5 == *(ushort **)((int)puVar4 + -0x50)) {
        uVar15 = *(uint *)((int)puVar4 + -0x4c);
        uVar10 = *(uint *)((int)puVar4 + -0x48);
        uVar12 = *(uint *)((int)puVar4 + -0x44);
        *puVar8 = *(uint *)((int)puVar4 + -0x50);
        puVar8[1] = uVar15;
        puVar8[2] = uVar10;
        puVar8[3] = uVar12;
        uVar15 = *(uint *)((int)puVar4 + -0x3c);
        uVar10 = *(uint *)((int)puVar4 + -0x38);
        puVar8[4] = *(uint *)((int)puVar4 + -0x40);
        puVar8[5] = uVar15;
        puVar8[6] = uVar10;
        return puVar8;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      param_2 = (ushort *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      uVar10 = 0;
      puVar5 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_2);
      uVar10 = *(uint *)(param_2 + -2);
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_2 + -2) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar5 = param_2 + -4;
      puVar6[7] = puVar6[7] - uVar10;
      puVar4 = (uint *)((int)puVar5 + uVar10);
      uVar15 = puVar4[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar10;
        puVar4[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar12 = puVar4[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar17 = puVar4[2];
        *(uint *)(uVar12 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar4[3];
        }
        uVar10 = uVar10 + uVar15;
        *(uint *)(param_2 + -2) = *(uint *)(param_2 + -2) & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_2 + -2) << 0x1e < 0) {
        puVar5 = (ushort *)((int)puVar5 - *(uint *)(param_2 + -4));
        uVar15 = *(uint *)(puVar5 + 2);
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 + -4) != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = *(uint *)(puVar5 + 6);
        if (uVar12 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(puVar5 + 4);
        *(int *)(uVar12 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(puVar5 + 6);
        }
        uVar10 = uVar10 + (uVar15 & 0xfffffffc);
        *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 3 | uVar10;
        *puVar4 = uVar10;
      }
      uVar10 = *(uint *)(puVar5 + 2);
      uVar12 = uVar10 & 0xfffffffc;
      uVar15 = uVar10;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar10 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar7 = iVar13 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar13 = 0x120;
      }
      uVar15 = iVar13 + (int)puVar6;
      uVar22 = CONCAT44(iVar7 + (int)puVar6,puVar5);
      uVar17 = iVar7 + (int)puVar6;
      uVar3 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar3;
        uVar15 = *(uint *)(uVar10 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar12 <= uVar15)) {
          *(ushort **)(uVar17 + 8) = puVar5;
          *(uint *)(puVar5 + 4) = uVar10;
          *(uint *)(puVar5 + 6) = uVar17;
          *(ushort **)(uVar10 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar10 + 8);
        uVar17 = uVar10;
        uVar3 = uVar15;
      } while (uVar15 != 0);
    }
    *(ushort **)(uVar10 + 8) = puVar5;
    *(uint *)(puVar5 + 4) = uVar15;
    *(uint *)(puVar5 + 6) = uVar10;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar22;
      *(int *)(uVar15 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar12;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
LAB_0cbb0092:
  iVar7 = *(int *)(iVar7 + -4);
  if (iVar7 == 0) goto FUN_0ca56d98;
  goto LAB_0cbb007a;
}


