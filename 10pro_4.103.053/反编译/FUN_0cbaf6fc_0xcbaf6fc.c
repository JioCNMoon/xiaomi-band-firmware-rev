// FUN_0cbaf6fc @ 0xcbaf6fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbaf6fc(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  short *psVar9;
  undefined2 *puVar10;
  byte bVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  byte bVar15;
  undefined2 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  code *pcVar20;
  short sVar21;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined2 uVar22;
  int *piVar23;
  uint uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  char cVar27;
  char cVar28;
  undefined8 uVar29;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  ushort *puStack_24;
  
  if (piRam2014fb30 == (int *)0x0) goto FUN_0ca56d98;
  switch(param_1) {
  case 1:
    puVar4 = param_2 + 8;
    iVar6 = *(int *)(*piRam2014fb30 + 0x28);
    do {
      if (iVar6 == 0) {
        iVar6 = FUN_0cbb0fcc(puVar4,1,0);
        if ((iVar6 != 0) ||
           (((int)((uint)*(ushort *)(*piRam2014fb30 + 6) << 0x1f) < 0 &&
            (iVar6 = FUN_0cbb0fcc(puVar4,2,0,0), iVar6 != 0)))) {
          uVar1 = *param_2;
          *(undefined2 *)(iVar6 + 0xe) = 3;
          *(ushort *)(iVar6 + 0x10) = uVar1;
          param_2[0x1a] = 0x30;
          FUN_0cbb14ac(1,iVar6,*(undefined4 *)(iVar6 + 8),0);
          FUN_0cb5f1e4(0x2cd74ecc,*param_2);
        }
FUN_0cb79cac:
        puVar5 = (uint *)FUN_0cb609a0(uRam2014f524,&UNK_0cb768a9,&UNK_0cb60d7d,param_2);
        return puVar5;
      }
      if (((*(uint *)(iVar6 + 8) & 0xff00) < 0x300) &&
         (iVar17 = FUN_0ca4ed90(iVar6,puVar4,6), iVar17 == 0)) {
        FUN_0cb5f1e4(0x2cd750a8,*param_2,*(undefined2 *)(iVar6 + 0x10));
        param_2[2] = 4;
        goto FUN_0cb79cac;
      }
      iVar6 = *(int *)(iVar6 + -4);
    } while( true );
  case 2:
    for (iVar6 = *(int *)(*piRam2014fb30 + 0x28); iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      if (((*(uint *)(iVar6 + 8) & 0xff00) < 0x300) &&
         (iVar17 = FUN_0ca4ed90(iVar6,param_2 + 8,6), iVar17 == 0)) {
        uVar1 = *param_2;
        *(ushort *)(iVar6 + 0x10) = uVar1;
        FUN_0cb5f1e4(0x2cd75104,uVar1,*(undefined2 *)(iVar6 + 0xe));
        if (*(short *)(iVar6 + 0xe) == 1) {
          uVar1 = *param_2;
          puVar4 = (ushort *)FUN_0cbb5f3c(4);
          *puVar4 = uVar1;
          puVar4[1] = 0x11;
          FUN_0cb79d30();
        }
        else if (*(short *)(iVar6 + 0xe) == 3) {
          FUN_0cbb14ac(1,iVar6,*(undefined4 *)(iVar6 + 8));
        }
        goto FUN_0ca56d98;
      }
    }
    FUN_0cb5f1e4(0x2cd74f18,*param_2);
    break;
  case 3:
    uVar1 = param_2[0x36];
    for (iVar6 = *(int *)(*piRam2014fb30 + 0x28); iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      if (((*(uint *)(iVar6 + 8) & 0xff00) < 0x300) &&
         ((*(ushort *)(iVar6 + 0x10) == uVar1 || (*(ushort *)(iVar6 + 0x14) == uVar1)))) {
        FUN_0cb5f1e4(0x2cd7514c,uVar1,*(undefined2 *)(iVar6 + 0xe));
        sVar21 = *(short *)(iVar6 + 0xe);
        if (sVar21 != 1) {
          if (*(short *)(iVar6 + 0x1a) == 0) {
            bVar15 = *(byte *)(iVar6 + 0x18) | 0x40;
            *(ushort *)(iVar6 + 0x12) = param_2[0x24];
            *(byte *)(iVar6 + 0x18) = bVar15;
            if (sVar21 == 3) {
              sVar21 = 4;
              *(undefined2 *)(iVar6 + 0xe) = 4;
              piVar23 = piRam2014fb30;
              if ((int)((uint)bVar15 << 0x18) < 0) {
                uVar1 = *(ushort *)(iVar6 + 0xc);
                if ((uVar1 & 0x1000) == 0) {
                  iVar17 = FUN_0cbb5f3c(0x48);
                  func_0x0cbbb510(iVar17,uVar1 & 0x1000,0x48);
                  uVar25 = *(undefined4 *)(param_2 + 0x34);
                  *(undefined4 *)(iVar17 + 0x10) = *(undefined4 *)(param_2 + 0x32);
                  *(undefined2 *)(iVar17 + 2) = 0x13;
                  *(undefined4 *)(iVar17 + 0x14) = uVar25;
                  *(undefined2 *)(iVar17 + 0x34) = 0x30;
                  FUN_0cb79c80(iVar17);
                  sVar21 = *(short *)(iVar6 + 0xe);
                }
                else {
                  uVar25 = *(undefined4 *)(iVar6 + 8);
                  puVar7 = (undefined4 *)FUN_0cb5fdb4(0x10);
                  *(undefined1 *)(puVar7 + 3) = 7;
                  puVar7[1] = 0xcbaf3a1;
                  *puVar7 = uVar25;
                  iVar17 = FUN_0cb5ffa4(1,0xc);
                  puVar7[2] = iVar17;
                  *(undefined1 *)(iVar17 + 8) = 1;
                  *(undefined1 *)(puVar7[2] + (uint)*(ushort *)(puVar7[2] + 2) + 4) = 0x70;
                  puStack_38 = (undefined4 *)0xc;
                  FUN_0cb609a0(piVar23,&UNK_0cbb0749,&UNK_0cbb0749,puVar7);
                  sVar21 = *(short *)(iVar6 + 0xe);
                }
              }
            }
            else {
              FUN_0cbaf118(iVar6);
              sVar21 = *(short *)(iVar6 + 0xe);
            }
          }
          else {
            *(undefined2 *)(iVar6 + 0xe) = 1;
            iVar17 = FUN_0cb5ffa4(1,0xc);
            *(undefined1 *)(iVar17 + 8) = 1;
            *(undefined1 *)(iVar17 + (uint)*(ushort *)(iVar17 + 2) + 4) = 0x15;
            FUN_0cb79d5c(iVar17,*(undefined2 *)(iVar6 + 0x10));
            sVar21 = *(short *)(iVar6 + 0xe);
          }
        }
        FUN_0cb5f1e4(0x2cd74f6c,param_2[0x36],sVar21);
        goto FUN_0ca56d98;
      }
    }
    FUN_0cb5f1e4(0x2cd74fac);
    break;
  case 6:
    uVar1 = *param_2;
    iVar6 = *(int *)(*piRam2014fb30 + 0x28);
    if (iVar6 != 0) {
code_r0x0cbaf89c:
      if ((0x2ff < (*(uint *)(iVar6 + 8) & 0xff00)) ||
         ((*(ushort *)(iVar6 + 0x10) != uVar1 && (*(ushort *)(iVar6 + 0x14) != uVar1))))
      goto code_r0x0cbaf8b4;
      if (*(ushort *)(iVar6 + 0x10) == uVar1) {
        *(byte *)(iVar6 + 0x18) = *(byte *)(iVar6 + 0x18) & 0xbf;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        if (*(int *)(iVar6 + 0x1c) != 0) {
          FUN_0cb602e0();
          FUN_0cbb5f4c();
          *(undefined4 *)(iVar6 + 0x1c) = 0;
        }
        while (iVar17 = FUN_0cb5fec8(iVar6 + 0x20), iVar17 != 0) {
          FUN_0cbb5f4c(*(undefined4 *)(iVar17 + 8));
          FUN_0cbb5f4c(iVar17 + -4);
        }
        FUN_0cb5f1e4(0x2cd75004,*param_2,*(undefined2 *)(iVar6 + 0xe),*(undefined2 *)(iVar6 + 0x14))
        ;
        sVar21 = *(short *)(iVar6 + 0x14);
        uVar19 = (uint)*(ushort *)(iVar6 + 0xe);
        if (sVar21 == 0) {
          if (uVar19 == 2) {
            FUN_0cbb14ac(3,param_2 + 2,*(undefined4 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 0x1a));
          }
          else if (uVar19 < 3) {
            if (uVar19 == 1) {
              FUN_0cbb14ac(2,param_2 + 2,*(undefined4 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 0x1a));
            }
          }
          else if (uVar19 - 3 < 2) {
            if (*(short *)(iVar6 + 0x1a) == 0) {
              uVar1 = param_2[1] >> 8;
              cVar27 = (char)param_2[1];
              if (uVar1 == 3) {
code_r0x0cbafe3c:
                param_1 = 3;
              }
              else if (uVar1 == 4) {
                if (cVar27 == '\x0e') {
code_r0x0cbafe4a:
                  param_1 = 9;
                }
                else if (cVar27 == '\x0f') {
                  param_1 = 8;
                }
              }
              else if (uVar1 == 2) {
                switch(cVar27) {
                case '\x04':
                  param_1 = 2;
                  break;
                case '\x05':
                case '\x06':
                case '\x17':
                case '\x18':
                  goto code_r0x0cbafe4a;
                default:
                  goto code_r0x0cbafe3c;
                case '\x13':
                  break;
                case '\x16':
                  param_1 = 5;
                }
              }
              else {
                param_1 = 10;
              }
              FUN_0cbb14ac(2,param_2 + 2,*(undefined4 *)(iVar6 + 8),param_1);
            }
            else {
              FUN_0cbb14ac(3,param_2 + 2,*(undefined4 *)(iVar6 + 8));
            }
          }
          *(undefined2 *)(iVar6 + 0xe) = 0;
          *(undefined2 *)(iVar6 + 0x1a) = 0;
          FUN_0cb5f1e4(0x2cd75064,*param_2);
          FUN_0cbb12d0(iVar6);
        }
        else if (uVar19 < 5) {
          if (2 < uVar19) {
            cVar27 = (char)param_2[1];
            uVar1 = param_2[1] >> 8;
            if (uVar1 == 3) {
code_r0x0cbafc9c:
              param_1 = 3;
            }
            else if (uVar1 == 4) {
              if (cVar27 == '\x0e') {
code_r0x0cbafcba:
                param_1 = 9;
              }
              else if (cVar27 == '\x0f') {
                param_1 = 8;
              }
            }
            else if (uVar1 == 2) {
              switch(cVar27) {
              case '\x04':
                param_1 = 2;
                break;
              case '\x05':
              case '\x06':
              case '\x17':
              case '\x18':
                goto code_r0x0cbafcba;
              default:
                goto code_r0x0cbafc9c;
              case '\x13':
                break;
              case '\x16':
                param_1 = 5;
              }
            }
            else {
              param_1 = 10;
            }
            uVar22 = (undefined2)param_1;
            uVar16 = 1;
code_r0x0cbafca2:
            *(undefined2 *)(iVar6 + 0x1a) = uVar22;
            *(undefined2 *)(iVar6 + 0xe) = uVar16;
            psVar9 = (short *)FUN_0cbb5f3c(4);
            *psVar9 = sVar21;
            psVar9[1] = 0x13;
            FUN_0cb79d30();
          }
        }
        else if (uVar19 == 5) {
          uVar1 = param_2[1] >> 8;
          if (uVar1 == 2) {
            cVar27 = (char)param_2[1];
            if (cVar27 == '\x13') {
              param_1 = 2;
            }
            else if (cVar27 == '\x16') {
              param_1 = 1;
            }
            else if (cVar27 == '\b') {
              param_1 = 4;
            }
          }
          else if (uVar1 == 4) {
            param_1 = 2;
          }
          uVar22 = (undefined2)param_1;
          uVar16 = 2;
          goto code_r0x0cbafca2;
        }
      }
      break;
    }
    break;
  case 7:
    uVar12 = (uint)param_2[1];
    uVar19 = *param_2 - uVar12 & 0xffff;
    if (uVar19 == 0) break;
    piVar23 = (int *)*piRam2014fb30;
    iVar6 = piVar23[10];
joined_r0x0cbaf790:
    if (iVar6 == 0) break;
    uVar14 = *(uint *)(iVar6 + 8);
    if ((0x2ff < (uVar14 & 0xff00)) ||
       ((*(ushort *)(iVar6 + 0x10) != param_2[2] && (*(ushort *)(iVar6 + 0x14) != param_2[2]))))
    goto code_r0x0cbaf7ae;
    bVar15 = *(byte *)((int)param_2 + uVar12 + 4);
    bVar11 = bVar15 & 0xf;
    switch(bVar15 >> 4) {
    case 0:
      FUN_0cbaf5c0(iVar6 + 0x10);
      goto FUN_0ca56d98;
    case 1:
      if (bVar11 < 5) {
        if ((2 < bVar11) && ((code *)*piVar23 != (code *)0x0)) {
          (*(code *)*piVar23)(uVar14,bVar11 + 0xb,0);
        }
      }
      else if (bVar11 == 5) {
        *(ushort *)(iVar6 + 0xc) = *(ushort *)(iVar6 + 0xc) & 0xfeff;
        *(byte *)(iVar6 + 0x18) = *(byte *)(iVar6 + 0x18) & 0xbf;
        if (*(int *)(iVar6 + 0x1c) != 0) {
          FUN_0cb602e0();
          FUN_0cbb5f4c();
          *(undefined4 *)(iVar6 + 0x1c) = 0;
        }
        while (iVar17 = FUN_0cb5fec8(iVar6 + 0x20), iVar17 != 0) {
          FUN_0cbb5f4c(*(undefined4 *)(iVar17 + 8));
          FUN_0cbb5f4c(iVar17 + -4);
        }
        switch(*(undefined2 *)(iVar6 + 0xe)) {
        case 1:
          *(undefined2 *)(iVar6 + 0x1a) = 7;
          break;
        case 2:
          *(undefined2 *)(iVar6 + 0x1a) = 3;
          break;
        case 3:
        case 4:
          sVar21 = *(short *)(iVar6 + 0x14);
          *(undefined2 *)(iVar6 + 0xe) = 1;
          *(undefined2 *)(iVar6 + 0x1a) = 7;
          if (sVar21 != 0) {
            psVar9 = (short *)FUN_0cbb5f3c(4);
            *psVar9 = sVar21;
            psVar9[1] = 0x13;
            FUN_0cb79d30();
          }
          sVar21 = *(short *)(iVar6 + 0x10);
          if (sVar21 != 0) goto code_r0x0cbafdcc;
          break;
        case 5:
          *(undefined2 *)(iVar6 + 0xe) = 2;
          *(undefined2 *)(iVar6 + 0x1a) = 3;
          uVar16 = *(undefined2 *)(iVar6 + 0x14);
          puVar10 = (undefined2 *)FUN_0cbb5f3c(4);
          *puVar10 = uVar16;
          puVar10[1] = 0x13;
          FUN_0cb79d30();
          sVar21 = *(short *)(iVar6 + 0x10);
code_r0x0cbafdcc:
          psVar9 = (short *)FUN_0cbb5f3c(4);
          *psVar9 = sVar21;
          psVar9[1] = 0x11;
          FUN_0cb79d30();
        }
      }
      goto FUN_0ca56d98;
    default:
      iVar17 = FUN_0cb5ffa4(1,0xc);
      *(undefined1 *)(iVar17 + 8) = 1;
      *(undefined1 *)(iVar17 + (uint)*(ushort *)(iVar17 + 2) + 4) = 3;
      FUN_0cb79d5c(iVar17,*(undefined2 *)(iVar6 + 0x10));
      goto FUN_0ca56d98;
    case 4:
      if (*piVar23 != 0) {
        uVar13 = 0;
        if (uVar19 != 1) {
          uVar13 = *(undefined1 *)((int)param_2 + uVar12 + 5);
        }
        uStack_28 = bVar15 & 0xffffff03;
        if (uVar19 != 1) {
          uStack_28._0_2_ = CONCAT11(uVar13,(undefined1)uStack_28);
          uStack_28 = (uint)(ushort)uStack_28;
        }
        uVar25 = 0x10;
        pcVar20 = *(code **)*piRam2014fb30;
code_r0x0cbafb10:
        iVar17 = (*pcVar20)(*(undefined4 *)(iVar6 + 8),uVar25,&uStack_28);
        if (iVar17 == 1) goto code_r0x0cbafb54;
code_r0x0cbafb1c:
        if (iVar17 != 3) break;
        goto FUN_0ca56d98;
      }
      break;
    case 5:
      if (uVar19 == 1) {
        iVar17 = 4;
      }
      else {
        iVar17 = *piVar23;
        if (iVar17 != 0) {
          puStack_24 = (ushort *)((int)param_2 + uVar12 + 5);
          uStack_28 = CONCAT22((short)(*param_2 - uVar12) + -1,(ushort)uStack_28);
          uStack_28 = CONCAT31(uStack_28._1_3_,bVar15) & 0xffffff03;
          iVar17 = (**(code **)*piRam2014fb30)(*(undefined4 *)(iVar6 + 8),0x11,&uStack_28);
          if (iVar17 == 2) break;
          if (iVar17 != 3) goto code_r0x0cbafb54;
          goto FUN_0ca56d98;
        }
      }
      goto code_r0x0cbafb24;
    case 6:
      if ((code *)*piVar23 == (code *)0x0) break;
      iVar17 = (*(code *)*piVar23)(uVar14,0x12,0);
      if (iVar17 != 1) goto code_r0x0cbafb1c;
code_r0x0cbafb54:
      iVar17 = 0;
      goto code_r0x0cbafb24;
    case 7:
      uStack_28 = CONCAT31(uStack_28._1_3_,bVar15) & 0xffffff01;
      pcVar20 = (code *)*piVar23;
      if (pcVar20 != (code *)0x0) {
        uVar25 = 0x13;
        goto code_r0x0cbafb10;
      }
      break;
    case 10:
      puVar7 = *(undefined4 **)(iVar6 + 0x20);
      if (puVar7 != (undefined4 *)0x0) {
        cVar27 = *(char *)(puVar7 + 3);
        if (cVar27 == '\x06') {
          FUN_0cbb15a4(puVar7[1],*puVar7,0,*(byte *)((int)param_2 + uVar12 + 5) & 1);
        }
        else if (cVar27 == '\b') {
          uStack_28 = (uint)CONCAT21(uStack_28._2_2_,*(undefined1 *)((int)param_2 + uVar12 + 5)) <<
                      8;
          (*(code *)puVar7[1])(*puVar7,0xb,&uStack_28);
        }
        else if (cVar27 == '\x04') {
          if (uVar19 == 1) {
            puStack_38 = (undefined4 *)0x0;
            uStack_34 = 0;
            FUN_0cbb157c(puVar7[1],*puVar7,0xe,bVar15 & 3);
          }
          else {
            uStack_34 = uVar19 - 1 & 0xffff;
            puStack_38 = (undefined4 *)((int)param_2 + uVar12 + 5);
            FUN_0cbb157c(puVar7[1],*puVar7,0,bVar15 & 3);
          }
        }
        iVar17 = FUN_0cb5fec8(iVar6 + 0x20);
        if (*(int *)(iVar6 + 0x1c) != 0) {
          FUN_0cb602e0();
          FUN_0cbb5f4c();
          *(undefined4 *)(iVar6 + 0x1c) = 0;
        }
        FUN_0cbb5f4c(iVar17 + -4);
        puVar7 = *(undefined4 **)(iVar6 + 0x20);
        if (puVar7 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)FUN_0cbb5f3c(8);
          *puVar8 = *puVar7;
          puVar8[1] = puVar7;
          FUN_0cb79d5c(puVar7[2],*(undefined2 *)(iVar6 + 0x10));
          piVar23 = piRam2014fb30;
          puVar7[2] = 0;
          uStack_34 = 0x2cd74ec4;
          uStack_30 = 0;
          puStack_38 = puVar8;
          uVar25 = FUN_0cb60258(piVar23,3000,0x2a,&UNK_0cbb07c9);
          *(undefined4 *)(iVar6 + 0x1c) = uVar25;
        }
      }
    case 0xb:
      goto FUN_0ca56d98;
    }
    iVar17 = 3;
