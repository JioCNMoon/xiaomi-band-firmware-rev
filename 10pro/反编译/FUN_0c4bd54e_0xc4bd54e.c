// FUN_0c4bd54e @ 0xc4bd54e  (thumb)

/* WARNING: Instruction at (ram,0x0c57d7c4) overlaps instruction at (ram,0x0c57d7c2)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4bd54e(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,int *param_9,int param_10)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined4 in_cr4;
  undefined8 extraout_d0;
  undefined8 in_d25;
  undefined8 uVar22;
  longlong lVar23;
  uint uVar24;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(uint *)(param_10 + 0x48) = param_3;
  *(undefined4 *)(param_10 + 0x4c) = param_4;
  *(undefined4 *)(param_10 + 0x50) = param_7;
  *(undefined4 *)(param_10 + 0x54) = param_8;
  param_5 = param_3;
  param_6 = param_4;
  iVar6 = FUN_0c4ba58c(0x10);
  uVar15 = 0x2cbb13a4;
  uVar16 = uVar15;
  if (iVar6 != 0) {
    uVar16 = 0x2cbb139c;
    uVar15 = 1;
  }
  uVar1 = (undefined1)uVar15;
  if (iVar6 == 0) {
    uVar1 = 0;
  }
  *(undefined1 *)(param_10 + 9) = uVar1;
  FUN_0c130d20(6,0x2cbb13ac,0x2cb7aa24,0x2cd26cc4,uVar16);
  iVar6 = FUN_0c4ba58c(0xf);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  *(char *)(param_10 + 8) = (char)iVar6;
  uVar4 = FUN_0c4ba58c(5);
  if (0x7e < uVar4) {
    uVar4 = 0x7f;
  }
  *(char *)(param_10 + 4) = (char)uVar4;
  uVar1 = FUN_0c4ba58c(0x14);
  FUN_0c130d20(6,0x2cbb13d0,0x2cb7aa24,0x2cd26c70,0,uVar1);
  *(undefined1 *)(param_10 + 0x62) = uVar1;
  bVar2 = FUN_0c4ba58c(0x15);
  uVar17 = (uint)bVar2;
  uVar5 = 0x6c70;
  uVar24 = uVar17;
  FUN_0c130d20(6,0x2cbb13d0,0x2cb7aa24,0x2cd26c70,1,uVar17);
  *(byte *)(param_10 + 0x61) = bVar2;
  if (uVar17 != 0) {
    bVar2 = 1;
  }
  *(byte *)(param_10 + 0x60) = bVar2;
  if (param_2 != 2) {
    if (param_1 == 0x11) {
      uVar5 = 10;
    }
    if (param_1 == 0x11) {
      *(undefined2 *)(param_10 + 0x84) = uVar5;
    }
    if (param_9 != (int *)0x0) {
      if ((param_3 & 0xff) == 0) {
        puVar7 = (undefined4 *)FUN_0c4f7e08(param_9,0x3a);
        if (puVar7 != (undefined4 *)0x0) {
          uStack_60 = FUN_0c4f7af4(puVar7,*puVar7,4);
          uVar5 = (undefined2)uStack_60;
          switch(*puVar7) {
          case 0:
          case 0x32:
          case 0x33:
            *(undefined4 *)(param_10 + 0x6c) = uStack_60;
            break;
          case 1:
          case 0x34:
            *(undefined4 *)(param_10 + 0x68) = uStack_60;
            break;
          case 2:
            *(undefined4 *)(param_10 + 0x70) = uStack_60;
            break;
          case 3:
            *(undefined2 *)(param_10 + 0x7e) = uVar5;
            break;
          case 4:
            *(undefined2 *)(param_10 + 0x80) = uVar5;
            break;
          case 5:
            *(undefined2 *)(param_10 + 0x82) = uVar5;
            break;
          default:
            FUN_0c130d20(3,0x2cbb13f0,0x2cb7aa24,0x2cd26c3c,*puVar7,uVar24);
          }
        }
        uVar16 = FUN_0c4f7738(param_9,6);
        iVar6 = FUN_0c4f7d2c();
        iVar14 = FUN_0c4f7d2c(uVar16);
        if (iVar14 != 0) {
          uVar5 = FUN_0c4f7af4(uVar16,6,4);
          *(undefined2 *)(param_10 + 0x18) = uVar5;
        }
        iVar14 = 7;
        do {
          if (iVar14 != 0xd) {
LAB_0c4bd73e:
            uVar16 = FUN_0c4f7738(param_9,iVar14);
            iVar8 = FUN_0c4f7d2c();
            if (iVar8 != 0) {
              if (iVar14 == 0x10) {
                uVar1 = FUN_0c4f7af4(uVar16,0x10,8);
                *(undefined1 *)(param_10 + 0x26) = uVar1;
                break;
              }
              if (iVar14 == 8) goto LAB_0c4bda5c;
              iVar21 = 0xc4bd767;
              uVar22 = FUN_0c4f7af4(uVar16,iVar14,4);
              uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
              iVar8 = (int)uVar22;
              iVar19 = iVar14 + -8;
              switch(iVar14) {
              case 9:
                coprocessor_load(6,in_cr4,iVar21 + 0x80);
                break;
              case 10:
                func_0x0c4c8bf8(param_9,0);
                func_0x0c4c8420(param_9,0x144);
                iVar8 = iVar19;
                break;
              case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case 0xc:
                FloatVectorAbsoluteDifference(in_d25,extraout_d0,4);
                goto code_r0x0c57d7c8;
              case 0xd:
                uVar15 = 0x2cbde47c;
              case 0xf:
                FUN_0c130d20(iVar8,uVar15);
                iVar8 = 0;
              case 0xe:
                iRam2011d60c = iVar8;
                if (bRam2011d610 == 0) {
                  FUN_0c57b6b8(0,9);
                  return;
                }
                if (bRam2011d610 != 1) {
                  if (bRam2011d610 == 2) {
                    FUN_0c57b6b8(iVar8,8);
                    return;
                  }
                  return;
                }
code_r0x0c57d7c8:
                FUN_0c57b6b8(iVar8,7);
                return;
              default:
                iVar14 = 8;
                goto LAB_0c4bd73e;
              }
              uVar15 = func_0x0c4c8f30(iVar8);
              uVar10 = Keyboard(0x2010cf28);
              func_0x0c4c8e78(uVar15,uVar10,0);
              auStack_48[2] = 1;
              auStack_48._0_2_ = (short)param_1;
              func_0x0c4c8a70(uVar15,auStack_48._0_3_,0);
              func_0x0c4c8bf8(uVar15,0);
              func_0x0c4c8420(uVar15,0x144);
              uVar10 = FUN_0c9a66bc(iVar19);
              uVar11 = Keyboard(0x2010ce74);
              func_0x0c4c8e78(uVar10,uVar11,0);
              auStack_44._0_2_ = (undefined2)uVar16;
              auStack_44[2] = (undefined1)uVar16;
              func_0x0c4c8a70(uVar10,auStack_44._0_3_,0);
              func_0x0c4c8bf8(uVar10,0);
              func_0x0c4c8420(uVar10,0x144);
              uVar16 = func_0x0c4c8f30(iVar19);
              uVar11 = Keyboard(0x2010cf28);
              func_0x0c4c8e78(uVar16,uVar11,0);
              auStack_40[2] = 0x99;
              auStack_40._0_2_ = (short)param_1;
              func_0x0c4c8a70(uVar16,auStack_40._0_3_,0);
              func_0x0c4c8bf8(uVar16,0);
              func_0x0c4c8420(uVar16,0x144);
              uVar11 = FUN_0c9a66bc(iVar19);
              uVar12 = Keyboard(0x2010ce74);
              func_0x0c4c8e78(uVar11,uVar12,0);
              auStack_3c[2] = auStack_44[2];
              auStack_3c._0_2_ = auStack_44._0_2_;
              func_0x0c4c8a70(uVar11,auStack_3c._0_3_,0);
              func_0x0c4c8bf8(uVar11,0);
              func_0x0c4c8420(uVar11,0x144);
              uVar12 = func_0x0c4c8f30(iVar19);
              iVar6 = FUN_0c9a66bc(iVar19);
              bVar2 = bRam2011d610 & 0xfd;
              if ((bRam2011d610 & 0xfd) == 0) {
                uVar13 = Keyboard(0x2010cf28);
                func_0x0c4c8e78(uVar12,uVar13,bVar2);
                func_0x0c4c8a70(uVar12,0x999999,bVar2);
                func_0x0c4c8bf8(uVar12,bVar2);
                func_0x0c4c8420(uVar12,0x144);
                uVar13 = Keyboard(0x2010ce74);
                func_0x0c4c8e78(iVar6,uVar13,bVar2);
                auStack_34[2] = auStack_44[2];
                auStack_34._0_2_ = auStack_44._0_2_;
                func_0x0c4c8a70(iVar6,auStack_34._0_3_,bVar2);
                func_0x0c4c8bf8(iVar6,bVar2);
                func_0x0c4c8420(iVar6,0x144);
                if (bRam2011d610 == 0) {
                  uVar13 = FUN_0c125c38(0x2cbde4c4);
                  FUN_0c40a6c4(uStack_64,uVar13,1,0,0);
                  uVar13 = FUN_0c125c38(0x2cbde4e0);
                  func_0x0c4c9490(uStack_60,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde500);
                  func_0x0c4c9490(param_9,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde524);
                  func_0x0c4c9490(uVar15,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde544);
                  func_0x0c4c9490(uVar10,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde568);
                  func_0x0c4c9490(uVar16,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde588);
                  func_0x0c4c9490(uVar11,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde5ac);
                  func_0x0c4c9490(uVar12,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde5cc);
                  func_0x0c4c9490(iVar6,uVar13);
                }
                else if (bRam2011d610 == 2) {
                  uVar13 = FUN_0c125c38(0x2cbde5f0);
                  FUN_0c40a6c4(uStack_64,uVar13,1,bVar2,bVar2);
                  uVar13 = FUN_0c125c38(0x2cbde60c);
                  func_0x0c4c9490(uStack_60,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde630);
                  func_0x0c4c9490(param_9,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde524);
                  func_0x0c4c9490(uVar15,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde654);
                  func_0x0c4c9490(uVar10,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde678);
                  func_0x0c4c9490(uVar16,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde69c);
                  func_0x0c4c9490(uVar11,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde5ac);
                  func_0x0c4c9490(uVar12,uVar13);
                  uVar13 = FUN_0c125c38(0x2cbde6c0);
                  func_0x0c4c9490(iVar6,uVar13);
                }
              }
              else if (bRam2011d610 == 1) {
                uVar13 = FUN_0c125c38(0x2cbde6e4);
                FUN_0c40a6c4(uStack_64,uVar13,1,0,0);
                uVar13 = FUN_0c125c38(0x2cbde700);
                func_0x0c4c9490(uStack_60,uVar13);
                uVar13 = FUN_0c125c38(0x2cbde724);
                func_0x0c4c9490(param_9,uVar13);
                uVar13 = FUN_0c125c38(0x2cbde748);
                func_0x0c4c9490(uVar15,uVar13);
                uVar13 = FUN_0c125c38(0x2cbde76c);
                func_0x0c4c9490(uVar10,uVar13);
                uVar13 = FUN_0c125c38(0x2cbde790);
                func_0x0c4c9490(uVar16,uVar13);
                uVar13 = FUN_0c125c38(0x2cbde7b4);
                func_0x0c4c9490(uVar11,uVar13);
              }
              func_0x0c4c8ef0(uStack_60,iVar19,1,6,0xc);
              func_0x0c4c8ef0(param_9,uStack_60,0xd,0,0x14);
              func_0x0c4c8ef0(uVar15,param_9,0xd,0,0x14);
              func_0x0c4c8ef0(uVar10,uVar15,0xd,0,0x14);
              func_0x0c4c8ef0(uVar16,uVar10,0xd,0,0x14);
              func_0x0c4c8ef0(uVar11,uVar16,0xd,0,0x14);
              bVar2 = bRam2011d610 & 0xfd;
              if ((bRam2011d610 & 0xfd) == 0) {
                func_0x0c4c8ef0(uVar12,uVar11,0xd,bVar2,0x14);
                func_0x0c4c8ef0(iVar6,uVar12,0xd,bVar2,0x14);
              }
              else if (bRam2011d610 == 1) {
                func_0x0c4c8de8(uVar12);
                func_0x0c4c8de8(iVar6);
                FUN_0c9a66d8(param_9);
                FUN_0c9a66d8(uVar10);
                FUN_0c9a66d8(uVar11);
                return;
              }
              FUN_0c9a66d8(param_9);
              FUN_0c9a66d8(uVar10);
              FUN_0c9a66d8(uVar11);
              if ((bRam2011d610 != 1) && (iVar6 != 0)) {
                FUN_0c9a66d8(iVar6);
              }
              return;
            }
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 != 0x11);
        iVar6 = FUN_0c4f7738(param_9,0);
        if (iVar6 != 0) {
          uVar16 = FUN_0c4f7af4(iVar6,0,5);
          FUN_0c130d20(6,0x2cbb1418,0x2cb7aa24,0x2cd26c18,*(undefined4 *)(param_10 + 0x10),uVar16);
          *(undefined4 *)(param_10 + 0x10) = uVar16;
        }
        iVar6 = FUN_0c4f7738(param_9,0x32);
        if (iVar6 != 0) {
          uVar16 = FUN_0c4f7af4(iVar6,0x32,5);
          FUN_0c130d20(6,0x2cbb144c,0x2cb7aa24,0x2cd26c18,*(undefined4 *)(param_10 + 0x10),uVar16);
          *(undefined4 *)(param_10 + 0x10) = uVar16;
        }
        iVar6 = FUN_0c4f7738(param_9,1);
        if (iVar6 != 0) {
          uVar16 = FUN_0c4f7af4(iVar6,1,5);
          FUN_0c130d20(6,0x2cbb1488,0x2cb7aa24,0x2cd26c18,*(undefined4 *)(param_10 + 0x14),uVar16);
          *(undefined4 *)(param_10 + 0x14) = uVar16;
        }
        iVar6 = FUN_0c4f7b7a(param_1);
        if (iVar6 == 0) {
          uVar16 = *(undefined4 *)(param_10 + 0x14);
        }
        else {
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_0c4f7c0c(param_1,&uStack_30);
          uVar16 = FUN_0c4f7ba0(&uStack_30,0);
          *(undefined4 *)(param_10 + 0x10) = uVar16;
          uVar16 = FUN_0c4f7ba0(&uStack_30,1);
          *(undefined4 *)(param_10 + 0x14) = uVar16;
        }
        uVar15 = *(undefined4 *)(param_10 + 0x10);
        iVar6 = param_1;
        FUN_0c130d20(6,0x2cbb14bc,0x2cb7aa24,0x2cd26c18,param_1,uVar15,uVar16);
        uVar1 = FUN_0c4f7e94(param_9,0x26);
        *(undefined1 *)(param_10 + 8) = uVar1;
        iVar14 = FUN_0c4f7e08(param_9,0x26);
        if (iVar14 != 0) {
          puVar7 = (undefined4 *)FUN_0c4f7e08(param_9,0x3e);
          if (puVar7 == (undefined4 *)0x0) {
            FUN_0c130d20(3,0x2cbb14ec,0x2cb7aa24,0x2cd26c00,iVar6,uVar15,uVar16);
          }
          else {
            uVar15 = *puVar7;
            uVar16 = FUN_0c4f7af4(puVar7,uVar15,4);
            switch(uVar15) {
            case 0x28:
            case 0x31:
              *(undefined4 *)(param_10 + 0x6c) = uVar16;
              break;
            case 0x29:
              *(undefined4 *)(param_10 + 0x68) = uVar16;
              break;
            case 0x2a:
              *(undefined4 *)(param_10 + 0x70) = uVar16;
              break;
            case 0x2b:
              *(undefined4 *)(param_10 + 0x78) = uVar16;
              break;
            case 0x2c:
              *(undefined4 *)(param_10 + 0x74) = uVar16;
            }
            puVar7 = (undefined4 *)FUN_0c4f7e08(param_9,0x2d);
            uVar5 = FUN_0c4f7af4(puVar7,*puVar7,4);
            *(undefined2 *)(param_10 + 0x7c) = uVar5;
          }
        }
        iVar14 = *param_9;
        iVar6 = iVar14 << 3;
        if ((iVar14 * 9 & 0x7fffffffU) != 0) {
          cVar3 = '\0';
          puVar7 = (undefined4 *)((int)param_9 + 5);
          do {
            switch(*puVar7) {
            case 0x14:
              piVar18 = (int *)FUN_0c4f7e30(param_9);
              if (piVar18 == (int *)0x0) {
                *(undefined1 *)(param_10 + 0x30) = 0;
              }
              else if (*piVar18 == 0x16) {
                uVar16 = FUN_0c4f7af4(piVar18,0x16,4);
                *(undefined1 *)(param_10 + 0x30) = 1;
                *(undefined4 *)(param_10 + 0x34) = uVar16;
              }
              else {
                *(undefined1 *)(param_10 + 0x30) = 2;
                *(undefined4 *)(param_10 + 0x34) = 0;
              }
              break;
            default:
              goto LAB_0c4bd96a;
            case 0x18:
              iVar6 = FUN_0c4f7d2c(puVar7);
              if (iVar6 != 0) {
                puVar9 = (undefined4 *)FUN_0c4f7738(param_9,0x19);
                uVar5 = FUN_0c4f7af4(puVar9,*puVar9,4);
                *(undefined2 *)(param_10 + 0x28) = uVar5;
                puVar9 = (undefined4 *)FUN_0c4f7738(param_9,0x1a);
                uVar5 = FUN_0c4f7af4(puVar9,*puVar9,4);
              }
              else {
                *(undefined2 *)(param_10 + 0x28) = 0;
                uVar5 = 0;
              }
              *(undefined2 *)(param_10 + 0x2a) = uVar5;
              *(bool *)(param_10 + 0x2c) = iVar6 != 0;
              break;
            case 0x1c:
              lVar23 = FUN_0c4ba58c(0xf);
              if (lVar23 == 0) {
                iVar6 = FUN_0c4f7738(param_9,0x1d);
                if (iVar6 != 0) {
                  uVar1 = FUN_0c4f7d2c();
                  *(undefined1 *)(param_10 + 0x38) = uVar1;
                  puVar9 = (undefined4 *)FUN_0c4f8f1c(param_9);
                  if (puVar9 != (undefined4 *)0x0) {
                    switch(*puVar9) {
                    case 0x1e:
                      *(undefined4 *)(param_10 + 0x3c) = 0;
                      *(undefined4 *)(param_10 + 0x40) = 0;
                      *(undefined1 *)(param_10 + 0x39) = 0;
                      break;
                    case 0x1f:
                      uStack_30 = FUN_0c4f7af4(puVar9,0x1f,4);
                      *(undefined4 *)(param_10 + 0x40) = 0;
                      *(undefined1 *)(param_10 + 0x39) = 0;
                      *(undefined4 *)(param_10 + 0x3c) = uStack_30;
                      break;
                    case 0x20:
                      uVar16 = FUN_0c4f7af4(puVar9,0x20,4);
                      *(undefined4 *)(param_10 + 0x3c) = 0;
                      *(undefined1 *)(param_10 + 0x39) = 0;
                      *(undefined4 *)(param_10 + 0x40) = uVar16;
                      break;
                    case 0x21:
                      uVar16 = FUN_0c4f7738(param_9,0x24);
                      uVar1 = FUN_0c4f7af4(uVar16,0x24,4);
                      uVar16 = FUN_0c4f9360(uVar1);
                      *(undefined4 *)(param_10 + 0x3c) = 0;
                      *(undefined4 *)(param_10 + 0x40) = uVar16;
                      *(undefined1 *)(param_10 + 0x39) = 1;
                    }
                  }
                }
                break;
              }
              goto code_r0x0c4bd966;
            case 0x22:
              uVar1 = FUN_0c4f7d2c(puVar7);
              *(undefined1 *)(param_10 + 100) = uVar1;
              break;
            case 0x35:
              iVar6 = FUN_0c4f7d2c(puVar7);
              if (iVar6 == 0) {
                *(undefined1 *)(param_10 + 0xb) = 0;
                FUN_0c130d20(6,0x2cbb152c,0x2cb7aa24,0x2cd26be4);
              }
              else {
                *(undefined1 *)(param_10 + 0xb) = 1;
                FUN_0c130d20(6,0x2cbb1508,0x2cb7aa24,0x2cd26be4);
              }
            }
            cVar3 = cVar3 + '\x01';
            if (cVar3 == '\x06') break;
code_r0x0c4bd966:
            iVar14 = *param_9;
            iVar6 = iVar14 << 3;
LAB_0c4bd96a:
            puVar7 = (undefined4 *)((int)puVar7 + 0x12);
          } while (puVar7 != (undefined4 *)((int)param_9 + 5 + (iVar6 + iVar14) * 2));
        }
        iVar6 = FUN_0c4f7e08(param_9,0x23);
        uVar5 = FUN_0c4f7af4(iVar6,0x23,4);
        if (iVar6 != 0) {
          *(undefined2 *)(param_10 + 0x84) = uVar5;
        }
        if (param_1 == 0xd0) {
          iVar6 = FUN_0c4f7738(param_9,0x24);
          uVar1 = FUN_0c4f7af4(iVar6,0x24,4);
          if (iVar6 != 0) {
            FUN_0c130d20(6,0x2cbb1550,0x2cb7aa24,0x2cd26c54,uVar1);
            *(undefined1 *)(param_10 + 0x86) = uVar1;
          }
        }
      }
      else if ((param_3 & 0xff) < 0xb) {
        piVar20 = (int *)((int)param_9 + 5);
        iVar14 = *param_9;
        iVar6 = iVar14 << 3;
        piVar18 = piVar20;
        if ((iVar14 * 9 & 0x7fffffffU) != 0) {
          do {
            while (*piVar18 != 0x22) {
LAB_0c4bd63c:
              piVar18 = (int *)((int)piVar18 + 0x12);
              if (piVar18 == (int *)((int)piVar20 + (iVar6 + iVar14) * 2)) {
                return;
              }
            }
            iVar6 = FUN_0c4f7d2c(piVar18);
            if (iVar6 == 0) {
              *(undefined1 *)(param_10 + 100) = 0;
              iVar14 = *param_9;
              iVar6 = iVar14 << 3;
              goto LAB_0c4bd63c;
            }
            *(undefined1 *)(param_10 + 100) = 1;
            iVar14 = *param_9;
            piVar18 = (int *)((int)piVar18 + 0x12);
            iVar6 = iVar14 * 8;
            if (piVar18 == (int *)((int)piVar20 + iVar14 * 0x12)) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  return;
LAB_0c4bda5c:
  iVar14 = 9;
  if (iVar6 != 0) {
    cVar3 = FUN_0c4d0544();
    uVar16 = FUN_0c4f9360(cVar3 + '\x01');
    *(undefined1 *)(param_10 + 0x58) = 1;
    *(short *)(param_10 + 0x5a) = (short)uVar16;
    *(undefined4 *)(param_10 + 0x5c) = uVar16;
    *(short *)(param_10 + 0x18) = (short)uVar16;
  }
  goto LAB_0c4bd73e;
}


