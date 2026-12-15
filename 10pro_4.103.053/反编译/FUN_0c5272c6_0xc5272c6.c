// FUN_0c5272c6 @ 0xc5272c6  (thumb)

char * FUN_0c5272c6(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  ushort unaff_r4;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 uVar19;
  undefined4 uStack_148;
  uint uStack_144;
  uint uStack_140;
  ushort uStack_13a;
  uint uStack_dc;
  undefined4 *puStack_d8;
  char *pcStack_d4;
  char **ppcStack_d0;
  char *pcStack_cc;
  char *pcStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  char *pcStack_b8;
  char *pcStack_b0;
  uint uStack_ac;
  char *pcStack_a8;
  char *pcStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  char *pcStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  char *pcStack_78;
  char *pcStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  undefined2 uStack_64;
  ushort uStack_62;
  undefined4 uStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  short sStack_52;
  int *piStack_4c;
  undefined4 uStack_44;
  char *pcStack_40;
  
  pcVar6 = (char *)0x2cc22b64;
  do {
    pcVar16 = pcVar6;
    pcVar6 = pcVar16 + 1;
  } while (*pcVar6 != '\0');
  pcVar15 = pcVar16 + -0x2cc22b63;
  uStack_60 = param_4;
  pcVar12 = param_4;
  pcStack_58 = param_4;
  if (pcVar15 != (char *)0x0) {
    pcStack_5c = param_4;
    if (((char *)((int)&uStack_60 + 1) < (char *)0x2cc22b65) && (0x2cc22b64 < (int)&uStack_60 + 2U))
    {
      FUN_0c524308(&uStack_70,0x2cc22b64,pcVar6);
      pcVar16 = pcStack_68;
      param_3 = pcStack_6c;
      if (-1 < (int)uStack_70 << 0x1f) {
        param_3 = (char *)((uint)uStack_70 >> 1 & 0x7f);
        pcVar16 = (char *)((int)&uStack_70 + 1);
      }
      FUN_0c9c25bc(&uStack_60,pcVar16);
      pcVar12 = pcStack_5c;
      if ((int)uStack_70 << 0x1f < 0) {
        FUN_0c52113c(&uStack_70);
        pcVar12 = pcStack_5c;
      }
    }
    else {
      if (pcVar15 < (char *)0xb) {
LAB_0c5273fa:
        pcVar12 = (char *)((int)&uStack_60 + 1);
      }
      else {
        pcStack_bc = (char *)0x0;
        pcStack_b8 = (char *)0x0;
        uStack_c0 = 0;
        FUN_0c9c2924(&uStack_60,10,pcVar16 + -0x2cc22b6d,0);
        pcStack_5c = (char *)0x0;
        pcVar12 = pcStack_58;
        if (-1 < (int)uStack_60 << 0x1f) goto LAB_0c5273fa;
      }
      if (pcVar6 != (char *)0x2cc22b64) {
        pcVar11 = pcVar16 + -0x2cc22b63;
        pcVar17 = (char *)0x2cc22b64;
        pcVar7 = pcVar12;
        if ((pcVar16 + -0x2cc22b64 < (char *)0x6) || (pcVar12 + -0x2cc22b65 < (char *)0x3)) {
          do {
            pcVar16 = pcVar17 + 1;
            *pcVar7 = *pcVar17;
            pcVar7 = pcVar7 + 1;
            pcVar17 = pcVar16;
          } while (pcVar16 != pcVar6);
        }
        else {
          pcVar7 = (char *)((uint)pcVar11 & 0xfffffffc);
          pcVar18 = pcVar12 + (int)pcVar7;
          pcVar16 = pcVar12;
          do {
            pcVar9 = pcVar16 + 4;
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar17;
            pcVar16 = pcVar9;
            pcVar17 = pcVar17 + 4;
          } while (pcVar18 != pcVar9);
          if (((pcVar7 != pcVar11) &&
              (pcVar12[((uint)pcVar11 >> 2) * 4] = *(char *)(((uint)pcVar11 >> 2) * 4 + 0x2cc22b64),
              pcVar6 != pcVar7 + 0x2cc22b65)) &&
             (pcVar18[1] = pcVar7[0x2cc22b65], pcVar6 != pcVar7 + 0x2cc22b66)) {
            pcVar18[2] = pcVar7[0x2cc22b66];
          }
        }
        pcVar12 = pcVar12 + (int)pcVar11;
      }
      *pcVar12 = '\0';
      param_3 = (char *)((int)uStack_60 << 0x1f);
      pcVar12 = pcVar15;
      if (-1 < (int)param_3) {
        uStack_60 = (char *)CONCAT31(uStack_60._1_3_,(char)pcVar15 * '\x02');
        pcVar12 = pcStack_5c;
      }
    }
  }
  pcStack_5c = pcVar12;
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    pcVar12 = *(char **)(param_1 + 0x1c);
    pcVar16 = *(char **)(param_1 + 0x20);
    if (pcVar12 < (char *)0xb) {
      uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((int)pcVar12 << 1));
      iVar4 = (int)&uStack_a0 + 1;
    }
    else {
      if ((char *)0xffffffef < pcVar12) goto LAB_0c527dc4;
      iVar4 = FUN_0c9c1e5c((uint)(pcVar12 + 0x10) & 0xfffffff0);
      uStack_a0 = (uint)(pcVar12 + 0x10) & 0xfffffff0 | 1;
      pcStack_9c = pcVar12;
      iStack_98 = iVar4;
    }
    func_0x0c595c58(iVar4,pcVar16,pcVar12 + 1);
  }
  else {
    uStack_a0 = *(uint *)(param_1 + 0x18);
    pcStack_9c = *(char **)(param_1 + 0x1c);
    iStack_98 = *(int *)(param_1 + 0x20);
  }
  pcVar12 = (char *)&uStack_70;
  FUN_0c9c7e38(pcVar12,&uStack_60);
  if (pcStack_6c == (char *)0x0) {
    FUN_0c9c803c(pcVar12,&uStack_a0);
    if (pcStack_6c != (char *)0x0) {
      FUN_0c9c2adc(&uStack_a0,0x2f);
    }
    pcVar6 = pcStack_58;
    pcVar16 = pcStack_5c;
    if (-1 < (int)uStack_60 << 0x1f) {
      pcVar6 = (char *)((int)&uStack_60 + 1);
      pcVar16 = (char *)((uint)uStack_60 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_a0,pcVar6,pcVar16);
  }
  else {
    FUN_0c9c2ef4(&uStack_a0,&uStack_60);
  }
  if ((int)uStack_60 << 0x1f < 0) {
    FUN_0c9c1eac(pcStack_58,(uint)uStack_60 & 0xfffffffe);
  }
  FUN_0c9c7904(&uStack_60,&uStack_a0,0);
  if (1 < (byte)((char)uStack_60 + 1U)) {
    pcVar15 = (char *)(param_1 + 0x18);
    FUN_0c9c2ef4(param_1 + 8,pcVar15);
    iVar4 = FUN_0c524804(param_1);
    if (iVar4 == 0) {
      FUN_0c5215b8(param_1,0x2cc28ed4);
      pcVar16 = (char *)0x0;
      goto LAB_0c5273c6;
    }
    iVar4 = FUN_0c5257c0(param_1);
    if (iVar4 == 0) goto LAB_0c5273e8;
    FUN_0c9c7e74(pcVar12,pcVar15);
    FUN_0c9c21e8(&uStack_60,uStack_70,pcStack_6c);
    uStack_94 = 0;
    pcStack_90 = (char *)0x0;
    pcStack_8c = (char *)0x0;
    pcStack_88 = uStack_60;
    pcStack_84 = pcStack_5c;
    pcStack_80 = pcStack_58;
    pcVar6 = (char *)0x2cc28e94;
    do {
      pcVar16 = pcVar6;
      pcVar6 = pcVar16 + 1;
    } while (*pcVar6 != '\0');
    pcVar17 = pcVar16 + -0x2cc28e93;
    param_3 = pcStack_58;
    pcVar7 = pcStack_90;
    if (pcVar17 != (char *)0x0) {
      if (((int)&uStack_94 + 1U < 0x2cc28e95) && (0x2cc28e94 < (int)&uStack_94 + 2U)) {
        FUN_0c524308(&uStack_60,0x2cc28e94,pcVar6);
        pcVar6 = pcStack_58;
        param_3 = pcStack_5c;
        if (-1 < (int)uStack_60 << 0x1f) {
          pcVar6 = (char *)((int)&uStack_60 + 1);
          param_3 = (char *)((uint)uStack_60 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(&uStack_94,pcVar6);
        pcVar7 = pcStack_90;
        if ((int)uStack_60 << 0x1f < 0) {
          FUN_0c52113c(&uStack_60);
          pcVar7 = pcStack_90;
        }
      }
      else {
        if (pcVar17 < (char *)0xb) {
LAB_0c527850:
          param_3 = (char *)((int)&uStack_94 + 1);
        }
        else {
          pcStack_bc = (char *)0x0;
          pcStack_b8 = (char *)0x0;
          uStack_c0 = 0;
          FUN_0c9c2924(&uStack_94,10,pcVar16 + -0x2cc28e9d);
          param_3 = pcStack_8c;
          if (-1 < (int)(uStack_94 << 0x1f)) goto LAB_0c527850;
        }
        pcStack_90 = (char *)0x0;
        if (pcVar6 != (char *)0x2cc28e94) {
          pcVar18 = pcVar16 + -0x2cc28e93;
          pcVar11 = (char *)0x2cc28e94;
          pcVar7 = param_3;
          if ((pcVar16 + -0x2cc28e94 < (char *)0x6) || (param_3 + -0x2cc28e95 < (char *)0x3)) {
            do {
              pcVar16 = pcVar11 + 1;
              *pcVar7 = *pcVar11;
              pcVar7 = pcVar7 + 1;
              pcVar11 = pcVar16;
            } while (pcVar6 != pcVar16);
          }
          else {
            pcStack_a4 = (char *)((uint)pcVar18 >> 2);
            pcStack_a8 = (char *)((uint)pcVar18 & 0xfffffffc);
            pcVar16 = param_3;
            puVar10 = (undefined4 *)0x2cc28e94;
            do {
              pcVar7 = pcVar16;
              *(undefined4 *)pcVar7 = *puVar10;
              pcVar16 = pcVar7 + 4;
              puVar10 = puVar10 + 1;
            } while (pcVar7 + 4 != param_3 + (int)pcStack_a8);
            pcStack_b0 = pcVar15;
            if (((pcStack_a8 != pcVar18) &&
                (param_3[(int)pcStack_a4 * 4] = *(char *)((int)pcStack_a4 * 4 + 0x2cc28e94),
                pcVar6 != pcStack_a8 + 0x2cc28e95)) &&
               (pcVar7[5] = pcStack_a8[0x2cc28e95], pcVar6 != pcStack_a8 + 0x2cc28e96)) {
              pcVar7[6] = pcStack_a8[0x2cc28e96];
            }
          }
          param_3 = param_3 + (int)pcVar18;
        }
        *param_3 = '\0';
        pcVar7 = pcVar17;
        if (-1 < (int)(uStack_94 << 0x1f)) {
          pcVar17 = (char *)((int)pcVar17 * 2);
          uStack_94 = CONCAT31(uStack_94._1_3_,(char)pcVar17);
          pcVar7 = pcStack_90;
        }
      }
    }
    pcStack_90 = pcVar7;
    pcVar16 = pcStack_80;
    pcVar6 = pcStack_84;
    uStack_ac = (uint)pcStack_88 & 1;
    if (((uint)pcStack_88 & 1) == 0) {
      uStack_7c = pcStack_88;
      pcStack_78 = pcStack_84;
      pcStack_74 = pcStack_80;
    }
    else {
      if (pcStack_84 < (char *)0xb) {
        uStack_7c = (char *)CONCAT31(uStack_7c._1_3_,(char)((int)pcStack_84 << 1));
        pcVar7 = (char *)((int)&uStack_7c + 1);
      }
      else {
        if ((char *)0xffffffef < pcStack_84) goto LAB_0c527dc4;
        pcVar17 = (char *)((uint)(pcStack_84 + 0x10) & 0xfffffff0);
        pcVar7 = (char *)FUN_0c9c1e5c(pcVar17);
        uStack_7c = (char *)((uint)pcVar17 | 1);
        pcStack_78 = pcVar6;
        pcStack_74 = pcVar7;
      }
      func_0x0c595c58(pcVar7,pcVar16,pcVar6 + 1);
    }
    FUN_0c9c7e38(&uStack_60,&uStack_94);
    if (pcStack_5c == (char *)0x0) {
      FUN_0c9c803c(&uStack_60,&uStack_7c);
      if (pcStack_5c != (char *)0x0) {
        FUN_0c9c2adc(&uStack_7c,0x2f);
      }
      pcVar6 = pcStack_8c;
      pcVar16 = pcStack_90;
      if (-1 < (int)(uStack_94 << 0x1f)) {
        pcVar6 = (char *)((int)&uStack_94 + 1);
        pcVar16 = (char *)(uStack_94 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_7c,pcVar6,pcVar16);
    }
    else {
      FUN_0c9c2ef4(&uStack_7c,&uStack_94);
    }
    FUN_0c5243cc(&uStack_60,&uStack_7c);
    if (sStack_52 == 3) {
      pcVar6 = (char *)0x2cc28ea4;
      do {
        uStack_70 = pcVar6;
        pcVar6 = uStack_70 + 1;
      } while (*pcVar6 != '\0');
      uStack_70 = uStack_70 + -0x2cc28ea3;
      uStack_62 = 0x405;
      pcStack_68 = (char *)0x2cc28ea4;
      uStack_64 = 0;
      pcStack_6c = (char *)0x0;
      pcVar16 = pcStack_58;
LAB_0c52794c:
      if (pcVar16 != pcStack_58 + (int)uStack_60 * 0x20) {
        do {
          if ((uStack_62 & 0x400) == 0) goto LAB_0c527c12;
          uVar2 = *(ushort *)(pcVar16 + 0xe);
          if ((uVar2 & 0x400) == 0) goto LAB_0c527c1c;
          pcVar6 = pcVar12;
          if ((uStack_62 & 0x1000) == 0) {
            pcVar7 = uStack_70;
            if ((uVar2 & 0x1000) != 0) goto LAB_0c527ac4;
            pcVar6 = pcStack_68;
            if (uStack_70 == *(char **)pcVar16) goto LAB_0c527a98;
          }
          else {
            pcVar7 = (char *)(0xd - (uint)uStack_64._1_1_);
            if ((uVar2 & 0x1000) == 0) {
              if ((char *)(0xd - (uint)uStack_64._1_1_) == *(char **)pcVar16) goto LAB_0c527a98;
            }
            else {
LAB_0c527ac4:
              if ((char *)(0xd - (uint)(byte)pcVar16[0xd]) == pcVar7) {
                pcVar7 = pcVar16;
                if ((uStack_62 & 0x1000) == 0) {
                  pcVar6 = pcStack_68;
                }
                goto LAB_0c527a9c;
              }
            }
          }
          pcVar16 = pcVar16 + 0x20;
          if (pcVar16 == pcStack_58 + (int)uStack_60 * 0x20) break;
        } while( true );
      }
      goto LAB_0c52799a;
    }
LAB_0c52756a:
    pcVar16 = (char *)0x0;
    pcStack_a8 = (char *)0x0;
    pcStack_a4 = (char *)0x0;
    pcVar7 = pcStack_a8;
    pcVar17 = pcStack_a4;
    goto LAB_0c527572;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    iVar4 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar4 = param_1 + 0x19;
  }
  FUN_0c5215b8(param_1,0x2cc28eac,iVar4);
  goto LAB_0c5273e8;
LAB_0c527a98:
  pcVar7 = *(char **)(pcVar16 + 8);
LAB_0c527a9c:
  if (pcVar7 != pcVar6) {
    iVar4 = FUN_0ca4ed90(pcVar6,pcVar7);
    if (iVar4 != 0) {
      pcVar16 = pcVar16 + 0x20;
      if (sStack_52 != 3) goto LAB_0c527c06;
      goto LAB_0c52794c;
    }
    if (sStack_52 != 3) {
      FUN_0ca3dfe4(0x2cc09220,0x437,0);
      goto LAB_0c527c78;
    }
  }
LAB_0c52799a:
  if ((pcVar16 == pcStack_58 + (int)uStack_60 * 0x20) ||
     (iVar4 = FUN_0c384214(&uStack_60,0x2cc28ea4), *(short *)(iVar4 + 0xe) != 4)) goto LAB_0c52756a;
  piVar5 = (int *)FUN_0c384214(&uStack_60,0x2cc28ea4);
  if (*(short *)((int)piVar5 + 0xe) != 4) {
    FUN_0ca3dfe4(0x2cc09220,0x666,0);
    goto LAB_0c527c90;
  }
  pcVar17 = (char *)piVar5[2];
  pcVar16 = pcVar17 + *piVar5 * 0x10;
  goto LAB_0c5279ce;
LAB_0c527c06:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c527c12:
  FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c527c1c:
  FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c527c26:
  FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xa8),*(uint *)(param_1 + 0xa0) & 0xfffffffe);
LAB_0c527bb2:
  *(char **)(param_1 + 0xa0) = uStack_60;
  *(char **)(param_1 + 0xa4) = pcStack_5c;
  *(char **)(param_1 + 0xa8) = pcStack_58;
  FUN_0c52113c(pcVar12);
LAB_0c527666:
  FUN_0c52216c(pcVar12,param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    pcStack_78 = *(char **)(param_1 + 0x1c);
    uStack_7c = *(char **)(param_1 + 0x20);
  }
  else {
    uStack_7c = (char *)(param_1 + 0x19);
    pcStack_78 = (char *)(uint)(*(byte *)(param_1 + 0x18) >> 1);
  }
  iVar4 = FUN_0c9ca1d8(pcVar12,uStack_7c,pcStack_78);
  if (iVar4 != 0) {
    FUN_0c9c7904(&uStack_60,pcVar12,0);
    if (1 < (byte)((char)uStack_60 + 1U)) {
      pcStack_88 = (char *)0x0;
      pcStack_84 = (char *)FUN_0c9c4dc0();
      FUN_0c534648(pcVar12,&pcStack_88);
      if (pcStack_88 == (char *)0x0) {
        pcStack_bc = pcStack_68;
        if (-1 < (int)uStack_70 << 0x1f) {
          pcStack_bc = (char *)((int)&uStack_70 + 1);
        }
        uStack_c0 = 0x452;
        FUN_0ca4ef40(6,0,0x2cc28fa8,0x2cc28f00);
      }
      else {
        pcVar6 = pcStack_68;
        if (-1 < (int)uStack_70 << 0x1f) {
          pcVar6 = (char *)((int)&uStack_70 + 1);
        }
        FUN_0c9c4e08(&uStack_60,&pcStack_88);
        pcStack_b8 = pcStack_58;
        if (-1 < (int)uStack_60 << 0x1f) {
          pcStack_b8 = (char *)((int)&uStack_60 + 1);
        }
        uStack_c0 = 0x44f;
        pcStack_bc = pcVar6;
        FUN_0ca4ef40(3,0,0x2cc28f60,0x2cc28f00);
        if ((int)uStack_60 << 0x1f < 0) {
          FUN_0c52113c(&uStack_60);
        }
      }
    }
  }
  FUN_0ca4f97c(&uStack_60,0);
  uVar14 = (int)pcStack_58 / 1000;
  piVar5 = *(int **)(param_1 + 4);
  *(uint *)(param_1 + 0x70) = (int)uStack_60 * 1000000 + uVar14;
  *(char **)(param_1 + 0x74) =
       pcStack_5c +
       ((int)uVar14 >> 0x1f) + (uint)CARRY4((int)uStack_60 * 1000000,uVar14) +
       ((((int)(pcStack_5c +
               (((((int)pcStack_5c << 5 | (uint)uStack_60 >> 0x1b) - (int)pcStack_5c) -
                (uint)((char *)((int)uStack_60 * 0x20) < uStack_60)) * 0x200 |
               (uint)((int)uStack_60 * 0x1f) >> 0x17) +
               (uint)CARRY4((int)uStack_60 * 0x3e00,(uint)uStack_60)) * 0x40 |
         (uint)((int)uStack_60 * 0x3e01) >> 0x1a) -
        (int)(pcStack_5c +
             (((((int)pcStack_5c << 5 | (uint)uStack_60 >> 0x1b) - (int)pcStack_5c) -
              (uint)((char *)((int)uStack_60 * 0x20) < uStack_60)) * 0x200 |
             (uint)((int)uStack_60 * 0x1f) >> 0x17) +
             (uint)CARRY4((int)uStack_60 * 0x3e00,(uint)uStack_60))) -
       (uint)((uint)((int)uStack_60 * 0xf8040) < (uint)((int)uStack_60 * 0x3e01))) +
       (uint)CARRY4((int)uStack_60 * 999999,(uint)uStack_60);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5,param_1);
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(0x3f800000,*(int **)(param_1 + 4),param_1);
    (**(code **)(**(int **)(param_1 + 4) + 0x10))(*(int **)(param_1 + 4),param_1);
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(ushort *)(param_1 + 8) = *(byte *)(param_1 + 8) & 1;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 2;
  if ((int)uStack_70 << 0x1f < 0) {
    FUN_0c52113c(pcVar12);
  }
  goto LAB_0c5273c6;
LAB_0c5279ce:
  if (pcVar17 == pcVar16) goto LAB_0c52756a;
  FUN_0c523ac4(pcVar12,pcVar17,0x2cce25c4,0);
  bVar1 = *(byte *)(param_1 + 0x30);
  pcVar7 = (char *)((uint)uStack_70 & 1);
  pcVar6 = pcStack_6c;
  if (((uint)uStack_70 & 1) == 0) {
    pcVar6 = (char *)(((uint)uStack_70 & 0xff) >> 1);
  }
  if ((bVar1 & 1) == 0) {
    pcVar11 = (char *)(uint)(bVar1 >> 1);
  }
  else {
    pcVar11 = *(char **)(param_1 + 0x34);
  }
  if (pcVar11 == pcVar6) {
    pcVar7 = pcStack_68;
    if (((uint)uStack_70 & 1) == 0) {
      pcVar7 = (char *)((int)&uStack_70 + 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar4 = param_1 + 0x31;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x38);
    }
    if (((uint)uStack_70 & 1) != 0) {
      iVar4 = FUN_0ca4ed90();
      pcStack_a4 = (char *)(uint)(iVar4 == 0);
      goto LAB_0c527c92;
    }
    pcVar11 = (char *)(iVar4 + -1);
    pcVar6 = pcVar6 + (int)pcVar7;
    while( true ) {
      if (pcVar7 == pcVar6) goto LAB_0c527ca0;
      pcVar11 = pcVar11 + 1;
      if (*pcVar7 != *pcVar11) break;
      pcVar7 = pcVar7 + 1;
    }
LAB_0c527c7e:
    pcVar17 = pcVar17 + 0x10;
    goto LAB_0c5279ce;
  }
LAB_0c527c78:
  if (pcVar7 == (char *)0x0) goto LAB_0c527c7e;
LAB_0c527c90:
  pcStack_a4 = (char *)0x0;
LAB_0c527c92:
  FUN_0c52113c(pcVar12);
  if (pcStack_a4 == (char *)0x0) goto LAB_0c527c7e;
LAB_0c527ca0:
  FUN_0c523ac4(pcVar12,pcVar17,0x2cc18bec,0);
  pcVar6 = uStack_70;
  uVar14 = (uint)uStack_70 & 1;
  pcVar16 = (char *)((uint)uStack_70 & 1);
  if (((uint)uStack_70 & 1) == 0) {
    pcVar7 = pcVar16;
    pcVar17 = pcVar16;
    if ((byte)uStack_70 >> 1 != 0x28) goto LAB_0c527572;
  }
  else if (pcStack_6c != (char *)0x28) {
    pcVar16 = (char *)0x0;
    pcStack_a4 = (char *)0x0;
    pcStack_a8 = (char *)0x0;
    goto LAB_0c527cc4;
  }
  pcStack_a4 = (char *)FUN_0c9c1e5c(0x14);
  pcVar16 = pcStack_a4 + 0x14;
  pcVar7 = pcStack_a4;
  do {
    if (pcVar7 != (char *)0x0) {
      *pcVar7 = '\0';
    }
    pcVar7 = pcVar7 + 1;
  } while (pcVar7 != pcVar16);
  pcVar7 = pcStack_68;
  if (uVar14 == 0) {
    pcVar7 = (char *)((int)&uStack_70 + 1);
  }
  iVar4 = 0;
  do {
    uVar8 = (uint)(byte)pcVar7[iVar4 * 2];
    uVar14 = uVar8 - 0x30;
    if (9 < (uVar14 & 0xff)) {
      if (uVar8 - 0x61 < 6) {
        uVar14 = uVar8 - 0x57;
      }
      else if (uVar8 - 0x41 < 6) {
        uVar14 = uVar8 - 0x37;
      }
      else {
        uVar14 = 0xffffffff;
      }
    }
    bVar1 = pcVar7[iVar4 * 2 + 1];
    uVar8 = (uint)bVar1;
    bVar3 = (byte)(uVar8 - 0x30);
    if (9 < (uVar8 - 0x30 & 0xff)) {
      if (uVar8 - 0x61 < 6) {
        bVar3 = bVar1 + 0xa9;
        goto LAB_0c527d54;
      }
      pcStack_a8 = pcStack_a4;
      if (uVar8 - 0x41 < 6) {
        bVar3 = bVar1 - 0x37;
        goto LAB_0c527d54;
      }
      break;
    }
LAB_0c527d54:
    pcStack_a8 = pcStack_a4;
    if (uVar14 == 0xffffffff) break;
    pcStack_a4[iVar4] = bVar3 | (byte)(uVar14 << 4);
    iVar4 = iVar4 + 1;
    pcStack_a8 = pcVar16;
  } while (iVar4 != 0x14);
  pcStack_b0 = pcVar16;
  pcVar7 = pcStack_a8;
  pcVar17 = pcStack_a4;
  if (((uint)pcVar6 & 1) == 0) goto LAB_0c527572;
LAB_0c527cc4:
  FUN_0c52113c(pcVar12);
  pcVar7 = pcStack_a8;
  pcVar17 = pcStack_a4;
LAB_0c527572:
  pcStack_a4 = pcVar17;
  pcStack_a8 = pcVar7;
  if (piStack_4c != (int *)0x0) {
    iVar4 = *piStack_4c;
    while (iVar4 != 0) {
      pcStack_b0 = pcVar12;
      if (iVar4 == piStack_4c[2]) {
        *(undefined4 *)(iVar4 + 4) = 0;
        break;
      }
      iVar4 = *(int *)(iVar4 + 8);
      FUN_0ca57f88();
      *piStack_4c = iVar4;
      pcVar12 = pcStack_b0;
    }
    if (piStack_4c[4] != 0) {
      FUN_0c9c1eac(piStack_4c[4],1);
    }
    FUN_0c9c1eac(piStack_4c,0x14);
  }
  FUN_0ca57f88(pcStack_40);
  if (uStack_44 != 0) {
    FUN_0c9c1eac(uStack_44,1);
  }
  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 != 0) {
    *(int *)(param_1 + 100) = iVar4;
    FUN_0c9c1eac(iVar4,*(int *)(param_1 + 0x68) - iVar4);
  }
  *(char **)(param_1 + 0x60) = pcStack_a4;
  *(char **)(param_1 + 100) = pcStack_a8;
  *(char **)(param_1 + 0x68) = pcVar16;
  if ((int)uStack_7c << 0x1f < 0) {
    FUN_0c52113c(&uStack_7c);
  }
  if ((int)(uStack_94 << 0x1f) < 0) {
    FUN_0c52113c(&uStack_94);
  }
  if (uStack_ac != 0) {
    FUN_0c52113c(&pcStack_88);
  }
  if (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 100)) {
    if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1f) < 0) {
      pcStack_bc = *(char **)(param_1 + 0x38);
    }
    else {
      pcStack_bc = (char *)(param_1 + 0x31);
    }
    uStack_c0 = 0x432;
    FUN_0ca4ef40(3,0,0x2cc28f14,0x2cc28f00);
  }
  pcVar16 = (char *)FUN_0c521650(param_1);
  if (pcVar16 != (char *)0x0) {
    FUN_0c9c7e74(&uStack_7c,pcVar15);
    FUN_0c9c21e8(&uStack_60,uStack_7c,pcStack_78);
    param_3 = pcStack_58;
    pcVar6 = pcStack_5c;
    *(char **)pcVar12 = uStack_60;
    *(char **)(pcVar12 + 4) = pcVar6;
    pcVar15 = pcStack_6c;
    *(char **)(pcVar12 + 8) = param_3;
    pcVar7 = pcStack_68;
    if ((int)uStack_70 << 0x1f < 0) {
      if (pcStack_6c < (char *)0xb) {
        uStack_60 = (char *)CONCAT31(uStack_60._1_3_,(char)((int)pcStack_6c << 1));
        pcVar6 = (char *)((int)&uStack_60 + 1);
      }
      else {
        pcVar6 = (char *)&uStack_7c;
        if ((char *)0xffffffef < pcStack_6c) {
LAB_0c527dc4:
          uVar19 = 0xc527dc9;
          FUN_0ca47fd4();
          pcVar15 = (char *)(uint)unaff_r4;
          uStack_dc = (uint)uStack_44._2_2_;
          pcVar15[0x14] = '\x01';
          pcVar15[0x15] = '\0';
          pcVar15[0x16] = '\0';
          pcVar15[0x17] = '\0';
          if ((int)((uint)(byte)pcVar15[0x18] << 0x1f) < 0) {
            pcVar7 = *(char **)(pcVar15 + 0x20);
          }
          else {
            pcVar7 = pcVar15 + 0x19;
          }
          puStack_d8 = &uStack_60;
          pcStack_d4 = pcVar12;
          ppcStack_d0 = &pcStack_b0;
          pcStack_cc = pcVar6;
          pcStack_c8 = pcVar16;
          uStack_c4 = uVar19;
          pcStack_40 = param_3;
          iVar4 = FUN_0ca29b30(pcVar7,&uStack_148);
          if (((iVar4 == 0) && ((uStack_140 & 0xf000) == 0x4000)) &&
             (iVar4 = FUN_0c5272c4(pcVar15), iVar4 != 0)) {
            return (char *)0x1;
          }
          if (*(int *)(pcVar15 + 0x14) != 4) {
            FUN_0c9c7904(&uStack_148,pcVar15 + 0x18,0);
            if ((char)uStack_148 == '\x01') {
              if (*pcVar15 == '\0') {
                iVar4 = FUN_0c521650(pcVar15);
                if (iVar4 == 0) {
                  return (char *)0x0;
                }
                if (*pcVar15 == '\0') {
                  iVar4 = FUN_0c527084(pcVar15);
                  if (iVar4 == 0) {
                    return (char *)0x0;
                  }
                  if (*pcVar15 == '\0') {
                    FUN_0c522420(pcVar15);
                    iVar4 = FUN_0c522560(pcVar15);
                    if (iVar4 == 0) {
                      FUN_0c5226a8(pcVar15);
                      return (char *)0x0;
                    }
                    FUN_0c5225e0(pcVar15);
                    if (*pcVar15 == '\0') {
                      iVar4 = FUN_0c523ea0(pcVar15);
                      if (iVar4 == 0) {
                        return (char *)0x0;
                      }
                      if ((*pcVar15 == '\0') && (*pcVar15 == '\0')) {
                        if ((int)((uint)(byte)pcVar15[0x24] << 0x1f) < 0) {
                          uVar14 = *(uint *)(pcVar15 + 0x28);
                          uVar19 = *(undefined4 *)(pcVar15 + 0x2c);
                          if (uVar14 < 0xb) {
                            uStack_148 = CONCAT31(uStack_148._1_3_,(char)(uVar14 << 1));
                            uVar8 = (int)&uStack_148 + 1;
                          }
                          else {
                            if (0xffffffef < uVar14) {
                              FUN_0ca47fd4();
                              pcVar6 = (char *)(uint)uStack_13a;
                              pcVar6[0] = 'x';
                              pcVar6[1] = -0x53;
                              pcVar6[2] = -0x25;
                              pcVar6[3] = ',';
                              pcVar6[4] = '\0';
                              pcVar6[5] = '\0';
                              pcVar6[6] = '\0';
                              pcVar6[7] = '\0';
                              pcVar6[8] = '\0';
                              pcVar6[9] = '\0';
                              pcVar6[10] = '\0';
                              pcVar6[0xb] = '\0';
                              pcVar6[0xc] = '\0';
                              pcVar6[0xd] = '\0';
                              pcVar6[0xe] = '\0';
                              pcVar6[0xf] = '\0';
                              pcVar6[0x10] = '\0';
                              pcVar6[0x11] = '\0';
                              pcVar6[0x12] = '\0';
                              pcVar6[0x13] = '\0';
                              return pcVar6;
                            }
                            uVar13 = uVar14 + 0x10 & 0xfffffff0;
                            uVar8 = FUN_0c9c1e5c(uVar13);
                            uStack_148 = uVar13 | 1;
                            uStack_144 = uVar14;
                            uStack_140 = uVar8;
                          }
                          func_0x0c595c58(uVar8,uVar19,uVar14 + 1);
                        }
                        else {
                          uStack_148 = *(uint *)(pcVar15 + 0x24);
                          uStack_144 = *(uint *)(pcVar15 + 0x28);
                          uStack_140 = *(uint *)(pcVar15 + 0x2c);
                        }
                        if ((int)((uint)(byte)pcVar15[0xa0] << 0x1f) < 0) {
                          FUN_0c9c1eac(*(undefined4 *)(pcVar15 + 0xa8),
                                       *(uint *)(pcVar15 + 0xa0) & 0xfffffffe);
                        }
                        *(uint *)(pcVar15 + 0xa0) = uStack_148;
                        *(uint *)(pcVar15 + 0xa4) = uStack_144;
                        *(uint *)(pcVar15 + 0xa8) = uStack_140;
                        piVar5 = *(int **)(pcVar15 + 4);
                        if (piVar5 != (int *)0x0) {
                          (**(code **)(*piVar5 + 0x10))(piVar5,pcVar15);
                        }
                        FUN_0c522d00(pcVar15);
                        pcVar15[0x14] = '\x02';
                        pcVar15[0x15] = '\0';
                        pcVar15[0x16] = '\0';
                        pcVar15[0x17] = '\0';
                        return (char *)0x1;
                      }
                    }
                  }
                }
              }
              pcVar15[0x14] = '\x03';
              pcVar15[0x15] = '\0';
              pcVar15[0x16] = '\0';
              pcVar15[0x17] = '\0';
              FUN_0c5226a8(pcVar15);
              FUN_0c522d00(pcVar15);
            }
            else {
              FUN_0c5215b8(pcVar15,0x2cc289f8);
            }
          }
          return (char *)0x0;
        }
        pcStack_a4 = (char *)((uint)(pcStack_6c + 0x10) & 0xfffffff0);
        pcVar6 = (char *)FUN_0c9c1e5c(pcStack_a4);
        uStack_60 = (char *)((uint)pcStack_a4 | 1);
        pcStack_5c = pcVar15;
        pcStack_58 = pcVar6;
      }
      func_0x0c595c58(pcVar6,pcVar7,pcVar15 + 1);
      if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) goto LAB_0c527c26;
      goto LAB_0c527bb2;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xa8),*(uint *)(param_1 + 0xa0) & 0xfffffffe);
    }
    *(char **)(param_1 + 0xa0) = uStack_60;
    *(char **)(param_1 + 0xa4) = pcStack_5c;
    *(char **)(param_1 + 0xa8) = pcStack_58;
    goto LAB_0c527666;
  }
LAB_0c5273e8:
  pcVar16 = (char *)0x0;
LAB_0c5273c6:
  if (-1 < (int)(uStack_a0 << 0x1f)) {
    return pcVar16;
  }
  FUN_0c9c1eac(iStack_98,uStack_a0 & 0xfffffffe);
  return pcVar16;
}