code_r0x0cbafb24:
    iVar18 = FUN_0cb5ffa4(1,0xc);
    *(undefined1 *)(iVar18 + 8) = 1;
    *(char *)(iVar18 + (uint)*(ushort *)(iVar18 + 2) + 4) = (char)iVar17;
    FUN_0cb79d5c(iVar18,*(undefined2 *)(iVar6 + 0x10));
    break;
  }
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar28 = SCARRY4((int)&uStack_28,8);
  cVar27 = (int)&stack0xffffffe0 < 0;
  uVar19 = 0x20133f48;
  if (param_2 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (undefined4 *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar25 = 0xca56dc5;
    uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar29 >> 0x20);
    puVar3 = (uint *)uVar29;
    if (cVar27 != cVar28) goto code_r0x0ca56e66;
    puVar8 = &uStack_28;
    puVar4 = (ushort *)(puVar3[1] & 0xfffffffc);
    uStack_28 = uVar19;
    puStack_24 = param_2;
    if ((puVar3[1] & 1) == 0) {
      if ((ushort *)0xf < puVar4) {
        param_2 = (ushort *)puVar3[3];
        puVar5 = *(uint **)(param_2 + 4);
        if (puVar5 != puVar3) goto LAB_0ca56e2e;
        param_2 = *(ushort **)(param_2 + 2);
        if (puVar4 < (ushort *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = (ushort *)puVar5[2];
        if (param_2 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar29 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar29 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(ushort **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 6);
      cVar27 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_2 + 2) < 4) goto LAB_0ca56e04;
        param_2 = (ushort *)(*(uint *)(param_2 + 2) & 0xfffffffc);
        cVar27 = SBORROW4((int)param_2,(int)puVar4);
        if (puVar4 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar28 = '\0';
      uVar25 = 0xca56e63;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar8;
      if (cVar28 != cVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar29 >> 0x20);
      puVar3 = (uint *)uVar29;
      *(undefined4 *)((int)puVar7 + -4) = uVar25;
      *(undefined4 **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar5;
      *(ushort **)((int)puVar7 + -0x14) = param_2;
      puVar8 = (undefined4 *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar17 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar18 = *(int *)(iVar6 + 0x18);
      uVar25 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar17 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar18 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar25);
      puVar4 = (ushort *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar27 = SBORROW4((int)puVar4,(int)*(ushort **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (puVar4 == *(ushort **)((int)puVar7 + -0x50)) {
        uVar19 = *(uint *)((int)puVar7 + -0x4c);
        uVar12 = *(uint *)((int)puVar7 + -0x48);
        uVar14 = *(uint *)((int)puVar7 + -0x44);
        *puVar3 = *(uint *)((int)puVar7 + -0x50);
        puVar3[1] = uVar19;
        puVar3[2] = uVar12;
        puVar3[3] = uVar14;
        uVar19 = *(uint *)((int)puVar7 + -0x3c);
        uVar12 = *(uint *)((int)puVar7 + -0x38);
        puVar3[4] = *(uint *)((int)puVar7 + -0x40);
        puVar3[5] = uVar19;
        puVar3[6] = uVar12;
        return puVar3;
      }
      uVar26 = 0xca56ef3;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_2 = (ushort *)0x0;
      if (cVar27 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar26;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar25,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar12 = 0;
      puVar4 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_2);
      uVar12 = *(uint *)(param_2 + -2);
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        uVar19 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,puStack_38,uStack_34,uStack_30,uStack_2c
                     ,uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_2 + -2) = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      puVar4 = param_2 + -4;
      puVar5[7] = puVar5[7] - uVar12;
      puVar3 = (uint *)((int)puVar4 + uVar12);
      uVar19 = puVar3[1];
      if ((int)(uVar19 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar19 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar12;
        puVar3[1] = uVar19 | 2;
      }
      else {
        uVar19 = uVar19 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar19);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar19) != uVar19) goto LAB_0ca56cd8;
        uVar14 = puVar3[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar24 = puVar3[2];
        *(uint *)(uVar14 + 8) = uVar24;
        if (uVar24 != 0) {
          *(uint *)(uVar24 + 0xc) = puVar3[3];
        }
        uVar12 = uVar12 + uVar19;
        *(uint *)(param_2 + -2) = *(uint *)(param_2 + -2) & 3 | uVar12;
        *unaff_r6 = uVar12;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_2 + -2) << 0x1e < 0) {
        puVar4 = (ushort *)((int)puVar4 - *(uint *)(param_2 + -4));
        uVar19 = *(uint *)(puVar4 + 2);
        unaff_r6 = (uint *)(uVar19 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 + -4) != (uVar19 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = *(uint *)(puVar4 + 6);
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(puVar4 + 4);
        *(int *)(uVar14 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(puVar4 + 6);
        }
        uVar12 = uVar12 + (uVar19 & 0xfffffffc);
        *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) & 3 | uVar12;
        *puVar3 = uVar12;
      }
      uVar12 = *(uint *)(puVar4 + 2);
      uVar14 = uVar12 & 0xfffffffc;
      uVar19 = uVar12;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar19 = uVar12 << 0x1f;
      if ((int)uVar19 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar17 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar6 = iVar17 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar17 = 0x120;
      }
      uVar19 = iVar17 + (int)puVar5;
      uVar29 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar24 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar19 + 0x34);
      if (*(uint *)(uVar19 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar2;
        uVar19 = *(uint *)(uVar12 + 4);
        if ((uVar19 == 0) || (uVar19 = uVar19 & 0xfffffffc, uVar14 <= uVar19)) {
          *(ushort **)(uVar24 + 8) = puVar4;
          *(uint *)(puVar4 + 4) = uVar12;
          *(uint *)(puVar4 + 6) = uVar24;
          *(ushort **)(uVar12 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar19 = *(uint *)(uVar12 + 8);
        uVar24 = uVar12;
        uVar2 = uVar19;
      } while (uVar19 != 0);
    }
    *(ushort **)(uVar12 + 8) = puVar4;
    *(uint *)(puVar4 + 4) = uVar19;
    *(uint *)(puVar4 + 6) = uVar12;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar29;
      *(int *)(uVar19 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar14;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
    }
  }
  return puVar3;
code_r0x0cbaf7ae:
  iVar6 = *(int *)(iVar6 + -4);
  goto joined_r0x0cbaf790;
code_r0x0cbaf8b4:
  iVar6 = *(int *)(iVar6 + -4);
  if (iVar6 == 0) goto FUN_0ca56d98;
  goto code_r0x0cbaf89c;
}


