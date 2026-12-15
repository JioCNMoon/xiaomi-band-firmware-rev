// FUN_0c387e48 @ 0xc387e48  (thumb)

undefined4 FUN_0c387e48(byte *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte **ppbVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte **ppbVar8;
  char *pcVar9;
  byte **ppbVar10;
  undefined4 uVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte **ppbVar15;
  byte **ppbVar16;
  byte **unaff_r10;
  byte *pbVar17;
  byte **ppbVar18;
  byte *pbStack_a0;
  undefined4 uStack_9c;
  byte **ppbStack_98;
  undefined2 uStack_94;
  ushort uStack_92;
  byte *pbStack_90;
  undefined4 uStack_8c;
  byte **ppbStack_88;
  undefined2 uStack_84;
  ushort uStack_82;
  byte *pbStack_80;
  undefined4 uStack_7c;
  byte **ppbStack_78;
  undefined2 uStack_74;
  ushort uStack_72;
  byte *pbStack_70;
  undefined4 uStack_6c;
  byte **ppbStack_68;
  undefined2 uStack_64;
  ushort uStack_62;
  byte *pbStack_60;
  byte *pbStack_5c;
  byte **ppbStack_58;
  undefined2 uStack_54;
  ushort uStack_52;
  byte *pbStack_50;
  byte *pbStack_4c;
  byte **ppbStack_48;
  undefined2 uStack_44;
  ushort uStack_42;
  byte *pbStack_40;
  int iStack_3c;
  byte **ppbStack_38;
  byte **ppbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte **ppbStack_28;
  int iStack_24;
  
  ppbVar18 = ppbStack_28;
  ppbVar16 = &pbStack_60;
  iStack_3c = 0;
  ppbStack_38 = (byte **)0x0;
  ppbStack_34 = (byte **)0x0;
  uStack_30 = 0;
  uStack_2c = 0x100;
  ppbStack_28 = (byte **)((uint)ppbStack_28 & 0xffffff00);
  iStack_24 = 0;
  pbStack_40 = *(byte **)(param_1 + 0x18);
  pbVar17 = param_2;
  do {
    pbStack_60 = pbVar17;
    uVar12 = (uint)(byte)(*pbStack_60 - 9);
    pbStack_5c = param_2;
    pbStack_50 = pbStack_60;
    pbStack_4c = param_2;
    if (0x17 < uVar12) {
      if (*pbStack_60 == 0) {
        iStack_24 = (int)pbStack_60 - (int)param_2;
        *(int *)(param_1 + 0x34) = iStack_24;
        ppbStack_28._1_3_ = SUB43(ppbVar18,1);
        ppbStack_28 = (byte **)CONCAT31(ppbStack_28._1_3_,1);
        param_1[0x30] = 1;
        ppbStack_34 = (byte **)0x0;
        goto LAB_0c387f32;
      }
      break;
    }
    pbVar17 = pbStack_60 + 1;
  } while ((int)((0x800013U >> uVar12) << 0x1f) < 0);
  FUN_0c387590(&pbStack_40,ppbVar16,param_1);
  if ((byte)ppbStack_28 == 0) {
    pbStack_4c = pbStack_5c;
    pbVar17 = pbStack_60;
    do {
      pbStack_60 = pbVar17;
      uVar12 = *pbStack_60 - 9 & 0xff;
      if (0x17 < uVar12) break;
      pbVar17 = pbStack_60 + 1;
    } while ((int)((0x800013U >> uVar12) << 0x1f) < 0);
    bVar1 = *pbStack_60;
    ppbVar18 = (byte **)(uint)bVar1;
    pbVar17 = pbStack_60;
    pbStack_50 = pbStack_60;
    if (ppbVar18 != (byte **)0x0) goto LAB_0c38808e;
    pbVar17 = *(byte **)(param_1 + 0x24);
    *(int *)(param_1 + 0x34) = iStack_24;
    param_1[0x30] = bVar1;
    ppbStack_34 = ppbStack_38;
    uVar6 = 0;
    if ((int)pbVar17 - *(int *)(param_1 + 0x20) != 0x10) goto LAB_0c388082;
    pbVar13 = pbVar17 + -0x10;
    *(byte **)(param_1 + 0x24) = pbVar13;
    if (param_1 == pbVar13) {
      FUN_0ca3dfe4(0x2cc09220,0x2f5);
      ppbVar15 = ppbVar18;
      ppbStack_28 = ppbVar18;
      goto LAB_0c3881c8;
    }
    uVar6 = *(undefined4 *)(pbVar17 + -0xc);
    uVar11 = *(undefined4 *)(pbVar17 + -8);
    uVar14 = *(undefined4 *)(pbVar17 + -4);
    *(undefined4 *)param_1 = *(undefined4 *)pbVar13;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(undefined4 *)(param_1 + 8) = uVar11;
    *(undefined4 *)(param_1 + 0xc) = uVar14;
    *(ushort *)(pbVar17 + -2) = (ushort)bVar1;
  }
  else {
    param_1[0x30] = (byte)ppbStack_28;
    *(int *)(param_1 + 0x34) = iStack_24;
    ppbStack_34 = ppbStack_38;
  }
LAB_0c387f32:
  ppbStack_38 = ppbStack_34;
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x20));
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_0ca57f88(ppbStack_38);
  if (iStack_3c != 0) {
    FUN_0c9c1eac(iStack_3c,1);
  }
  pbVar17 = (byte *)(uint)param_1[0x30];
  if (pbVar17 == (byte *)0x0) {
    if (*(short *)(param_1 + 0xe) == 3) {
      unaff_r10 = (byte **)0x2cc0929c;
      pcVar9 = (char *)0x2cc0929c;
      do {
        pcVar5 = pcVar9;
        pcVar9 = pcVar5 + 1;
      } while (*pcVar9 != '\0');
      pbStack_a0 = (byte *)(pcVar5 + -0x2cc0929b);
      uStack_92 = 0x405;
      ppbVar15 = *(byte ***)(param_1 + 8);
      uStack_94 = 0;
      ppbVar18 = *(byte ***)param_1;
      ppbStack_98 = (byte **)0x2cc0929c;
      pbVar17 = (byte *)0x3;
      uStack_9c = 0;
      ppbVar10 = ppbVar15;
      while (ppbVar10 != ppbVar15 + (int)ppbVar18 * 8) {
        if (-1 < (int)((uint)uStack_92 << 0x15)) goto LAB_0c38806a;
        uVar2 = *(ushort *)((int)ppbVar10 + 0xe);
        if ((uVar2 & 0x400) == 0) goto LAB_0c388076;
        ppbVar4 = &pbStack_a0;
        if ((uStack_92 & 0x1000) == 0) {
          pbVar13 = pbStack_a0;
          if ((uVar2 & 0x1000) != 0) goto LAB_0c38800c;
          ppbVar4 = ppbStack_98;
          if (pbStack_a0 == *ppbVar10) goto LAB_0c388034;
LAB_0c387fc4:
          ppbVar10 = ppbVar10 + 8;
        }
        else {
          pbVar13 = (byte *)(0xd - (uint)uStack_94._1_1_);
          if ((uVar2 & 0x1000) == 0) {
            if (pbVar13 != *ppbVar10) goto LAB_0c387fc4;
LAB_0c388034:
            ppbVar8 = (byte **)ppbVar10[2];
          }
          else {
LAB_0c38800c:
            if (pbVar13 != (byte *)(0xd - (uint)*(byte *)((int)ppbVar10 + 0xd))) goto LAB_0c387fc4;
            ppbVar8 = ppbVar10;
            if ((uStack_92 & 0x1000) == 0) {
              ppbVar4 = ppbStack_98;
            }
          }
          if (ppbVar8 == ppbVar4) break;
          iVar3 = FUN_0ca4ed90(ppbVar4,ppbVar8,pbVar13);
          if (iVar3 == 0) {
            pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
            if (pbVar17 != (byte *)0x3) goto LAB_0c38830c;
            ppbVar15 = *(byte ***)(param_1 + 8);
            ppbVar18 = *(byte ***)param_1;
            pbVar17 = (byte *)0x3;
            break;
          }
          pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
          ppbVar10 = ppbVar10 + 8;
          if (pbVar17 != (byte *)0x3) goto LAB_0c38805e;
          ppbVar15 = *(byte ***)(param_1 + 8);
          ppbVar18 = *(byte ***)param_1;
        }
      }
      if (ppbVar10 != ppbVar15 + (int)ppbVar18 * 8) {
        pcVar9 = (char *)0x2cc092a8;
        do {
          pcVar5 = pcVar9;
          pcVar9 = pcVar5 + 1;
        } while (*pcVar9 != '\0');
        pbStack_90 = (byte *)(pcVar5 + -0x2cc092a7);
        ppbStack_88 = (byte **)0x2cc092a8;
        uStack_84 = 0;
        uStack_82 = 0x405;
        uStack_8c = 0;
        ppbVar10 = ppbVar15;
        if (ppbVar15 != ppbVar15 + (int)ppbVar18 * 8) {
          do {
            if (-1 < (int)((uint)uStack_82 << 0x15)) goto LAB_0c38806a;
            uVar2 = *(ushort *)((int)ppbVar10 + 0xe);
            if ((uVar2 & 0x400) == 0) goto LAB_0c388076;
            ppbVar4 = ppbStack_88;
            if ((uStack_82 & 0x1000) == 0) {
              pbVar13 = pbStack_90;
              if ((int)((uint)uVar2 << 0x13) < 0) goto LAB_0c3882ea;
              if (pbStack_90 == *ppbVar10) goto LAB_0c3882aa;
            }
            else {
              pbVar13 = (byte *)(0xd - (uint)uStack_84._1_1_);
              if ((int)((uint)uVar2 << 0x13) < 0) {
LAB_0c3882ea:
                if (pbVar13 != (byte *)(0xd - (uint)*(byte *)((int)ppbVar10 + 0xd)))
                goto LAB_0c388122;
                ppbVar8 = ppbVar10;
                if ((uStack_82 & 0x1000) != 0) {
                  ppbVar4 = &pbStack_90;
                }
              }
              else {
                if (*ppbVar10 != pbVar13) goto LAB_0c388122;
                ppbVar4 = &pbStack_90;
LAB_0c3882aa:
                ppbVar8 = (byte **)ppbVar10[2];
              }
              if (ppbVar8 == ppbVar4) break;
              iVar3 = FUN_0ca4ed90(ppbVar4,ppbVar8,pbVar13);
              if (iVar3 == 0) {
                pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
                if (pbVar17 != (byte *)0x3) goto LAB_0c38830c;
                ppbVar15 = *(byte ***)(param_1 + 8);
                ppbVar18 = *(byte ***)param_1;
                pbVar17 = (byte *)0x3;
                break;
              }
              pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
              if (pbVar17 != (byte *)0x3) goto LAB_0c38805e;
              ppbVar15 = *(byte ***)(param_1 + 8);
              ppbVar18 = *(byte ***)param_1;
            }
LAB_0c388122:
            ppbVar10 = ppbVar10 + 8;
          } while (ppbVar10 != ppbVar15 + (int)ppbVar18 * 8);
        }
        if (ppbVar10 != ppbVar15 + (int)ppbVar18 * 8) {
          pcVar9 = (char *)0x2cc092b0;
          do {
            pcVar5 = pcVar9;
            pcVar9 = pcVar5 + 1;
          } while (*pcVar9 != '\0');
          pbStack_80 = (byte *)(pcVar5 + -0x2cc092af);
          ppbStack_78 = (byte **)0x2cc092b0;
          uStack_74 = 0;
          uStack_72 = 0x405;
          uStack_7c = 0;
          ppbVar10 = ppbVar15;
          while (ppbVar10 != ppbVar15 + (int)ppbVar18 * 8) {
            if (-1 < (int)((uint)uStack_72 << 0x15)) goto LAB_0c38806a;
            uVar2 = *(ushort *)((int)ppbVar10 + 0xe);
            if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c388076;
            pbVar13 = pbStack_80;
            if ((uStack_72 & 0x1000) != 0) {
              pbVar13 = (byte *)(0xd - (uint)uStack_74._1_1_);
            }
            if ((uVar2 & 0x1000) == 0) {
              pbVar7 = *ppbVar10;
            }
            else {
              pbVar7 = (byte *)(0xd - (uint)*(byte *)((int)ppbVar10 + 0xd));
            }
            if (pbVar7 == pbVar13) {
              ppbVar18 = ppbStack_78;
              if ((uStack_72 & 0x1000) != 0) {
                ppbVar18 = &pbStack_80;
              }
              ppbVar15 = ppbVar10;
              if ((uVar2 & 0x1000) == 0) {
                ppbVar15 = (byte **)ppbVar10[2];
              }
              if (ppbVar18 == ppbVar15) break;
              iVar3 = FUN_0ca4ed90();
              pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
              if (iVar3 == 0) {
                if (pbVar17 != (byte *)0x3) goto LAB_0c38830c;
                break;
              }
            }
            ppbVar10 = ppbVar10 + 8;
            if (pbVar17 != (byte *)0x3) goto LAB_0c38805e;
            ppbVar18 = *(byte ***)param_1;
            ppbVar15 = *(byte ***)(param_1 + 8);
          }
          ppbVar18 = *(byte ***)param_1;
          ppbVar15 = *(byte ***)(param_1 + 8);
          if (ppbVar10 != *(byte ***)(param_1 + 8) + (int)ppbVar18 * 8) {
            FUN_0ca4ef40(3,0,0x2cc0947c,0x2cbd85ac,0x2cc094c8,param_2);
            return 0xfffffffe;
          }
        }
      }
LAB_0c3881c8:
      pcVar9 = (char *)0x2cc09260;
      do {
        pcVar5 = pcVar9;
        pcVar9 = pcVar5 + 1;
      } while (*pcVar9 != '\0');
      pbStack_70 = (byte *)(pcVar5 + -0x2cc0925f);
      ppbStack_68 = (byte **)0x2cc09260;
      uStack_64 = 0;
      uStack_62 = 0x405;
      uStack_6c = 0;
      ppbVar10 = ppbVar15;
LAB_0c3881ec:
      if (ppbVar10 != ppbVar15 + (int)ppbVar18 * 8) {
        do {
          if (-1 < (int)((uint)uStack_62 << 0x15)) goto LAB_0c38806a;
          uVar2 = *(ushort *)((int)ppbVar10 + 0xe);
          if ((uVar2 & 0x400) == 0) goto LAB_0c388076;
          ppbVar4 = ppbStack_68;
          if ((uStack_62 & 0x1000) == 0) {
            pbVar13 = pbStack_70;
            if ((int)((uint)uVar2 << 0x13) < 0) goto LAB_0c3882d6;
            if (*ppbVar10 == pbStack_70) goto LAB_0c38826c;
          }
          else {
            pbVar13 = (byte *)(0xd - (uint)uStack_64._1_1_);
            if ((int)((uint)uVar2 << 0x13) < 0) {
LAB_0c3882d6:
              if ((byte *)(0xd - (uint)*(byte *)((int)ppbVar10 + 0xd)) == pbVar13) {
                ppbVar8 = ppbVar10;
                if ((uStack_62 & 0x1000) != 0) {
                  ppbVar4 = &pbStack_70;
                }
                goto LAB_0c388270;
              }
            }
            else if (pbVar13 == *ppbVar10) goto LAB_0c388342;
          }
          ppbVar10 = ppbVar10 + 8;
          if (ppbVar10 == ppbVar15 + (int)ppbVar18 * 8) break;
        } while( true );
      }
      goto LAB_0c388230;
    }
    FUN_0ca4ef40(3,0,0x2cc09448,0x2cbd85ac,0x2cc08efc);
  }
  else {
LAB_0c388318:
    FUN_0ca4ef40(3,0,0x2cc09408,0x2cbd85ac,0x2cc09444,pbVar17);
  }
  return 0xffffffff;
