// FUN_0c2471bc @ 0xc2471bc  (thumb)

/* WARNING: Instruction at (ram,0x0c307952) overlaps instruction at (ram,0x0c307950)
    */

byte * FUN_0c2471bc(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  byte **ppbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte **ppbVar19;
  byte **ppbVar20;
  byte **ppbVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  byte *pbStack_54;
  undefined4 uStack_50;
  byte *pbStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  byte *pbStack_40;
  byte *pbStack_3c;
  undefined4 uStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  int iStack_2c;
  
  ppbVar21 = &pbStack_40;
  ppbVar19 = &pbStack_40;
  ppbVar15 = &pbStack_40;
  pbVar14 = (byte *)(param_3 * param_2);
  pbVar11 = (byte *)**(undefined4 **)(*(int *)(param_4 + 0xce8) + 0x18);
  pbStack_3c = param_1;
  if (pbVar11[3] == 0) {
    if (*pbVar11 == 0) {
      if (pbVar14 != (byte *)0x0) {
        uVar9 = *param_1 - 0x30;
        uVar10 = uVar9;
        if (uVar9 < 10) {
          uVar10 = 2;
        }
        bVar7 = (byte)uVar10;
        if (9 < uVar9) {
          bVar7 = 1;
        }
        *pbVar11 = bVar7;
        goto LAB_0c2471e2;
      }
    }
    else if (pbVar14 != (byte *)0x0) {
LAB_0c2471e2:
      pbVar18 = (byte *)0x0;
      pbVar16 = *(byte **)(pbVar11 + 4);
      uStack_38 = (byte *)CONCAT13(*param_1,(undefined3)uStack_38);
      do {
        if (pbVar16 == (byte *)0x0) {
          iVar3 = FUN_0c2422b8(param_1);
          *(int *)(pbVar11 + 4) = iVar3;
          if (iVar3 == 0) {
            pbVar11[3] = 0x1b;
            return pbVar14;
          }
          pbVar11[8] = 0;
          pbVar11[9] = 0;
          pbVar11[10] = 0;
          pbVar11[0xb] = 0;
          pbVar11[0xc] = 0;
          pbVar11[0xd] = 0;
          pbVar11[0xe] = 0;
          pbVar11[0xf] = 0;
          FUN_0c240c3c(iVar3 + 0x5c,10000);
          pbVar16 = *(byte **)(pbVar11 + 4);
        }
        pbVar17 = pbVar16 + 0x5c;
        pbVar1 = (byte *)FUN_0c240ccc(pbVar17,(int)&uStack_38 + 3,1);
        if (pbVar1 != (byte *)0x0) {
          pbVar16 = *(byte **)(pbVar11 + 4);
          pbVar11[3] = 0x1b;
          goto LAB_0c24722e;
        }
        pbStack_40 = (byte *)FUN_0c240e88(pbVar17);
        uVar22 = 0xc24721f;
        pbVar2 = (byte *)FUN_0c240e68(pbVar17);
        param_1 = pbVar2;
        if (*pbVar11 != 1) {
          if (*pbVar11 == 2) {
            switch(pbVar11[1]) {
            case 0:
              uVar10 = *(int *)(pbVar11 + 8) + 1;
              *(uint *)(pbVar11 + 8) = uVar10;
              if (uVar10 < 9) {
                param_1 = (byte *)FUN_0c130bb0(0x2cb42a04,uStack_38._3_1_);
                goto joined_r0x0c247750;
              }
              if ((uVar10 != 9) || (uStack_38._3_1_ != 0x20)) goto LAB_0c24735e;
              pbVar11[1] = 1;
              pbVar11[2] = 0;
              break;
            case 1:
              iVar3 = *(int *)(pbVar11 + 8);
              *(int *)(pbVar11 + 8) = iVar3 + 1;
              if (pbVar11[2] == 0) {
                if ((uStack_38._3_1_ != 0x20) && (uStack_38._3_1_ != 9)) {
                  pbVar11[2] = 1;
                }
              }
              else if (pbVar11[2] == 1) {
                if (uStack_38._3_1_ != 0x20) {
                  param_1 = (byte *)FUN_0c130bb0(0x2cb42a10);
                  goto joined_r0x0c247750;
                }
                *(int *)(pbVar11 + 0x1c) = *(int *)(pbVar11 + 0xc);
                pbVar2[*(int *)(pbVar11 + 0xc) + iVar3 + 1 + -1] = 0;
                pbVar11[1] = 2;
                pbVar11[2] = 0;
                pbVar11[8] = 0;
                pbVar11[9] = 0;
                pbVar11[10] = 0;
                pbVar11[0xb] = 0;
                param_1 = (byte *)0x2;
              }
              break;
            case 2:
              if (pbVar11[2] == 0) goto LAB_0c247274;
              if (pbVar11[2] == 1) {
                iVar3 = *(int *)(pbVar11 + 8);
                *(int *)(pbVar11 + 8) = iVar3 + 1;
                if (uStack_38._3_1_ == 0x20) {
                  pbVar2[*(int *)(pbVar11 + 0xc) + iVar3 + 1 + -1] = 0;
                  iVar6 = *(int *)(pbVar11 + 0xc);
                  iVar3 = func_0x0c4c9518(0x2cb42a20,pbVar2 + iVar6);
                  if (iVar3 == 0) {
                    pbVar16[0x20] = 0;
                    pbVar16[0x21] = 0;
                    pbVar16[0x22] = 0;
                    pbVar16[0x23] = 0;
                    pbVar16[0x24] = 0;
                    pbVar16[0x25] = 0;
                    pbVar16[0x26] = 0;
                    pbVar16[0x27] = 0;
                    pbVar16[4] = 1;
                  }
                  else {
                    iVar3 = FUN_0c26145c(pbVar2 + iVar6,&pbStack_30,10,pbVar16 + 0x20);
                    if (iVar3 != 0) goto LAB_0c24735e;
                    *(undefined1 *)(*(int *)(pbVar11 + 4) + 4) = 0;
                  }
                  *(uint *)(*(int *)(pbVar11 + 4) + 0x40) =
                       *(uint *)(*(int *)(pbVar11 + 4) + 0x40) | 0x40;
                  pbVar11[8] = 0;
                  pbVar11[9] = 0;
                  pbVar11[10] = 0;
                  pbVar11[0xb] = 0;
                  pbVar11[1] = 3;
                  pbVar11[2] = 0;
                  param_1 = (byte *)0x0;
                }
              }
              break;
            case 3:
              bVar7 = pbVar11[2];
              if (bVar7 == 1) {
                *(int *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + 1;
                if (uStack_38._3_1_ == 0xd) {
                  pbVar11[2] = 2;
                  (pbVar2 + (int)pbStack_40)[-1] = 0;
                }
                else if (uStack_38._3_1_ == 10) {
                  *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0xc);
                  (pbVar2 + (int)pbStack_40)[-1] = 0;
                  param_1 = (byte *)FUN_0c247034(param_4,pbVar16);
                  if (param_1 == (byte *)0x0) goto LAB_0c247740;
                  goto LAB_0c2475f8;
                }
              }
              else {
                if (bVar7 != 2) goto LAB_0c247272;
                if (uStack_38._3_1_ != 10) goto LAB_0c24735e;
                *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0xc);
                param_1 = (byte *)FUN_0c247034(param_4,pbVar16);
                if (param_1 != (byte *)0x0) goto LAB_0c2475f8;
LAB_0c247740:
                *(short *)(pbVar11 + 1) = (short)param_1;
              }
            }
            goto LAB_0c247286;
          }
          pbVar16 = *(byte **)(pbVar11 + 4);
          pbVar14 = pbVar14 + 1;
          goto LAB_0c24722e;
        }
        pbVar5 = (byte *)(uint)pbVar11[1];
        switch(pbVar5) {
        case (byte *)0x0:
          if (pbVar11[2] != 0) {
            if (pbVar11[2] == 1) {
              iVar3 = *(int *)(pbVar11 + 8);
              *(byte **)(pbVar11 + 8) = (byte *)(iVar3 + 1);
              if (uStack_38._3_1_ == 0xd) {
                *(int *)(pbVar11 + 8) = iVar3;
                param_1 = (byte *)FUN_0c240e98(pbVar17,pbStack_40 + -1);
              }
              else {
                param_1 = (byte *)(iVar3 + 1);
                if (uStack_38._3_1_ == 10) {
                  pbVar2[iVar3] = 0;
                  pbStack_40 = pbVar2;
                  iVar3 = FUN_0c130c48(0x2cb429f0,pbVar2,6);
                  if (iVar3 == 0) {
                    pbVar16 = pbStack_40 + 6;
                    do {
                      do {
                        pbVar1 = pbVar16;
                        uVar10 = (uint)*pbVar1;
                        pbVar16 = pbVar1 + 1;
                      } while (uVar10 == 0x20);
                    } while (uVar10 == 9);
                    while (uVar10 - 0x30 < 10) {
                      pbVar1 = pbVar1 + 1;
                      uVar10 = (uint)*pbVar1;
                    }
                    if (uVar10 == 0) {
                      pbVar11[1] = 1;
                      param_1 = (byte *)FUN_0c240c70(pbVar17);
                      break;
                    }
                  }
                  goto LAB_0c24735e;
                }
              }
            }
            break;
          }
          if (uStack_38._3_1_ == 0x74) {
            pbVar11[2] = 1;
            *(int *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + 1;
            break;
          }
          pbVar11[1] = 1;
          param_1 = (byte *)FUN_0c240c70(pbVar17);
          goto LAB_0c24728a;
        case (byte *)0x1:
          if (uStack_38._3_1_ != 0x2d) {
            pbVar18 = (byte *)(uStack_38._3_1_ - 0x44);
            if (((uint)pbVar18 & 0xff) < 0x30) {
              bVar23 = pbVar18 == (byte *)0x2f;
              uVar4 = 0xc247480;
              pbVar1 = (byte *)0x0;
              ppbVar20 = &pbStack_40;
              switch(pbVar18) {
              case (byte *)0x1:
              case (byte *)0x2:
              case (byte *)0x3:
              case (byte *)0x4:
              case (byte *)0x5:
              case (byte *)0x6:
              case (byte *)0x7:
              case (byte *)0x8:
              case (byte *)0x9:
              case (byte *)0xa:
              case (byte *)0xb:
              case (byte *)0xc:
              case (byte *)0xd:
              case (byte *)0xe:
              case (byte *)0xf:
              case (byte *)0x10:
              case (byte *)0x11:
              case (byte *)0x12:
              case (byte *)0x13:
              case (byte *)0x14:
              case (byte *)0x15:
              case (byte *)0x16:
              case (byte *)0x17:
              case (byte *)0x18:
              case (byte *)0x19:
              case (byte *)0x1a:
              case (byte *)0x1b:
              case (byte *)0x1c:
              case (byte *)0x1d:
              case (byte *)0x21:
              case (byte *)0x22:
              case (byte *)0x23:
              case (byte *)0x24:
              case (byte *)0x25:
              case (byte *)0x26:
              case (byte *)0x27:
              case (byte *)0x29:
              case (byte *)0x2a:
              case (byte *)0x2b:
              case (byte *)0x2d:
              case (byte *)0x2e:
                pbStack_3c = pbVar11;
                iVar3 = m1_sector_gather(pbVar16,0xc247480,&pbStack_3c,pbVar14);
                if (iVar3 == 0) {
                  pbStack_40 = (byte *)((uint)pbStack_40 >> 0x10);
                  pbStack_3c = pbVar17;
                  FUN_0c12a810(0x2cb5a308,0x2cd003ec,uRam00000000,pbVar14);
                  pbVar14 = (byte *)0x0;
                }
                else {
                  FUN_0c12a810(0x2cb5a2e4,pbVar14);
                  pbVar14 = (byte *)0xfffffff7;
                }
                return pbVar14;
              case (byte *)0x1e:
                goto FUN_0c30797a;
              case (byte *)0x1f:
                pbVar11 = (byte *)0xa4000000;
              case (byte *)0x0:
                ppbVar15 = (byte **)&UNK_0c307a58;
              case (byte *)0x2c:
                ppbVar19 = &pbStack_54;
                uStack_50 = 0;
                pbStack_54 = pbVar11;
                pbStack_4c = pbVar14;
                puStack_48 = (undefined *)ppbVar15;
                uStack_44 = uVar22;
              case (byte *)0x2f:
                pbVar11 = (byte *)0x0;
                pbVar14 = pbVar5;
                ppbVar20 = ppbVar19;
              case (byte *)0x20:
                ppbVar21 = (byte **)((int)ppbVar20 + -0x1c);
                pbVar1 = pbVar18;
              case (byte *)0x28:
                *(byte **)((int)ppbVar21 + 8) = pbVar11;
                *(byte **)((int)ppbVar21 + 0xc) = pbVar11;
                *(byte **)((int)ppbVar21 + 4) = pbVar11;
                *(byte **)((int)ppbVar21 + 0x10) = pbVar11;
                *(short *)((int)ppbVar21 + 0x14) = (short)pbVar11;
                FUN_0c2e8f68(0xc247480,(undefined1 *)((int)ppbVar21 + 4));
                FUN_0c12a810(0x2cb5a748,0x2cd00524,(undefined1 *)((int)ppbVar21 + 4),pbVar14);
                pbVar14 = (byte *)FUN_0c126d90(0x2cb5a770,*(undefined4 *)((int)ppbVar21 + 0x30),
                                               pbVar1);
                return pbVar14;
              }
            }
            goto LAB_0c24735e;
          }
          pbVar16[4] = 0;
          pbVar11[1] = 2;
          pbVar11[8] = 0;
          pbVar11[9] = 0;
          pbVar11[10] = 0;
          pbVar11[0xb] = 0;
          pbVar11[0xc] = 1;
          pbVar11[0xd] = 0;
          pbVar11[0xe] = 0;
          pbVar11[0xf] = 0;
          break;
        case (byte *)0x2:
          uVar10 = *(int *)(pbVar11 + 8) + 1;
          *(uint *)(pbVar11 + 8) = uVar10;
          if (uVar10 < 10) {
            param_1 = (byte *)FUN_0c130bb0(0x2cb429f8,uStack_38._3_1_);
joined_r0x0c247750:
            if (param_1 == (byte *)0x0) goto LAB_0c24735e;
          }
          else if (uVar10 == 10) {
            if (uStack_38._3_1_ != 0x20) goto LAB_0c24735e;
            pbVar2[10] = 0;
            iVar3 = *(int *)(pbVar11 + 0xc);
            if (pbVar2[iVar3] == 0x72) {
              uVar10 = 0x100;
            }
            else {
              iVar6 = pbVar2[iVar3] - 0x2d;
              if (iVar6 != 0) {
                iVar6 = 1;
              }
              uVar10 = iVar6 << 0x18;
            }
            if (pbVar2[iVar3 + 1] == 0x77) {
              uVar10 = uVar10 | 0x80;
            }
            else if (pbVar2[iVar3 + 1] != 0x2d) {
              uVar10 = uVar10 | 0x1000000;
            }
            bVar7 = pbVar2[iVar3 + 2];
            if (bVar7 == 0x78) {
              uVar10 = uVar10 | 0x40;
            }
            else if (bVar7 == 0x73) {
              uVar10 = uVar10 | 0x840;
            }
            else if (bVar7 == 0x53) {
              uVar10 = uVar10 | 0x800;
            }
            else if (bVar7 != 0x2d) {
              uVar10 = uVar10 | 0x1000000;
            }
            if (pbVar2[iVar3 + 3] == 0x72) {
              uVar10 = uVar10 | 0x20;
            }
            else if (pbVar2[iVar3 + 3] != 0x2d) {
              uVar10 = uVar10 | 0x1000000;
            }
            if (pbVar2[iVar3 + 4] == 0x77) {
              uVar10 = uVar10 | 0x10;
            }
            else if (pbVar2[iVar3 + 4] != 0x2d) {
              uVar10 = uVar10 | 0x1000000;
            }
            bVar7 = pbVar2[iVar3 + 5];
            if (bVar7 == 0x78) {
              uVar10 = uVar10 | 8;
            }
            else if (bVar7 == 0x73) {
              uVar10 = uVar10 | 0x408;
            }
            else if (bVar7 == 0x53) {
              uVar10 = uVar10 | 0x400;
            }
            else if (bVar7 != 0x2d) {
              uVar10 = uVar10 | 0x1000000;
            }
            if (pbVar2[iVar3 + 6] == 0x72) {
              uVar10 = uVar10 | 4;
            }
            else if (pbVar2[iVar3 + 6] != 0x2d) {
              uVar10 = uVar10 | 0x1000000;
            }
            bVar7 = pbVar2[iVar3 + 8];
            if (pbVar2[iVar3 + 7] == 0x77) {
              uVar10 = uVar10 | 2;
LAB_0c247a46:
              if (bVar7 == 0x78) {
LAB_0c247b36:
                uVar10 = uVar10 | 1;
              }
              else {
                if (bVar7 == 0x74) {
                  uVar10 = uVar10 | 0x200;
                  goto LAB_0c247b36;
                }
                if (bVar7 == 0x54) {
                  uVar10 = uVar10 | 0x200;
                }
                else if (bVar7 != 0x2d) goto LAB_0c24745a;
              }
              pbVar16 = *(byte **)(pbVar11 + 4);
              if ((uVar10 & 0x1000000) == 0) {
                *(uint *)(pbVar16 + 0x40) = *(uint *)(pbVar16 + 0x40) | 8;
                *(uint *)(*(int *)(pbVar11 + 4) + 0x10) = uVar10;
                pbVar11[8] = 0;
                pbVar11[9] = 0;
                pbVar11[10] = 0;
                pbVar11[0xb] = 0;
                pbVar11[1] = 3;
                pbVar11[2] = 0;
                *(undefined4 *)(pbVar11 + 0x20) = *(undefined4 *)(pbVar11 + 0xc);
                param_1 = pbVar16;
                break;
              }
            }
            else {
              if (pbVar2[iVar3 + 7] == 0x2d) goto LAB_0c247a46;
LAB_0c24745a:
              pbVar16 = *(byte **)(pbVar11 + 4);
            }
            pbVar11[3] = 0x57;
            goto LAB_0c24722e;
          }
          break;
        case (byte *)0x3:
          if (pbVar11[2] == 0) {
LAB_0c247774:
            if (uStack_38._3_1_ != 0x20) {
              if (9 < uStack_38._3_1_ - 0x30) {
LAB_0c24735e:
                param_1 = (byte *)0x57;
LAB_0c2475f8:
                pbVar16 = *(byte **)(pbVar11 + 4);
                pbVar11[3] = (byte)param_1;
                goto LAB_0c24722e;
              }
LAB_0c24727a:
              *(byte **)(pbVar11 + 0xc) = pbStack_40 + -1;
              pbVar11[8] = 1;
              pbVar11[9] = 0;
              pbVar11[10] = 0;
              pbVar11[0xb] = 0;
              pbVar11[2] = 1;
            }
          }
          else if (pbVar11[2] == 1) {
            iVar3 = *(int *)(pbVar11 + 8);
            *(int *)(pbVar11 + 8) = iVar3 + 1;
            if (uStack_38._3_1_ == 0x20) {
              pbVar2[*(int *)(pbVar11 + 0xc) + iVar3 + 1 + -1] = 0;
              param_1 = (byte *)sgateway(pbVar2 + *(int *)(pbVar11 + 0xc),&pbStack_30,10);
              if ((*pbStack_30 == 0) && (param_1 + 0x7fffffff < (byte *)0xfffffffe)) {
                *(uint *)(*(int *)(pbVar11 + 4) + 0x40) =
                     *(uint *)(*(int *)(pbVar11 + 4) + 0x40) | 0x80;
                *(byte **)(*(int *)(pbVar11 + 4) + 0x28) = param_1;
              }
              pbVar11[8] = 0;
              pbVar11[9] = 0;
              pbVar11[10] = 0;
              pbVar11[0xb] = 0;
              pbVar11[0xc] = 0;
              pbVar11[0xd] = 0;
              pbVar11[0xe] = 0;
              pbVar11[0xf] = 0;
              pbVar11[1] = 4;
              pbVar11[2] = 0;
            }
            else {
joined_r0x0c247a30:
              if (9 < uStack_38._3_1_ - 0x30) goto LAB_0c24735e;
            }
          }
          break;
        case (byte *)0x4:
          if (pbVar11[2] == 0) {
LAB_0c247274:
            if (uStack_38._3_1_ != 0x20) goto LAB_0c24727a;
          }
          else if (pbVar11[2] == 1) {
            iVar3 = *(int *)(pbVar11 + 8);
            *(int *)(pbVar11 + 8) = iVar3 + 1;
            if (uStack_38._3_1_ == 0x20) {
              param_1 = *(byte **)(pbVar11 + 0xc);
              (pbVar2 + iVar3 + 1 + (int)param_1)[-1] = 0;
              uVar22 = *(undefined4 *)(pbVar11 + 0xc);
              pbVar11[1] = 5;
              pbVar11[2] = 0;
              pbVar11[8] = 0;
              pbVar11[9] = 0;
              pbVar11[10] = 0;
              pbVar11[0xb] = 0;
              pbVar11[0xc] = 0;
              pbVar11[0xd] = 0;
              pbVar11[0xe] = 0;
              pbVar11[0xf] = 0;
              *(undefined4 *)(pbVar11 + 0x14) = uVar22;
            }
          }
          break;
        case (byte *)0x5:
          if (pbVar11[2] == 0) goto LAB_0c247274;
          if (pbVar11[2] == 1) {
            iVar3 = *(int *)(pbVar11 + 8);
            *(int *)(pbVar11 + 8) = iVar3 + 1;
            if (uStack_38._3_1_ == 0x20) {
              param_1 = *(byte **)(pbVar11 + 0xc);
              (pbVar2 + iVar3 + 1 + (int)param_1)[-1] = 0;
              uVar22 = *(undefined4 *)(pbVar11 + 0xc);
              pbVar11[1] = 6;
              pbVar11[2] = 0;
              pbVar11[8] = 0;
              pbVar11[9] = 0;
              pbVar11[10] = 0;
              pbVar11[0xb] = 0;
              pbVar11[0xc] = 0;
              pbVar11[0xd] = 0;
              pbVar11[0xe] = 0;
              pbVar11[0xf] = 0;
              *(undefined4 *)(pbVar11 + 0x18) = uVar22;
            }
          }
          break;
        case (byte *)0x6:
          if (pbVar11[2] == 0) goto LAB_0c247774;
          if (pbVar11[2] == 1) {
            iVar3 = *(int *)(pbVar11 + 8);
            *(int *)(pbVar11 + 8) = iVar3 + 1;
            if (uStack_38._3_1_ != 0x20) goto joined_r0x0c247a30;
            pbVar2[*(int *)(pbVar11 + 0xc) + iVar3 + 1 + -1] = 0;
            param_1 = (byte *)FUN_0c26145c(pbVar2 + *(int *)(pbVar11 + 0xc),&pbStack_34,10,
                                           &pbStack_30);
            if (param_1 == (byte *)0x0) {
              if ((*pbStack_34 == 0) &&
                 (param_1 = pbStack_30 + 1,
                 (uint)((byte *)0xfffffffd < pbStack_30 + -1) <=
                 (iStack_2c - (uint)(pbStack_30 == (byte *)0x0)) + 0x80000001)) {
                param_1 = *(byte **)(pbVar11 + 4);
                *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x40;
                iVar3 = *(int *)(pbVar11 + 4);
                *(byte **)(iVar3 + 0x20) = pbStack_30;
                *(int *)(iVar3 + 0x24) = iStack_2c;
              }
              pbVar11[8] = 0;
              pbVar11[9] = 0;
              pbVar11[10] = 0;
              pbVar11[0xb] = 0;
              pbVar11[0xc] = 0;
              pbVar11[0xd] = 0;
              pbVar11[0xe] = 0;
              pbVar11[0xf] = 0;
              pbVar11[1] = 7;
              pbVar11[2] = 0;
            }
          }
          break;
        case (byte *)0x7:
          switch(pbVar11[2]) {
          case 0:
            uVar10 = (uint)uStack_38._3_1_;
            if (uVar10 != 0x20) {
              if ((9 < uVar10 - 0x30) && (0x19 < (uVar10 & 0xffffffdf) - 0x41)) goto LAB_0c24735e;
              goto LAB_0c24727a;
            }
            break;
          case 1:
            *(int *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + 1;
            if (uStack_38._3_1_ != 0x2e) {
              if (uStack_38._3_1_ < 0x2f) {
                if (uStack_38._3_1_ == 0x20) goto LAB_0c2477f4;
                goto LAB_0c24735e;
              }
LAB_0c247a20:
              if (uStack_38._3_1_ < 0x5b) {
                if (uStack_38._3_1_ < 0x41) goto joined_r0x0c247a30;
              }
              else {
joined_r0x0c247b88:
                if (0x19 < uStack_38._3_1_ - 0x61) goto LAB_0c24735e;
              }
            }
            break;
          case 2:
            *(int *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + 1;
            uVar10 = (uint)uStack_38._3_1_;
            if (uVar10 != 0x20) {
              if ((9 < uVar10 - 0x30) && (0x19 < (uVar10 & 0xffffffdf) - 0x41)) goto LAB_0c24735e;
              pbVar11[2] = 3;
            }
            break;
          case 3:
            *(int *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + 1;
            if (uStack_38._3_1_ != 0x2e) {
              if (0x2e < uStack_38._3_1_) goto LAB_0c247a20;
              if (uStack_38._3_1_ != 0x20) goto LAB_0c24735e;
              pbVar11[2] = 4;
            }
            break;
          case 4:
            *(int *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + 1;
            uVar10 = (uint)uStack_38._3_1_;
            if (uVar10 != 0x20) {
              if ((9 < uVar10 - 0x30) && (0x19 < (uVar10 & 0xffffffdf) - 0x41)) goto LAB_0c24735e;
              pbVar11[2] = 5;
            }
            break;
          case 5:
            iVar3 = *(int *)(pbVar11 + 8);
            uVar10 = (uint)uStack_38._3_1_;
            *(int *)(pbVar11 + 8) = iVar3 + 1;
            if (uVar10 != 0x2e) {
              if (uVar10 < 0x2f) {
                if (uVar10 != 0x20) goto LAB_0c24735e;
                pbVar2[*(int *)(pbVar11 + 0xc) + iVar3 + 1 + -1] = 0;
                *(undefined4 *)(pbVar11 + 0x1c) = *(undefined4 *)(pbVar11 + 0xc);
                if (pbVar16[4] == 2) {
                  uVar8 = 9;
                }
                else {
                  uVar8 = 8;
                }
                *(undefined2 *)(pbVar11 + 1) = uVar8;
              }
              else {
                if (0x5a < uVar10) goto joined_r0x0c247b88;
                if ((uVar10 < 0x41) && (10 < uVar10 - 0x30)) goto LAB_0c24735e;
              }
            }
          }
          break;
        case (byte *)0x8:
          bVar7 = pbVar11[2];
          if (bVar7 == 1) {
            iVar3 = *(int *)(pbVar11 + 8);
            param_1 = (byte *)(uint)uStack_38._3_1_;
            *(int *)(pbVar11 + 8) = iVar3 + 1;
            if (param_1 == (byte *)0xd) {
LAB_0c2477f4:
              pbVar11[2] = 2;
            }
            else if (param_1 == (byte *)0xa) {
              pbVar2[*(int *)(pbVar11 + 0xc) + iVar3 + 1 + -1] = 0;
              pbVar11[1] = 1;
              goto LAB_0c2475e6;
            }
          }
          else if (bVar7 == 2) {
            if (uStack_38._3_1_ != 10) goto LAB_0c24735e;
            pbVar2[*(int *)(pbVar11 + 8) + *(int *)(pbVar11 + 0xc) + -1] = 0;
            pbVar11[1] = 1;
LAB_0c2475e6:
            *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)(pbVar11 + 0xc);
            param_1 = (byte *)FUN_0c247034(param_4,pbVar16);
            if (param_1 != (byte *)0x0) goto LAB_0c2475f8;
          }
          else {
LAB_0c247272:
            if (bVar7 == 0) goto LAB_0c247274;
          }
          break;
        case (byte *)0x9:
          switch((uint)pbVar11[2]) {
          case 0:
            FUN_0c2ea5ec();
            return (byte *)0x0;
          case 1:
            iStack_2c = CONCAT22(iStack_2c._2_2_,(short)pbVar2);
            pbStack_3c = pbVar2;
            uStack_38 = pbVar2;
            pbStack_34 = pbVar2;
            pbStack_30 = pbVar2;
            FUN_0c2e8f68();
            pbVar14 = (byte *)FUN_0c12a810(0x2cb5a6e4,0x2cd0053c,&pbStack_3c);
            return pbVar14;
          case 2:
            pbVar18 = (byte *)0x2cb56ff4;
            pbVar5 = (byte *)0x2cb57000;
            uVar4 = 0x2cd004cc;
            bVar23 = false;
            puStack_48 = (undefined *)&pbStack_40;
            uStack_44 = uVar22;
FUN_0c30797a:
            if (bVar23) {
              pbVar5 = pbVar18;
            }
            pbVar14 = (byte *)FUN_0c12a810(0x2cb5a730,uVar4,pbVar5);
            return pbVar14;
          case 3:
            VectorAbsoluteDifferenceAndAccumulate(unaff_d14,unaff_d12,2,1);
            break;
          case 4:
            iStack_2c = CONCAT22(iStack_2c._2_2_,(short)pbVar11);
            pbStack_3c = pbVar11;
            pbStack_30 = pbVar11;
            FUN_0c2e8f68(pbVar2,0xc24759c,pbVar2 + pbVar11[2]);
            uVar22 = 0x2cb3ed68;
            if ((int)pbVar14 - (int)pbVar11 == 0) {
              uVar22 = 0x2cb5a6fc;
            }
            pbStack_40 = pbVar1;
            pbVar2 = (byte *)FUN_0c12a810(0x2cb5a700,0x2cd004e0,&pbStack_3c,uVar22);
            break;
          case 5:
            return pbVar2;
          case 6:
            return (byte *)0x0;
          case 7:
            FUN_0c12ab30();
            puVar12 = (undefined4 *)0x200ca74c;
            do {
              puVar13 = puVar12 + 4;
              FUN_0c12a810(0x2cb57b60,*puVar12,puVar12[3]);
              puVar12 = puVar13;
            } while (puVar13 != (undefined4 *)0x200ca7bc);
            return pbVar16;
          default:
            goto LAB_0c247286;
          }
          return pbVar2;
        }
LAB_0c247286:
        pbVar18 = pbVar18 + 1;
LAB_0c24728a:
        if (pbVar14 < pbVar18 || (int)pbVar14 - (int)pbVar18 == 0) {
          return pbVar14;
        }
        pbVar16 = *(byte **)(pbVar11 + 4);
        uStack_38 = (byte *)CONCAT13(pbStack_3c[(int)pbVar18],(undefined3)uStack_38);
      } while( true );
    }
  }
  else {
    pbVar16 = *(byte **)(pbVar11 + 4);
LAB_0c24722e:
    if (pbVar16 != (byte *)0x0) {
      FUN_0c2422cc();
      pbVar11[4] = 0;
      pbVar11[5] = 0;
      pbVar11[6] = 0;
      pbVar11[7] = 0;
    }
  }
  return pbVar14;
}


