// FUN_0c5272c4 @ 0xc5272c4  (thumb)

uint * FUN_0c5272c4(int param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 auVar9 [4];
  char *pcVar10;
  uint *puVar11;
  ushort unaff_r4;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  undefined4 uStack_148;
  uint uStack_144;
  uint uStack_140;
  ushort uStack_13a;
  uint uStack_dc;
  undefined1 *puStack_d8;
  uint *puStack_d4;
  uint **ppuStack_d0;
  uint *puStack_cc;
  uint *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  uint *puStack_b0;
  uint uStack_ac;
  uint *puStack_a8;
  uint *puStack_a4;
  undefined4 uStack_a0;
  uint *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [2];
  undefined1 auStack_92 [2];
  uint *puStack_90;
  uint *puStack_8c;
  uint uStack_88;
  uint *puStack_84;
  uint *puStack_80;
  undefined1 auStack_7c [4];
  uint *puStack_78;
  uint *puStack_74;
  undefined1 auStack_70 [4];
  uint *puStack_6c;
  uint *puStack_68;
  undefined2 uStack_64;
  ushort uStack_62;
  undefined1 auStack_60 [2];
  undefined1 auStack_5e [2];
  uint *puStack_5c;
  uint *puStack_58;
  short sStack_52;
  int *piStack_4c;
  undefined4 uStack_44;
  uint *puStack_40;
  
  _auStack_60 = 0;
  puStack_5c = (uint *)0x0;
  puStack_58 = (uint *)0x0;
  puVar17 = (uint *)0x2cc22b64;
  do {
    puVar16 = puVar17;
    puVar17 = (uint *)((int)puVar16 + 1);
  } while (*(char *)puVar17 != '\0');
  puVar15 = (uint *)((int)puVar16 + -0x2cc22b63);
  puVar12 = puStack_5c;
  if (puVar15 != (uint *)0x0) {
    if ((auStack_60 + 1 < (uint *)0x2cc22b65) && ((undefined1 *)0x2cc22b64 < auStack_60 + 2)) {
      FUN_0c524308(auStack_70,0x2cc22b64,puVar17);
      puVar16 = puStack_68;
      param_3 = puStack_6c;
      if (-1 < (int)auStack_70 << 0x1f) {
        param_3 = (uint *)((uint)auStack_70 >> 1 & 0x7f);
        puVar16 = (uint *)(auStack_70 + 1);
      }
      FUN_0c9c25bc(auStack_60,puVar16);
      puVar12 = puStack_5c;
      if ((int)auStack_70 << 0x1f < 0) {
        FUN_0c52113c(auStack_70);
        puVar12 = puStack_5c;
      }
    }
    else {
      if (puVar15 < (uint *)0xb) {
LAB_0c5273fa:
        puVar12 = (uint *)(auStack_60 + 1);
      }
      else {
        puStack_bc = (uint *)0x0;
        puStack_b8 = (uint *)0x0;
        uStack_c0 = 0;
        FUN_0c9c2924(auStack_60,10,(char *)((int)puVar16 + -0x2cc22b6d),0);
        puVar12 = puStack_58;
        if (-1 < (int)(_auStack_60 << 0x1f)) goto LAB_0c5273fa;
      }
      puStack_5c = (uint *)0x0;
      if (puVar17 != (uint *)0x2cc22b64) {
        pcVar8 = (char *)((int)puVar16 + -0x2cc22b63);
        puVar19 = (uint *)0x2cc22b64;
        puVar18 = puVar12;
        if ((puVar16 + -0xb308ad9 < (uint *)0x6) ||
           ((char *)((int)puVar12 + -0x2cc22b65) < (char *)0x3)) {
          do {
            puVar16 = (uint *)((int)puVar19 + 1);
            *(char *)puVar18 = (char)*puVar19;
            puVar18 = (uint *)((int)puVar18 + 1);
            puVar19 = puVar16;
          } while (puVar16 != puVar17);
        }
        else {
          pcVar6 = (char *)((uint)pcVar8 & 0xfffffffc);
          puVar18 = (uint *)((int)puVar12 + (int)pcVar6);
          puVar16 = puVar12;
          do {
            puVar11 = puVar16 + 1;
            *puVar16 = *puVar19;
            puVar16 = puVar11;
            puVar19 = puVar19 + 1;
          } while (puVar18 != puVar11);
          if (((pcVar6 != pcVar8) &&
              (*(char *)(puVar12 + ((uint)pcVar8 >> 2)) =
                    *(char *)(((uint)pcVar8 >> 2) * 4 + 0x2cc22b64),
              puVar17 != (uint *)(pcVar6 + 0x2cc22b65))) &&
             (*(char *)((int)puVar18 + 1) = pcVar6[0x2cc22b65],
             puVar17 != (uint *)(pcVar6 + 0x2cc22b66))) {
            *(char *)((int)puVar18 + 2) = pcVar6[0x2cc22b66];
          }
        }
        puVar12 = (uint *)((int)puVar12 + (int)pcVar8);
      }
      *(char *)puVar12 = '\0';
      param_3 = (uint *)(_auStack_60 << 0x1f);
      puVar12 = puVar15;
      if (-1 < (int)param_3) {
        _auStack_60 = CONCAT31(stack0xffffffa1,(char)puVar15 * '\x02');
        puVar12 = puStack_5c;
      }
    }
  }
  puStack_5c = puVar12;
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    puVar12 = *(uint **)(param_1 + 0x1c);
    puVar16 = *(uint **)(param_1 + 0x20);
    if (puVar12 < (uint *)0xb) {
      uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((int)puVar12 << 1));
      iVar4 = (int)&uStack_a0 + 1;
    }
    else {
      if ((uint *)0xffffffef < puVar12) goto LAB_0c527dc4;
      iVar4 = FUN_0c9c1e5c((uint)(puVar12 + 4) & 0xfffffff0);
      uStack_a0 = (uint)(puVar12 + 4) & 0xfffffff0 | 1;
      puStack_9c = puVar12;
      iStack_98 = iVar4;
    }
    func_0x0c595c58(iVar4,puVar16,(char *)((int)puVar12 + 1));
  }
  else {
    uStack_a0 = *(uint *)(param_1 + 0x18);
    puStack_9c = *(uint **)(param_1 + 0x1c);
    iStack_98 = *(int *)(param_1 + 0x20);
  }
  puVar12 = (uint *)auStack_70;
  FUN_0c9c7e38(puVar12,auStack_60);
  if (puStack_6c == (uint *)0x0) {
    FUN_0c9c803c(puVar12,&uStack_a0);
    if (puStack_6c != (uint *)0x0) {
      FUN_0c9c2adc(&uStack_a0,0x2f);
    }
    puVar17 = puStack_58;
    puVar16 = puStack_5c;
    if (-1 < (int)(_auStack_60 << 0x1f)) {
      puVar17 = (uint *)(auStack_60 + 1);
      puVar16 = (uint *)(_auStack_60 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_a0,puVar17,puVar16);
  }
  else {
    FUN_0c9c2ef4(&uStack_a0,auStack_60);
  }
  if ((int)(_auStack_60 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_58,_auStack_60 & 0xfffffffe);
  }
  FUN_0c9c7904(auStack_60,&uStack_a0,0);
  if (1 < (byte)(auStack_60[0] + 1U)) {
    puVar15 = (uint *)(param_1 + 0x18);
    FUN_0c9c2ef4(param_1 + 8,puVar15);
    iVar4 = FUN_0c524804(param_1);
    if (iVar4 == 0) {
      FUN_0c5215b8(param_1,0x2cc28ed4);
      puVar16 = (uint *)0x0;
      goto LAB_0c5273c6;
    }
    iVar4 = FUN_0c5257c0(param_1);
    if (iVar4 == 0) goto LAB_0c5273e8;
    FUN_0c9c7e74(puVar12,puVar15);
    FUN_0c9c21e8(auStack_60,auStack_70,puStack_6c);
    _auStack_94 = 0;
    puStack_90 = (uint *)0x0;
    puStack_8c = (uint *)0x0;
    uStack_88 = _auStack_60;
    puStack_84 = puStack_5c;
    puStack_80 = puStack_58;
    pcVar8 = (char *)0x2cc28e94;
    do {
      pcVar6 = pcVar8;
      pcVar8 = pcVar6 + 1;
    } while (*pcVar8 != '\0');
    puVar18 = (uint *)(pcVar6 + -0x2cc28e93);
    param_3 = puStack_58;
    puVar17 = puStack_90;
    if (puVar18 != (uint *)0x0) {
      if ((auStack_94 + 1 < (undefined1 *)0x2cc28e95) && ((undefined1 *)0x2cc28e94 < auStack_94 + 2)
         ) {
        FUN_0c524308(auStack_60,0x2cc28e94,pcVar8);
        puVar17 = puStack_58;
        param_3 = puStack_5c;
        if (-1 < (int)(_auStack_60 << 0x1f)) {
          puVar17 = (uint *)(auStack_60 + 1);
          param_3 = (uint *)(_auStack_60 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(auStack_94,puVar17);
        puVar17 = puStack_90;
        if ((int)(_auStack_60 << 0x1f) < 0) {
          FUN_0c52113c(auStack_60);
          puVar17 = puStack_90;
        }
      }
      else {
        if (puVar18 < (uint *)0xb) {
LAB_0c527850:
          param_3 = (uint *)(auStack_94 + 1);
        }
        else {
          puStack_bc = (uint *)0x0;
          puStack_b8 = (uint *)0x0;
          uStack_c0 = 0;
          FUN_0c9c2924(auStack_94,10,pcVar6 + -0x2cc28e9d);
          param_3 = puStack_8c;
          if (-1 < (int)(_auStack_94 << 0x1f)) goto LAB_0c527850;
        }
        puStack_90 = (uint *)0x0;
        if (pcVar8 != (char *)0x2cc28e94) {
          puVar16 = (uint *)(pcVar6 + -0x2cc28e93);
          pcVar10 = (char *)0x2cc28e94;
          puVar17 = param_3;
          if ((pcVar6 + -0x2cc28e94 < (char *)0x6) ||
             ((char *)((int)param_3 + -0x2cc28e95) < (char *)0x3)) {
            do {
              pcVar6 = pcVar10 + 1;
              *(char *)puVar17 = *pcVar10;
              puVar17 = (uint *)((int)puVar17 + 1);
              pcVar10 = pcVar6;
            } while (pcVar8 != pcVar6);
          }
          else {
            puStack_a4 = (uint *)((uint)puVar16 >> 2);
            puStack_a8 = (uint *)((uint)puVar16 & 0xfffffffc);
            puVar19 = (uint *)0x2cc28e94;
            do {
              puVar11 = puVar17;
              *puVar11 = *puVar19;
              puVar17 = puVar11 + 1;
              puVar19 = puVar19 + 1;
            } while (puVar11 + 1 != (uint *)((int)param_3 + (int)puStack_a8));
            puStack_b0 = puVar15;
            if (((puStack_a8 != puVar16) &&
                (*(char *)(param_3 + (int)puStack_a4) = *(char *)((int)puStack_a4 * 4 + 0x2cc28e94),
                pcVar8 != (char *)((int)puStack_a8 + 0x2cc28e95))) &&
               (*(char *)((int)puVar11 + 5) = *(char *)((int)puStack_a8 + 0x2cc28e95),
               pcVar8 != (char *)((int)puStack_a8 + 0x2cc28e96))) {
              *(char *)((int)puVar11 + 6) = *(char *)((int)puStack_a8 + 0x2cc28e96);
            }
          }
          param_3 = (uint *)((int)param_3 + (int)puVar16);
        }
        *(char *)param_3 = '\0';
        puVar17 = puVar18;
        if (-1 < (int)(_auStack_94 << 0x1f)) {
          puVar18 = (uint *)((int)puVar18 * 2);
          _auStack_94 = CONCAT31(stack0xffffff6d,(char)puVar18);
          puVar17 = puStack_90;
        }
      }
    }
    puStack_90 = puVar17;
    puVar16 = puStack_80;
    puVar17 = puStack_84;
    uStack_ac = uStack_88 & 1;
    if ((uStack_88 & 1) == 0) {
      auStack_7c = (undefined1  [4])uStack_88;
      puStack_78 = puStack_84;
      puStack_74 = puStack_80;
    }
    else {
      if (puStack_84 < (uint *)0xb) {
        auStack_7c[0] = (char)((int)puStack_84 << 1);
        puVar19 = (uint *)(auStack_7c + 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_84) goto LAB_0c527dc4;
        puVar18 = (uint *)((uint)(puStack_84 + 4) & 0xfffffff0);
        puVar19 = (uint *)FUN_0c9c1e5c(puVar18);
        auStack_7c = (undefined1  [4])((uint)puVar18 | 1);
        puStack_78 = puVar17;
        puStack_74 = puVar19;
      }
      func_0x0c595c58(puVar19,puVar16,(char *)((int)puVar17 + 1));
    }
    FUN_0c9c7e38(auStack_60,auStack_94);
    if (puStack_5c == (uint *)0x0) {
      FUN_0c9c803c(auStack_60,auStack_7c);
      if (puStack_5c != (uint *)0x0) {
        FUN_0c9c2adc(auStack_7c,0x2f);
      }
      puVar17 = puStack_8c;
      puVar16 = puStack_90;
      if (-1 < (int)(_auStack_94 << 0x1f)) {
        puVar17 = (uint *)(auStack_94 + 1);
        puVar16 = (uint *)(_auStack_94 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(auStack_7c,puVar17,puVar16);
    }
    else {
      FUN_0c9c2ef4(auStack_7c,auStack_94);
    }
    FUN_0c5243cc(auStack_60,auStack_7c);
    if (sStack_52 == 3) {
      pcVar8 = (char *)0x2cc28ea4;
      do {
        pcVar6 = pcVar8;
        pcVar8 = pcVar6 + 1;
      } while (*pcVar8 != '\0');
      auStack_70 = (undefined1  [4])(pcVar6 + -0x2cc28ea3);
      uStack_62 = 0x405;
      puStack_68 = (uint *)0x2cc28ea4;
      uStack_64 = 0;
      puStack_6c = (uint *)0x0;
      puVar16 = puStack_58;
LAB_0c52794c:
      if (puVar16 != puStack_58 + _auStack_60 * 8) {
        do {
          if ((uStack_62 & 0x400) == 0) goto LAB_0c527c12;
          uVar2 = *(ushort *)((int)puVar16 + 0xe);
          if ((uVar2 & 0x400) == 0) goto LAB_0c527c1c;
          puVar17 = puVar12;
          if ((uStack_62 & 0x1000) == 0) {
            auVar9 = auStack_70;
            if ((uVar2 & 0x1000) != 0) goto LAB_0c527ac4;
            puVar17 = puStack_68;
            if (auStack_70 == (undefined1  [4])*puVar16) goto LAB_0c527a98;
          }
          else {
            auVar9 = (undefined1  [4])(0xd - (uint)uStack_64._1_1_);
            if ((uVar2 & 0x1000) == 0) {
              if ((char *)(0xd - (uint)uStack_64._1_1_) == (char *)*puVar16) goto LAB_0c527a98;
            }
            else {
LAB_0c527ac4:
              if ((undefined1  [4])(0xd - (uint)*(byte *)((int)puVar16 + 0xd)) == auVar9) {
                puVar19 = puVar16;
                if ((uStack_62 & 0x1000) == 0) {
                  puVar17 = puStack_68;
                }
                goto LAB_0c527a9c;
              }
            }
          }
          puVar16 = puVar16 + 8;
          if (puVar16 == puStack_58 + _auStack_60 * 8) break;
        } while( true );
      }
      goto LAB_0c52799a;
    }
LAB_0c52756a:
    puVar17 = (uint *)0x0;
    puStack_a8 = (uint *)0x0;
    puStack_a4 = (uint *)0x0;
    puVar16 = puStack_a8;
    puVar18 = puStack_a4;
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
  puVar19 = (uint *)puVar16[2];
LAB_0c527a9c:
  if (puVar19 != puVar17) {
    iVar4 = FUN_0ca4ed90(puVar17,puVar19);
    if (iVar4 != 0) {
      puVar16 = puVar16 + 8;
      if (sStack_52 != 3) goto LAB_0c527c06;
      goto LAB_0c52794c;
    }
    if (sStack_52 != 3) {
      FUN_0ca3dfe4(0x2cc09220,0x437,0);
      goto LAB_0c527c78;
    }
  }
LAB_0c52799a:
  if ((puVar16 == puStack_58 + _auStack_60 * 8) ||
     (iVar4 = FUN_0c384214(auStack_60,0x2cc28ea4), *(short *)(iVar4 + 0xe) != 4)) goto LAB_0c52756a;
  piVar5 = (int *)FUN_0c384214(auStack_60,0x2cc28ea4);
  if (*(short *)((int)piVar5 + 0xe) != 4) {
    FUN_0ca3dfe4(0x2cc09220,0x666,0);
    goto LAB_0c527c90;
  }
  puVar18 = (uint *)piVar5[2];
  puVar16 = puVar18 + *piVar5 * 4;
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
  *(uint *)(param_1 + 0xa0) = _auStack_60;
  *(uint **)(param_1 + 0xa4) = puStack_5c;
  *(uint **)(param_1 + 0xa8) = puStack_58;
  FUN_0c52113c(puVar12);
LAB_0c527666:
  FUN_0c52216c(puVar12,param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    puStack_78 = *(uint **)(param_1 + 0x1c);
    auStack_7c = *(undefined1 (*) [4])(param_1 + 0x20);
  }
  else {
    auStack_7c = (undefined1  [4])(param_1 + 0x19);
    puStack_78 = (uint *)(uint)(*(byte *)(param_1 + 0x18) >> 1);
  }
  iVar4 = FUN_0c9ca1d8(puVar12,auStack_7c,puStack_78);
  if (iVar4 != 0) {
    FUN_0c9c7904(auStack_60,puVar12,0);
    if (1 < (byte)(auStack_60[0] + 1U)) {
      uStack_88 = 0;
      puStack_84 = (uint *)FUN_0c9c4dc0();
      FUN_0c534648(puVar12,&uStack_88);
      if (uStack_88 == 0) {
        puStack_bc = puStack_68;
        if (-1 < (int)auStack_70 << 0x1f) {
          puStack_bc = (uint *)(auStack_70 + 1);
        }
        uStack_c0 = 0x452;
        FUN_0ca4ef40(6,0,0x2cc28fa8,0x2cc28f00);
      }
      else {
        puVar17 = puStack_68;
        if (-1 < (int)auStack_70 << 0x1f) {
          puVar17 = (uint *)(auStack_70 + 1);
        }
        FUN_0c9c4e08(auStack_60,&uStack_88);
        puStack_b8 = puStack_58;
        if (-1 < (int)(_auStack_60 << 0x1f)) {
          puStack_b8 = (uint *)(auStack_60 + 1);
        }
        uStack_c0 = 0x44f;
        puStack_bc = puVar17;
        FUN_0ca4ef40(3,0,0x2cc28f60,0x2cc28f00);
        if ((int)(_auStack_60 << 0x1f) < 0) {
          FUN_0c52113c(auStack_60);
        }
      }
    }
  }
  FUN_0ca4f97c(auStack_60,0);
  pcVar8 = (char *)((int)puStack_5c +
                   (((((int)puStack_5c << 5 | _auStack_60 >> 0x1b) - (int)puStack_5c) -
                    (uint)(_auStack_60 * 0x20 < _auStack_60)) * 0x200 | _auStack_60 * 0x1f >> 0x17)
                   + (uint)CARRY4(_auStack_60 * 0x3e00,_auStack_60));
  uVar14 = (int)puStack_58 / 1000;
  piVar5 = *(int **)(param_1 + 4);
  *(uint *)(param_1 + 0x70) = _auStack_60 * 1000000 + uVar14;
  *(char **)(param_1 + 0x74) =
       (char *)((int)puStack_5c +
               ((int)uVar14 >> 0x1f) + (uint)CARRY4(_auStack_60 * 1000000,uVar14) +
               ((((int)pcVar8 * 0x40 | _auStack_60 * 0x3e01 >> 0x1a) - (int)pcVar8) -
               (uint)(_auStack_60 * 0xf8040 < _auStack_60 * 0x3e01)) +
               (uint)CARRY4(_auStack_60 * 999999,_auStack_60));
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
  if ((int)auStack_70 << 0x1f < 0) {
    FUN_0c52113c(puVar12);
  }
  goto LAB_0c5273c6;
LAB_0c5279ce:
  if (puVar18 == puVar16) goto LAB_0c52756a;
  FUN_0c523ac4(puVar12,puVar18,0x2cce25c4,0);
  bVar1 = *(byte *)(param_1 + 0x30);
  puVar19 = (uint *)((uint)auStack_70 & 1);
  puVar17 = puStack_6c;
  if (((uint)auStack_70 & 1) == 0) {
    puVar17 = (uint *)(((uint)auStack_70 & 0xff) >> 1);
  }
  if ((bVar1 & 1) == 0) {
    puVar11 = (uint *)(uint)(bVar1 >> 1);
  }
  else {
    puVar11 = *(uint **)(param_1 + 0x34);
  }
  if (puVar11 == puVar17) {
    puVar19 = puStack_68;
    if (((uint)auStack_70 & 1) == 0) {
      puVar19 = (uint *)(auStack_70 + 1);
    }
    if ((bVar1 & 1) == 0) {
      iVar4 = param_1 + 0x31;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x38);
    }
    if (((uint)auStack_70 & 1) != 0) {
      iVar4 = FUN_0ca4ed90();
      puStack_a4 = (uint *)(uint)(iVar4 == 0);
      goto LAB_0c527c92;
    }
    pcVar8 = (char *)(iVar4 + -1);
    puVar17 = (uint *)((int)puVar17 + (int)puVar19);
    while( true ) {
      if (puVar19 == puVar17) goto LAB_0c527ca0;
      pcVar8 = pcVar8 + 1;
      if ((char)*puVar19 != *pcVar8) break;
      puVar19 = (uint *)((int)puVar19 + 1);
    }
LAB_0c527c7e:
    puVar18 = puVar18 + 4;
    goto LAB_0c5279ce;
  }
LAB_0c527c78:
  if (puVar19 == (uint *)0x0) goto LAB_0c527c7e;
LAB_0c527c90:
  puStack_a4 = (uint *)0x0;
LAB_0c527c92:
  FUN_0c52113c(puVar12);
  if (puStack_a4 == (uint *)0x0) goto LAB_0c527c7e;
LAB_0c527ca0:
  FUN_0c523ac4(puVar12,puVar18,0x2cc18bec,0);
  auVar9 = auStack_70;
  uVar14 = (uint)auStack_70 & 1;
  puVar17 = (uint *)((uint)auStack_70 & 1);
  if (((uint)auStack_70 & 1) == 0) {
    puVar16 = puVar17;
    puVar18 = puVar17;
    if (auStack_70[0] >> 1 != 0x28) goto LAB_0c527572;
  }
  else if (puStack_6c != (uint *)0x28) {
    puVar17 = (uint *)0x0;
    puStack_a4 = (uint *)0x0;
    puStack_a8 = (uint *)0x0;
    goto LAB_0c527cc4;
  }
  puStack_a4 = (uint *)FUN_0c9c1e5c(0x14);
  puVar17 = puStack_a4 + 5;
  puVar16 = puStack_a4;
  do {
    if (puVar16 != (uint *)0x0) {
      *(char *)puVar16 = '\0';
    }
    puVar16 = (uint *)((int)puVar16 + 1);
  } while (puVar16 != puVar17);
  puVar16 = puStack_68;
  if (uVar14 == 0) {
    puVar16 = (uint *)(auStack_70 + 1);
  }
  iVar4 = 0;
  do {
    uVar7 = (uint)*(byte *)((int)puVar16 + iVar4 * 2);
    uVar14 = uVar7 - 0x30;
    if (9 < (uVar14 & 0xff)) {
      if (uVar7 - 0x61 < 6) {
        uVar14 = uVar7 - 0x57;
      }
      else if (uVar7 - 0x41 < 6) {
        uVar14 = uVar7 - 0x37;
      }
      else {
        uVar14 = 0xffffffff;
      }
    }
    bVar1 = *(byte *)((int)puVar16 + iVar4 * 2 + 1);
    uVar7 = (uint)bVar1;
    bVar3 = (byte)(uVar7 - 0x30);
    if (9 < (uVar7 - 0x30 & 0xff)) {
      if (uVar7 - 0x61 < 6) {
        bVar3 = bVar1 + 0xa9;
        goto LAB_0c527d54;
      }
      puStack_a8 = puStack_a4;
      if (uVar7 - 0x41 < 6) {
        bVar3 = bVar1 - 0x37;
        goto LAB_0c527d54;
      }
      break;
    }
LAB_0c527d54:
    puStack_a8 = puStack_a4;
    if (uVar14 == 0xffffffff) break;
    *(byte *)((int)puStack_a4 + iVar4) = bVar3 | (byte)(uVar14 << 4);
    iVar4 = iVar4 + 1;
    puStack_a8 = puVar17;
  } while (iVar4 != 0x14);
  puStack_b0 = puVar17;
  puVar16 = puStack_a8;
  puVar18 = puStack_a4;
  if (((uint)auVar9 & 1) == 0) goto LAB_0c527572;
LAB_0c527cc4:
  FUN_0c52113c(puVar12);
  puVar16 = puStack_a8;
  puVar18 = puStack_a4;
LAB_0c527572:
  puStack_a4 = puVar18;
  puStack_a8 = puVar16;
  if (piStack_4c != (int *)0x0) {
    iVar4 = *piStack_4c;
    while (iVar4 != 0) {
      puStack_b0 = puVar12;
      if (iVar4 == piStack_4c[2]) {
        *(undefined4 *)(iVar4 + 4) = 0;
        break;
      }
      iVar4 = *(int *)(iVar4 + 8);
      FUN_0ca57f88();
      *piStack_4c = iVar4;
      puVar12 = puStack_b0;
    }
    if (piStack_4c[4] != 0) {
      FUN_0c9c1eac(piStack_4c[4],1);
    }
    FUN_0c9c1eac(piStack_4c,0x14);
  }
  FUN_0ca57f88(puStack_40);
  if (uStack_44 != 0) {
    FUN_0c9c1eac(uStack_44,1);
  }
  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 != 0) {
    *(int *)(param_1 + 100) = iVar4;
    FUN_0c9c1eac(iVar4,*(int *)(param_1 + 0x68) - iVar4);
  }
  *(uint **)(param_1 + 0x60) = puStack_a4;
  *(uint **)(param_1 + 100) = puStack_a8;
  *(uint **)(param_1 + 0x68) = puVar17;
  if ((int)auStack_7c << 0x1f < 0) {
    FUN_0c52113c(auStack_7c);
  }
  if ((int)(_auStack_94 << 0x1f) < 0) {
    FUN_0c52113c(auStack_94);
  }
  if (uStack_ac != 0) {
    FUN_0c52113c(&uStack_88);
  }
  if (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 100)) {
    if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1f) < 0) {
      puStack_bc = *(uint **)(param_1 + 0x38);
    }
    else {
      puStack_bc = (uint *)(param_1 + 0x31);
    }
    uStack_c0 = 0x432;
    FUN_0ca4ef40(3,0,0x2cc28f14,0x2cc28f00);
  }
  puVar16 = (uint *)FUN_0c521650(param_1);
  if (puVar16 != (uint *)0x0) {
    FUN_0c9c7e74(auStack_7c,puVar15);
    FUN_0c9c21e8(auStack_60,auStack_7c,puStack_78);
    param_3 = puStack_58;
    puVar17 = puStack_5c;
    *puVar12 = _auStack_60;
    puVar12[1] = (uint)puVar17;
    puVar15 = puStack_6c;
    puVar12[2] = (uint)param_3;
    puVar18 = puStack_68;
    if ((int)auStack_70 << 0x1f < 0) {
      if (puStack_6c < (uint *)0xb) {
        _auStack_60 = CONCAT31(stack0xffffffa1,(char)((int)puStack_6c << 1));
        puVar17 = (uint *)(auStack_60 + 1);
      }
      else {
        puVar17 = (uint *)auStack_7c;
        if ((uint *)0xffffffef < puStack_6c) {
LAB_0c527dc4:
          uVar20 = 0xc527dc9;
          FUN_0ca47fd4();
          pcVar8 = (char *)(uint)unaff_r4;
          uStack_dc = (uint)uStack_44._2_2_;
          pcVar8[0x14] = '\x01';
          pcVar8[0x15] = '\0';
          pcVar8[0x16] = '\0';
          pcVar8[0x17] = '\0';
          if ((int)((uint)(byte)pcVar8[0x18] << 0x1f) < 0) {
            pcVar6 = *(char **)(pcVar8 + 0x20);
          }
          else {
            pcVar6 = pcVar8 + 0x19;
          }
          puStack_d8 = auStack_60;
          puStack_d4 = puVar12;
          ppuStack_d0 = &puStack_b0;
          puStack_cc = puVar17;
          puStack_c8 = puVar16;
          uStack_c4 = uVar20;
          puStack_40 = param_3;
          iVar4 = FUN_0ca29b30(pcVar6,&uStack_148);
          if (((iVar4 == 0) && ((uStack_140 & 0xf000) == 0x4000)) &&
             (iVar4 = FUN_0c5272c4(pcVar8), iVar4 != 0)) {
            return (uint *)0x1;
          }
          if (*(int *)(pcVar8 + 0x14) != 4) {
            FUN_0c9c7904(&uStack_148,pcVar8 + 0x18,0);
            if ((char)uStack_148 == '\x01') {
              if (*pcVar8 == '\0') {
                iVar4 = FUN_0c521650(pcVar8);
                if (iVar4 == 0) {
                  return (uint *)0x0;
                }
                if (*pcVar8 == '\0') {
                  iVar4 = FUN_0c527084(pcVar8);
                  if (iVar4 == 0) {
                    return (uint *)0x0;
                  }
                  if (*pcVar8 == '\0') {
                    FUN_0c522420(pcVar8);
                    iVar4 = FUN_0c522560(pcVar8);
                    if (iVar4 == 0) {
                      FUN_0c5226a8(pcVar8);
                      return (uint *)0x0;
                    }
                    FUN_0c5225e0(pcVar8);
                    if (*pcVar8 == '\0') {
                      iVar4 = FUN_0c523ea0(pcVar8);
                      if (iVar4 == 0) {
                        return (uint *)0x0;
                      }
                      if ((*pcVar8 == '\0') && (*pcVar8 == '\0')) {
                        if ((int)((uint)(byte)pcVar8[0x24] << 0x1f) < 0) {
                          uVar14 = *(uint *)(pcVar8 + 0x28);
                          uVar20 = *(undefined4 *)(pcVar8 + 0x2c);
                          if (uVar14 < 0xb) {
                            uStack_148 = CONCAT31(uStack_148._1_3_,(char)(uVar14 << 1));
                            uVar7 = (int)&uStack_148 + 1;
                          }
                          else {
                            if (0xffffffef < uVar14) {
                              FUN_0ca47fd4();
                              puVar17 = (uint *)(uint)uStack_13a;
                              *puVar17 = 0x2cdbad78;
                              puVar17[1] = 0;
                              puVar17[2] = 0;
                              puVar17[3] = 0;
                              puVar17[4] = 0;
                              return puVar17;
                            }
                            uVar13 = uVar14 + 0x10 & 0xfffffff0;
                            uVar7 = FUN_0c9c1e5c(uVar13);
                            uStack_148 = uVar13 | 1;
                            uStack_144 = uVar14;
                            uStack_140 = uVar7;
                          }
                          func_0x0c595c58(uVar7,uVar20,uVar14 + 1);
                        }
                        else {
                          uStack_148 = *(uint *)(pcVar8 + 0x24);
                          uStack_144 = *(uint *)(pcVar8 + 0x28);
                          uStack_140 = *(uint *)(pcVar8 + 0x2c);
                        }
                        if ((int)((uint)(byte)pcVar8[0xa0] << 0x1f) < 0) {
                          FUN_0c9c1eac(*(undefined4 *)(pcVar8 + 0xa8),
                                       *(uint *)(pcVar8 + 0xa0) & 0xfffffffe);
                        }
                        *(uint *)(pcVar8 + 0xa0) = uStack_148;
                        *(uint *)(pcVar8 + 0xa4) = uStack_144;
                        *(uint *)(pcVar8 + 0xa8) = uStack_140;
                        piVar5 = *(int **)(pcVar8 + 4);
                        if (piVar5 != (int *)0x0) {
                          (**(code **)(*piVar5 + 0x10))(piVar5,pcVar8);
                        }
                        FUN_0c522d00(pcVar8);
                        pcVar8[0x14] = '\x02';
                        pcVar8[0x15] = '\0';
                        pcVar8[0x16] = '\0';
                        pcVar8[0x17] = '\0';
                        return (uint *)0x1;
                      }
                    }
                  }
                }
              }
              pcVar8[0x14] = '\x03';
              pcVar8[0x15] = '\0';
              pcVar8[0x16] = '\0';
              pcVar8[0x17] = '\0';
              FUN_0c5226a8(pcVar8);
              FUN_0c522d00(pcVar8);
            }
            else {
              FUN_0c5215b8(pcVar8,0x2cc289f8);
            }
          }
          return (uint *)0x0;
        }
        puStack_a4 = (uint *)((uint)(puStack_6c + 4) & 0xfffffff0);
        puVar17 = (uint *)FUN_0c9c1e5c(puStack_a4);
        _auStack_60 = (uint)puStack_a4 | 1;
        puStack_5c = puVar15;
        puStack_58 = puVar17;
      }
      func_0x0c595c58(puVar17,puVar18,(char *)((int)puVar15 + 1));
      if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) goto LAB_0c527c26;
      goto LAB_0c527bb2;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xa8),*(uint *)(param_1 + 0xa0) & 0xfffffffe);
    }
    *(uint *)(param_1 + 0xa0) = _auStack_60;
    *(uint **)(param_1 + 0xa4) = puStack_5c;
    *(uint **)(param_1 + 0xa8) = puStack_58;
    goto LAB_0c527666;
  }
LAB_0c5273e8:
  puVar16 = (uint *)0x0;
LAB_0c5273c6:
  if (-1 < (int)(uStack_a0 << 0x1f)) {
    return puVar16;
  }
  FUN_0c9c1eac(iStack_98,uStack_a0 & 0xfffffffe);
  return puVar16;
}