LAB_0c388342:
  ppbVar4 = &pbStack_70;
LAB_0c38826c:
  ppbVar8 = (byte **)ppbVar10[2];
LAB_0c388270:
  if (ppbVar8 == ppbVar4) goto LAB_0c388230;
  iVar3 = FUN_0ca4ed90(ppbVar4,ppbVar8,pbVar13);
  if (iVar3 != 0) {
    pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
    ppbVar10 = ppbVar10 + 8;
    if (pbVar17 != (byte *)0x3) goto LAB_0c38805e;
    ppbVar15 = *(byte ***)(param_1 + 8);
    ppbVar18 = *(byte ***)param_1;
    goto LAB_0c3881ec;
  }
  pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
  if (pbVar17 != (byte *)0x3) goto LAB_0c38830c;
  ppbVar15 = *(byte ***)(param_1 + 8);
  ppbVar18 = *(byte ***)param_1;
  pbVar17 = (byte *)0x3;
LAB_0c388230:
  if (ppbVar10 == ppbVar15 + (int)ppbVar18 * 8) {
    return 0;
  }
  pcVar9 = (char *)0x2cc0929c;
  do {
    pcVar9 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  pbStack_60 = (byte *)(pcVar9 + -(int)unaff_r10);
  uStack_54 = 0;
  uStack_52 = 0x405;
  pbStack_5c = (byte *)0x0;
  ppbVar10 = ppbVar15;
  ppbStack_58 = unaff_r10;
  while (ppbVar10 != ppbVar15 + (int)ppbVar18 * 8) {
    if (-1 < (int)((uint)uStack_52 << 0x15)) goto LAB_0c38806a;
    uVar2 = *(ushort *)((int)ppbVar10 + 0xe);
    if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c388076;
    pbVar13 = pbStack_60;
    if ((uStack_52 & 0x1000) != 0) {
      pbVar13 = (byte *)(0xd - (uint)uStack_54._1_1_);
    }
    if ((uVar2 & 0x1000) == 0) {
      pbVar7 = *ppbVar10;
    }
    else {
      pbVar7 = (byte *)(0xd - (uint)*(byte *)((int)ppbVar10 + 0xd));
    }
    if (pbVar13 == pbVar7) {
      ppbVar18 = ppbVar16;
      if ((uStack_52 & 0x1000) == 0) {
        ppbVar18 = ppbStack_58;
      }
      ppbVar15 = ppbVar10;
      if ((uVar2 & 0x1000) == 0) {
        ppbVar15 = (byte **)ppbVar10[2];
      }
      if (ppbVar18 == ppbVar15) break;
      iVar3 = FUN_0ca4ed90();
      pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
      if (iVar3 == 0) {
        if (pbVar17 != (byte *)0x3) goto LAB_0c38830c;
        break;
      }
    }
    ppbVar10 = ppbVar10 + 8;
    if (pbVar17 != (byte *)0x3) goto LAB_0c38805e;
    ppbVar18 = *(byte ***)param_1;
    ppbVar15 = *(byte ***)(param_1 + 8);
  }
  ppbVar18 = *(byte ***)(param_1 + 8);
  if (ppbVar10 != ppbVar18 + *(int *)param_1 * 8) {
LAB_0c3884a8:
    FUN_0ca4ef40(3,0,0x2cc094cc,0x2cbd85ac,0x2cc09524,param_2);
    return 0xfffffffe;
  }
  pcVar9 = (char *)0x2cc092a8;
  do {
    pcVar5 = pcVar9;
    pcVar9 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  pbStack_50 = (byte *)(pcVar5 + -0x2cc092a8);
  ppbStack_48 = (byte **)0x2cc092a8;
  uStack_44 = 0;
  uStack_42 = 0x405;
  pbStack_4c = (byte *)0x0;
LAB_0c38841a:
  if (pbVar17 == (byte *)0x3) {
    if (ppbVar18 != (byte **)(*(int *)(param_1 + 8) + *(int *)param_1 * 0x20)) {
      if (-1 < (int)((uint)uStack_42 << 0x15)) goto LAB_0c38806a;
      uVar2 = *(ushort *)((int)ppbVar18 + 0xe);
      ppbVar16 = (byte **)((uint)uVar2 << 0x15);
      if (-1 < (int)ppbVar16) goto LAB_0c388076;
      pbVar13 = pbStack_50;
      if ((uStack_42 & 0x1000) != 0) {
        pbVar13 = (byte *)(0xd - (uint)uStack_44._1_1_);
      }
      if ((uVar2 & 0x1000) == 0) {
        pbVar7 = *ppbVar18;
      }
      else {
        pbVar7 = (byte *)(0xd - (uint)*(byte *)((int)ppbVar18 + 0xd));
      }
      if (pbVar13 != pbVar7) goto LAB_0c388468;
      ppbVar15 = &pbStack_50;
      if ((uStack_42 & 0x1000) == 0) {
        ppbVar15 = ppbStack_48;
      }
      ppbVar10 = ppbVar18;
      if ((uVar2 & 0x1000) == 0) {
        ppbVar10 = (byte **)ppbVar18[2];
      }
      if (ppbVar15 != ppbVar10) {
        iVar3 = FUN_0ca4ed90();
        pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
        if (iVar3 != 0) goto LAB_0c388468;
        if (pbVar17 == (byte *)0x3) goto LAB_0c388512;
        goto LAB_0c38830c;
      }
    }
LAB_0c388512:
    ppbVar16 = *(byte ***)(param_1 + 8);
    if (ppbVar18 != ppbVar16 + *(int *)param_1 * 8) goto LAB_0c3884a8;
    pcVar9 = (char *)0x2cc092b0;
    do {
      pcVar5 = pcVar9;
      pcVar9 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    ppbStack_38 = (byte **)0x2cc092b0;
    pbStack_40 = (byte *)(pcVar5 + -0x2cc092b0);
    ppbStack_34 = (byte **)0x4050000;
    iStack_3c = 0;
    while (pbVar17 == (byte *)0x3) {
      if (ppbVar16 == (byte **)(*(int *)(param_1 + 8) + *(int *)param_1 * 0x20)) goto LAB_0c38849a;
      if (-1 < (int)(((uint)ppbStack_34 >> 0x10) << 0x15)) goto LAB_0c38806a;
      uVar2 = *(ushort *)((int)ppbVar16 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c388076;
      pbVar13 = pbStack_40;
      if (((uint)ppbStack_34 & 0x10000000) != 0) {
        pbVar13 = (byte *)(0xd - ((uint)ppbStack_34 >> 8 & 0xff));
      }
      if ((uVar2 & 0x1000) == 0) {
        pbVar7 = *ppbVar16;
      }
      else {
        pbVar7 = (byte *)(0xd - (uint)*(byte *)((int)ppbVar16 + 0xd));
      }
      if (pbVar13 == pbVar7) {
        ppbVar18 = ppbStack_38;
        if (((uint)ppbStack_34 & 0x10000000) != 0) {
          ppbVar18 = &pbStack_40;
        }
        ppbVar15 = ppbVar16;
        if ((uVar2 & 0x1000) == 0) {
          ppbVar15 = (byte **)ppbVar16[2];
        }
        if (ppbVar18 == ppbVar15) {
LAB_0c38849a:
          if (ppbVar16 == (byte **)(*(int *)(param_1 + 8) + *(int *)param_1 * 0x20)) {
            return 0;
          }
          goto LAB_0c3884a8;
        }
        iVar3 = FUN_0ca4ed90();
        pbVar17 = (byte *)(uint)*(ushort *)(param_1 + 0xe);
        if (iVar3 != 0) goto LAB_0c388588;
        if (pbVar17 == (byte *)0x3) goto LAB_0c38849a;
LAB_0c38830c:
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        goto LAB_0c388318;
      }
LAB_0c388588:
      ppbVar16 = ppbVar16 + 8;
    }
  }
LAB_0c38805e:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c38806a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c388076:
  uVar6 = 0xc388083;
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c388082:
  FUN_0ca3dfe4(0x2cc09220,0x872,uVar6);
LAB_0c38808e:
  ppbStack_28 = (byte **)CONCAT31(ppbStack_28._1_3_,2);
  iStack_24 = (int)pbVar17 - (int)pbStack_5c;
  *(int *)(param_1 + 0x34) = iStack_24;
  ppbStack_34 = ppbStack_38;
  param_1[0x30] = 2;
  goto LAB_0c387f32;
LAB_0c388468:
  ppbVar18 = ppbVar18 + 8;
  goto LAB_0c38841a;
}


