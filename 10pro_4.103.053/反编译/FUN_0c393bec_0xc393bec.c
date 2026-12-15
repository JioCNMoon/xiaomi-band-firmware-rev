// FUN_0c393bec @ 0xc393bec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c394186) */
/* WARNING: Removing unreachable block (ram,0x0c39423c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c393bec(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint *puVar17;
  byte *pbVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  uint *puVar22;
  uint *unaff_r11;
  uint *puVar23;
  uint *puStack_104;
  uint *puStack_100;
  uint *puStack_f8;
  uint *puStack_f4;
  uint *puStack_f0;
  uint uStack_ec;
  uint *puStack_e8;
  uint *puStack_e4;
  uint *puStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  uint *puStack_d4;
  uint uStack_d0;
  uint *puStack_cc;
  uint *puStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  uint *puStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  uint *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  uint uStack_7c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    puVar14 = (uint *)param_2[1];
    if (puVar14 == (uint *)0x0) {
LAB_0c393cc8:
      uStack_d8 = 0x2e02;
    }
    else {
      unaff_r5 = (uint *)param_2[2];
      if (puVar14 < (uint *)0xb) {
        uStack_d8 = CONCAT31(uStack_d8._1_3_,(char)((int)puVar14 << 1));
        uVar2 = (int)&uStack_d8 + 1;
      }
      else {
        if ((uint *)0xffffffef < puVar14) goto LAB_0c394640;
        uVar2 = FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
        uStack_d8 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
        puStack_d4 = puVar14;
        uStack_d0 = uVar2;
      }
      func_0x0c595c58(uVar2,unaff_r5,(byte *)((int)puVar14 + 1));
      uVar2 = uStack_d8 & 0xff;
      if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c393c74;
LAB_0c393c42:
      uVar2 = uVar2 >> 1;
      if (uVar2 != 0) {
        pbVar18 = (byte *)((int)&uStack_d8 + uVar2);
        if (*(char *)((int)&uStack_d8 + uVar2) == '/') {
          uStack_d8 = CONCAT31(uStack_d8._1_3_,((char)uVar2 + -1) * '\x02');
          puVar14 = puStack_d4;
          goto LAB_0c394a2e;
        }
      }
    }
LAB_0c393cce:
    uStack_90 = uStack_d8;
    puStack_8c = puStack_d4;
    uStack_88 = uStack_d0;
    goto LAB_0c393cde;
  }
  if ((byte)((byte)*param_2 >> 1) == 0) goto LAB_0c393cc8;
  uStack_d8 = *param_2;
  puStack_d4 = (uint *)param_2[1];
  uStack_d0 = param_2[2];
  uVar2 = uStack_d8 & 0xff;
  if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c393c42;
LAB_0c393c74:
  if (puStack_d4 == (uint *)0x0) {
LAB_0c393c7a:
    uStack_90 = CONCAT31(uStack_90._1_3_,(char)((int)puStack_d4 << 1));
    uVar15 = (int)&uStack_90 + 1;
    puVar14 = puStack_d4;
    uVar2 = uStack_d0;
  }
  else {
    puVar14 = (uint *)((int)puStack_d4 + -1);
    pbVar18 = (byte *)(uStack_d0 + (int)puVar14);
    if (*(byte *)(uStack_d0 + (int)puVar14) == 0x2f) {
LAB_0c394a2e:
      puStack_d4 = puVar14;
      *pbVar18 = 0;
      unaff_r5 = (uint *)(uStack_d8 << 0x1f);
      if (-1 < (int)unaff_r5) goto LAB_0c393cce;
    }
    uVar2 = uStack_d0;
    puVar14 = puStack_d4;
    if (puStack_d4 < (uint *)0xb) goto LAB_0c393c7a;
    if ((uint *)0xffffffef < puStack_d4) goto LAB_0c394640;
    puVar3 = puStack_d4 + 4;
    uVar15 = FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
    uStack_90 = (uint)puVar3 & 0xfffffff0 | 1;
    puStack_8c = puVar14;
    uStack_88 = uVar15;
  }
  func_0x0c595c58(uVar15,uVar2,(byte *)((int)puVar14 + 1));
LAB_0c393cde:
  uStack_84 = 0;
  puStack_100 = (uint *)FUN_0c9c1e5c(4);
  puStack_f8 = puStack_100 + 1;
  puVar3 = (uint *)FUN_0c9c1e5c(0xff0);
  puVar14 = puRam00000000;
  if (puStack_100 != (uint *)0x0) {
    *puStack_100 = (uint)puVar3;
    puVar14 = puVar3;
  }
  if (puVar14 == (uint *)0x0) {
    if ((int)(uStack_90 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_88,uStack_90 & 0xfffffffe);
    }
  }
  else {
    *puVar14 = uStack_90;
    puVar14[1] = (uint)puStack_8c;
    puVar14[2] = uStack_88;
    puVar14[3] = uStack_84;
    puVar14[4] = uStack_80;
    puVar14[5] = uStack_7c;
  }
  iStack_dc = 1;
  uVar2 = 0;
  puStack_104 = param_1;
  puStack_e8 = puStack_f8;
  puStack_e4 = puStack_100;
  do {
    uVar15 = uVar2 % 0xaa;
    unaff_r5 = (uint *)(puStack_e4[uVar2 / 0xaa] + uVar15 * 0x18);
    puVar14 = (uint *)(uVar15 * 3);
    if ((int)((uint)*(byte *)(puStack_e4[uVar2 / 0xaa] + uVar15 * 0x18) << 0x1f) < 0) {
      uVar20 = unaff_r5[1];
      unaff_r11 = (uint *)unaff_r5[2];
      if (uVar20 < 0xb) {
        uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uVar20 << 1));
        uVar9 = (int)&uStack_a8 + 1;
      }
      else {
        if (0xffffffef < uVar20) goto LAB_0c394640;
        puStack_e0 = (uint *)(uVar20 + 0x10 & 0xfffffff0);
        uVar9 = FUN_0c9c1e5c(puStack_e0);
        uStack_a8 = (uint)puStack_e0 | 1;
        uStack_a4 = uVar20;
        uStack_a0 = uVar9;
      }
      func_0x0c595c58(uVar9,unaff_r11,uVar20 + 1);
      if (-1 < (int)((uint)(byte)unaff_r5[3] << 0x1f)) goto LAB_0c393d7a;
LAB_0c3945e8:
      uVar20 = unaff_r5[4];
      unaff_r11 = (uint *)unaff_r5[5];
      if (uVar20 < 0xb) {
        uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar20 << 1));
        uVar9 = (int)&uStack_9c + 1;
      }
      else {
        if (0xffffffef < uVar20) goto LAB_0c394640;
        uVar7 = uVar20 + 0x10 & 0xfffffff0;
        uVar9 = FUN_0c9c1e5c(uVar7);
        uStack_9c = uVar7 | 1;
        uStack_98 = uVar20;
        uStack_94 = uVar9;
      }
      func_0x0c595c58(uVar9,unaff_r11,uVar20 + 1);
      unaff_r5 = (uint *)puStack_e4[uVar2 / 0xaa];
      puVar14 = unaff_r5 + uVar15 * 6;
      bVar1 = (byte)puVar14[3];
    }
    else {
      uStack_a8 = *unaff_r5;
      uStack_a4 = unaff_r5[1];
      uStack_a0 = unaff_r5[2];
      if ((int)((uint)(byte)unaff_r5[3] << 0x1f) < 0) goto LAB_0c3945e8;
LAB_0c393d7a:
      uStack_9c = unaff_r5[3];
      uStack_98 = unaff_r5[4];
      uStack_94 = unaff_r5[5];
      unaff_r5 = (uint *)puStack_e4[uVar2 / 0xaa];
      puVar14 = unaff_r5 + uVar15 * 6;
      bVar1 = (byte)puVar14[3];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar14[5],puVar14[3] & 0xfffffffe);
    }
    if ((int)((uint)(byte)unaff_r5[uVar15 * 6] << 0x1f) < 0) {
      FUN_0c9c1eac(puVar14[2],unaff_r5[uVar15 * 6] & 0xfffffffe);
    }
    uStack_ec = uVar2 + 1;
    iStack_dc = iStack_dc + -1;
    if (0x153 < uStack_ec) {
      FUN_0c9c1eac(*puStack_e4,0xff0);
      uStack_ec = uVar2 - 0xa9;
      puStack_e4 = puStack_e4 + 1;
    }
    FUN_0c3939dc(&puStack_cc,&uStack_a8);
    puStack_e0 = puStack_c8;
    if (puStack_c8 == puStack_cc) {
      puVar14 = puStack_cc;
      if (puStack_c8 != (uint *)0x0) goto LAB_0c394054;
    }
    else {
      puVar3 = (uint *)((int)puStack_cc + 1);
      puVar23 = puStack_104;
      do {
        puVar22 = puStack_e4;
        puVar17 = (uint *)((int)puVar3 + -1);
        if ((int)((uint)*(byte *)((int)puVar3 + -1) << 0x1f) < 0) {
          uVar2 = *(uint *)((int)puVar3 + 3);
          if (uVar2 != 1) goto joined_r0x0c393df0;
LAB_0c3940f4:
          iVar4 = FUN_0c9c2e88(puVar17,0,0xffffffff,0x2cc774f8,1);
          if (iVar4 != 0) {
            unaff_r5 = (uint *)((uint)*(byte *)((int)puVar3 + -1) << 0x1f);
            if ((int)unaff_r5 < 0) {
              uVar2 = *(uint *)((int)puVar3 + 3);
            }
            else {
              uVar2 = (uint)(*(byte *)puVar17 >> 1);
            }
            goto joined_r0x0c393df0;
          }
        }
        else {
          uVar2 = (uint)(*(byte *)((int)puVar3 + -1) >> 1);
          if (uVar2 == 1) goto LAB_0c3940f4;
joined_r0x0c393df0:
          if ((uVar2 != 2) || (iVar4 = FUN_0c9c2e88(puVar17,0,0xffffffff,0x2cbc9d20,2), iVar4 != 0))
          {
            puVar14 = puVar3;
            unaff_r11 = puVar23;
            if ((uStack_a8 & 1) == 0) {
              uVar2 = (uStack_a8 & 0xff) >> 1;
              puVar16 = (uint *)(uVar2 + 1);
              if (puVar16 < (uint *)0xb) goto LAB_0c393e16;
LAB_0c394152:
              uVar20 = uVar2 + 0x11 & 0xfffffff0;
              uVar15 = FUN_0c9c1e5c(uVar20);
              uStack_90 = uVar20 | 1;
              uStack_88 = uVar15;
              puStack_8c = puVar16;
joined_r0x0c39418c:
              uVar20 = uStack_a0;
              if ((uStack_a8 & 1) == 0) {
                uVar20 = (int)&uStack_a8 + 1;
              }
              if (uVar2 != 0) {
                uVar15 = func_0x0c595c58(uVar15,uVar20,uVar2);
              }
              unaff_r5 = &uStack_90;
              *(undefined1 *)(uVar15 + uVar2) = 0x2f;
              *(byte *)(uVar15 + (int)puVar16) = 0;
              if ((int)((uint)*(byte *)((int)puVar3 + -1) << 0x1f) < 0) {
                uVar2 = *(uint *)((int)puVar3 + 3);
                puVar16 = *(uint **)((int)puVar3 + 7);
              }
              else {
                uVar2 = (uint)(*(byte *)puVar17 >> 1);
                puVar16 = puVar3;
              }
              puVar16 = (uint *)FUN_0c9c25bc(unaff_r5,puVar16,uVar2);
              uStack_c0 = *puVar16;
              puStack_bc = (uint *)puVar16[1];
              uStack_b8 = puVar16[2];
              *puVar16 = 0;
              puVar16[1] = 0;
              puVar16[2] = 0;
              if ((int)(uStack_90 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_88,uStack_90 & 0xfffffffe);
              }
              if ((uStack_9c & 1) == 0) {
                uVar2 = uStack_9c >> 1 & 0x7f;
                if (uVar2 == 0) goto LAB_0c3941dc;
                puVar16 = (uint *)(uVar2 + 1);
                if (puVar16 < (uint *)0xb) goto LAB_0c393eba;
LAB_0c394204:
                uVar20 = uVar2 + 0x11 & 0xfffffff0;
                uVar15 = FUN_0c9c1e5c(uVar20);
                uStack_90 = uVar20 | 1;
                uStack_88 = uVar15;
                puStack_8c = puVar16;
joined_r0x0c394242:
                uVar20 = uStack_94;
                if ((uStack_9c & 1) == 0) {
                  uVar20 = (int)&uStack_9c + 1;
                }
                iVar4 = func_0x0c595c58(uVar15,uVar20);
                *(undefined1 *)(iVar4 + uVar2) = 0x2f;
                *(byte *)(iVar4 + (int)puVar16) = 0;
                if ((int)((uint)*(byte *)((int)puVar3 + -1) << 0x1f) < 0) {
                  uVar2 = *(uint *)((int)puVar3 + 3);
                  puVar17 = *(uint **)((int)puVar3 + 7);
                }
                else {
                  uVar2 = (uint)(*(byte *)puVar17 >> 1);
                  puVar17 = puVar3;
                }
                puVar17 = (uint *)FUN_0c9c25bc(unaff_r5,puVar17,uVar2);
                uStack_b4 = *puVar17;
                uStack_b0 = puVar17[1];
                uStack_ac = puVar17[2];
                *puVar17 = 0;
                puVar17[1] = 0;
                puVar17[2] = 0;
                if ((int)(uStack_90 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_88,uStack_90 & 0xfffffffe);
                }
              }
              else {
                if (uStack_98 != 0) {
                  puVar16 = (uint *)(uStack_98 + 1);
                  if (puVar16 < (uint *)0xfffffff0) {
                    uVar2 = uStack_98;
                    if ((uint *)0xa < puVar16) goto LAB_0c394204;
LAB_0c393eba:
                    puStack_8c = (uint *)0x0;
                    uStack_88 = 0;
                    uStack_90 = ((uint)puVar16 & 0x7f) << 1;
                    uVar15 = (int)&uStack_90 + 1;
                    goto joined_r0x0c394242;
                  }
                  goto LAB_0c394640;
                }
LAB_0c3941dc:
                if ((int)((uint)*(byte *)((int)puVar3 + -1) << 0x1f) < 0) {
                  uVar2 = *(uint *)((int)puVar3 + 3);
                  uVar21 = *(undefined4 *)((int)puVar3 + 7);
                  if (uVar2 < 0xb) {
                    uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)(uVar2 << 1));
                    uVar15 = (int)&uStack_b4 + 1;
                  }
                  else {
                    if (0xffffffef < uVar2) goto LAB_0c394640;
                    uVar20 = uVar2 + 0x10 & 0xfffffff0;
                    uVar15 = FUN_0c9c1e5c(uVar20);
                    uStack_b4 = uVar20 | 1;
                    uStack_b0 = uVar2;
                    uStack_ac = uVar15;
                  }
                  func_0x0c595c58(uVar15,uVar21,uVar2 + 1);
                }
                else {
                  uStack_b4 = *puVar17;
                  uStack_b0 = *(uint *)((int)puVar3 + 3);
                  uStack_ac = *(uint *)((int)puVar3 + 7);
                }
              }
              uVar2 = uStack_b8;
              if (-1 < (int)(uStack_c0 << 0x1f)) {
                uVar2 = (int)&uStack_c0 + 1;
              }
              iVar4 = FUN_0ca29b30(uVar2,unaff_r5);
              uVar20 = uStack_ac;
              uVar15 = uStack_b0;
              uVar2 = uStack_b8;
              puVar17 = puStack_bc;
              if ((iVar4 != 0) || ((uStack_88 & 0xf000) != 0x4000)) {
                unaff_r5 = (uint *)puVar23[1];
                if (unaff_r5 == (uint *)puVar23[2]) {
                  unaff_r5 = (uint *)((int)unaff_r5 - *puVar23);
                  iVar4 = (int)unaff_r5 >> 2;
                  uVar2 = iVar4 * -0x55555555 + 1;
                  if (uVar2 < 0x15555556) {
                    if ((uint *)0x7fffffec < unaff_r5) goto LAB_0c394644;
                    if (uVar2 <= (uint)(iVar4 * 0x55555556)) {
                      if (iVar4 * 0x55555556 != 0) {
                        puVar14 = (uint *)(iVar4 << 3);
                        goto LAB_0c394362;
                      }
                      iVar4 = 0;
                      pbVar18 = (byte *)0x0;
                      goto LAB_0c39436a;
                    }
                    puVar14 = unaff_r5 + 3;
                    goto LAB_0c394362;
                  }
                  goto LAB_0c394640;
                }
                uVar2 = uStack_b4 & 1;
                if (unaff_r5 == (uint *)0x0) {
                  puVar23[1] = 0xc;
                  goto LAB_0c394002;
                }
                if ((uStack_b4 & 1) == 0) {
                  *unaff_r5 = uStack_b4;
                  unaff_r5[1] = uStack_b0;
                  unaff_r5[2] = uStack_ac;
                  puVar23[1] = (uint)(unaff_r5 + 3);
                  goto LAB_0c39400a;
                }
                if (uStack_b0 < 0xb) {
                  pbVar18 = (byte *)((int)unaff_r5 + 1);
                  *(byte *)unaff_r5 = (byte)(uStack_b0 << 1);
                }
                else {
                  if (0xffffffef < uStack_b0) goto LAB_0c394640;
                  uVar2 = uStack_b0 + 0x10 & 0xfffffff0;
                  pbVar18 = (byte *)FUN_0c9c1e5c(uVar2);
                  *unaff_r5 = uVar2 | 1;
                  unaff_r5[1] = uVar15;
                  unaff_r5[2] = (uint)pbVar18;
                }
                func_0x0c595c58(pbVar18,uVar20,uVar15 + 1);
                puVar23[1] = (uint)(unaff_r5 + 3);
                goto LAB_0c39427a;
              }
              puVar16 = puVar3;
              if ((int)((uint)*(byte *)((int)puVar3 + -1) << 0x1f) < 0) {
                puVar16 = *(uint **)((int)puVar3 + 7);
              }
              if ((byte)*puVar16 != 0x2e) {
                if ((int)(uStack_c0 << 0x1f) < 0) {
                  if (puStack_bc < (uint *)0xb) {
                    uStack_90 = CONCAT31(uStack_90._1_3_,(char)((int)puStack_bc << 1));
                    uVar15 = (int)&uStack_90 + 1;
                  }
                  else {
                    if ((uint *)0xffffffef < puStack_bc) goto LAB_0c394640;
                    puVar16 = puStack_bc + 4;
                    uVar15 = FUN_0c9c1e5c((uint)puVar16 & 0xfffffff0);
                    uStack_90 = (uint)puVar16 & 0xfffffff0 | 1;
                    puStack_8c = puVar17;
                    uStack_88 = uVar15;
                  }
                  func_0x0c595c58(uVar15,uVar2,(byte *)((int)puVar17 + 1));
                }
                else {
                  uStack_90 = uStack_c0;
                  puStack_8c = puStack_bc;
                  uStack_88 = uStack_b8;
                }
                uVar20 = uStack_ac;
                uVar15 = uStack_b0;
                uVar2 = uStack_b4 & 1;
                if ((uStack_b4 & 1) == 0) {
                  uStack_84 = uStack_b4;
                  uStack_80 = uStack_b0;
                  uStack_7c = uStack_ac;
                }
                else {
                  if (uStack_b0 < 0xb) {
                    uStack_84 = CONCAT31(uStack_84._1_3_,(char)(uStack_b0 << 1));
                    uVar9 = (int)&uStack_84 + 1;
                  }
                  else {
                    if (0xffffffef < uStack_b0) goto LAB_0c394640;
                    uVar7 = uStack_b0 + 0x10 & 0xfffffff0;
                    uVar9 = FUN_0c9c1e5c(uVar7);
                    uStack_84 = uVar7 | 1;
                    uStack_80 = uVar15;
                    uStack_7c = uVar9;
                  }
                  func_0x0c595c58(uVar9,uVar20,uVar15 + 1);
                }
                uVar15 = (int)puStack_e8 - (int)puStack_e4;
                if (puStack_e8 == puStack_e4) {
                  if (uStack_ec + iStack_dc == 0) goto LAB_0c394454;
                }
                else {
                  uVar20 = uStack_ec + iStack_dc;
                  if (((int)uVar15 >> 2) * 0xaa - 1U == uVar20) {
LAB_0c394454:
                    uVar20 = uStack_ec + iStack_dc;
                    if (uStack_ec < 0xaa) {
                      uVar9 = (int)puStack_f8 - (int)puStack_100;
                      iVar4 = (int)uVar9 >> 2;
                      if (uVar15 < uVar9) {
                        if (puStack_f8 == puStack_e8) {
                          uVar7 = FUN_0c9c1e5c(0xff0);
                          if (puStack_e4 == puStack_100) {
                            uVar13 = iVar4 * 2;
                            if (uVar13 == 0) {
                              uVar13 = 4;
                              iVar4 = 4;
                            }
                            else {
                              if (0x3fffffff < uVar13) goto LAB_0c394640;
                              iVar4 = iVar4 << 3;
                              uVar13 = uVar13 + 3 & 0xfffffffc;
                            }
                            puStack_f4 = (uint *)FUN_0c9c1e5c(iVar4);
                            puStack_f8 = (uint *)((int)puStack_f4 + iVar4);
                            puStack_e8 = (uint *)((int)puStack_f4 + uVar13);
                            puVar22 = (uint *)((int)puStack_e8 + uVar15);
                            if (puStack_e8 != puVar22) {
                              if ((uVar15 - 4 < 0x19) || (puStack_e8 == puStack_e4 + 1)) {
                                puVar17 = puStack_e4 + -1;
                                puVar16 = puStack_e8;
                                do {
                                  puVar17 = puVar17 + 1;
                                  puVar6 = puVar16 + 1;
                                  *puVar16 = *puVar17;
                                  puVar16 = puVar6;
                                } while (puVar22 != puVar6);
                              }
                              else {
                                uVar13 = (uVar15 - 4 >> 2) + 1;
                                puVar17 = puStack_e4;
                                puVar16 = puStack_e8;
                                do {
                                  uVar8 = puVar17[1];
                                  *puVar16 = *puVar17;
                                  puVar16[1] = uVar8;
                                  puVar16 = puVar16 + 2;
                                  puVar17 = puVar17 + 2;
                                } while (puStack_e8 + (uVar13 & 0xfffffffe) != puVar16);
                                if ((uVar13 & 1) != 0) {
                                  puStack_e8[uVar13 & 0xfffffffe] = puStack_e4[uVar13 & 0xfffffffe];
                                }
                              }
                            }
                            if (puStack_100 != (uint *)0x0) {
                              FUN_0c9c1eac(puStack_100,uVar9);
                            }
                            puStack_e8[-1] = uVar7;
                            puVar17 = puStack_e8;
                            if (puStack_f8 == puVar22) goto LAB_0c39490a;
LAB_0c394932:
                            puStack_e4 = puVar17;
                            puStack_100 = puStack_f4;
                            *puVar22 = uVar7;
                          }
                          else {
                            puStack_f4 = puStack_100;
                            puStack_e8 = puStack_e4;
                            puStack_e4[-1] = uVar7;
LAB_0c39490a:
                            if (puStack_f4 < puStack_e8) {
                              puVar17 = puStack_e8 +
                                        -(((int)puStack_e8 - (int)puStack_f4 >> 2) + 1 >> 1);
                              if (uVar15 != 0) {
                                func_0x0c595c58(puVar17,puStack_e8,uVar15);
                              }
                              puStack_100 = puStack_f4;
                              puVar22 = (uint *)((int)puVar17 + uVar15);
                              puStack_f4 = puStack_100;
                              goto LAB_0c394932;
                            }
                            iVar4 = (int)puStack_f8 - (int)puStack_f4;
                            iVar12 = iVar4 >> 2;
                            uVar9 = iVar12 << 1;
                            if (uVar9 == 0) {
                              iVar12 = 4;
                              uVar9 = 0;
                            }
                            else {
                              if (0x3fffffff < uVar9) goto LAB_0c394640;
                              iVar12 = iVar12 << 3;
                              uVar9 = uVar9 & 0xfffffffc;
                            }
                            puStack_100 = (uint *)FUN_0c9c1e5c(iVar12);
                            puStack_e4 = (uint *)((int)puStack_100 + uVar9);
                            puVar22 = (uint *)((int)puStack_e4 + uVar15);
                            puStack_f8 = (uint *)((int)puStack_100 + iVar12);
                            for (puVar14 = puStack_e4; puVar14 != puVar22; puVar14 = puVar14 + 1) {
                              if (puVar14 != (uint *)0x0) {
                                *puVar14 = *puStack_e8;
                              }
                              puStack_e8 = puStack_e8 + 1;
                            }
                            FUN_0c9c1eac(puStack_f4,iVar4);
                            puStack_f4 = puStack_100;
                            puVar17 = puStack_e4;
                            if (puVar22 != (uint *)0x0) goto LAB_0c394932;
                          }
                          puStack_e8 = puVar22 + 1;
                        }
                        else {
                          uVar15 = FUN_0c9c1e5c(0xff0);
                          if (puStack_e8 != (uint *)0x0) {
                            *puStack_e8 = uVar15;
                          }
                          puStack_e8 = puStack_e8 + 1;
                        }
                      }
                      else {
                        if (iVar4 << 1 == 0) {
                          iVar4 = 4;
                        }
                        else {
                          if (0x3fffffff < (uint)(iVar4 << 1)) goto LAB_0c394640;
                          iVar4 = iVar4 << 3;
                        }
                        puVar6 = (uint *)FUN_0c9c1e5c(iVar4);
                        puStack_f8 = (uint *)((int)puVar6 + iVar4);
                        puVar16 = (uint *)(uVar15 + (int)puVar6);
                        uVar7 = FUN_0c9c1e5c(0xff0);
                        puStack_f0 = puVar6;
                        puVar17 = puStack_e8;
                        if (puVar16 == puStack_f8) {
                          if (puVar16 <= puVar6) {
                            if (0x3fffffff < (uint)(iVar4 >> 1)) goto LAB_0c394640;
                            puStack_f0 = (uint *)FUN_0c9c1e5c((iVar4 >> 2) * 8);
                            puStack_f8 = puStack_f0 + (iVar4 >> 2) * 2;
                            puVar16 = (uint *)((iVar4 >> 1 & 0xfffffffcU) + (int)puStack_f0);
                            FUN_0c9c1eac(puVar6,iVar4);
                            goto LAB_0c39475a;
                          }
                          puVar16 = puVar16 + -(((int)uVar15 >> 2) + 1 >> 1);
LAB_0c394760:
                          puStack_f4 = puVar16 + 1;
                          *puVar16 = uVar7;
                          puVar6 = puStack_f8;
                          unaff_r5 = puStack_f0;
                        }
                        else {
LAB_0c39475a:
                          if (puVar16 != (uint *)0x0) goto LAB_0c394760;
                          puStack_f4 = (uint *)0x4;
                          puVar6 = puStack_f8;
                          unaff_r5 = puStack_f0;
                        }
                        while (puVar17 != puVar22) {
                          while( true ) {
                            puVar14 = unaff_r5;
                            puVar19 = puVar16;
                            if (puVar16 != unaff_r5) goto LAB_0c394788;
                            if (puVar6 <= puStack_f4) break;
                            iVar4 = ((int)puVar6 - (int)puStack_f4 >> 2) + 1 >> 1;
                            unaff_r11 = (uint *)(iVar4 * 4);
                            if (puStack_f4 != unaff_r5) {
                              func_0x0c595c58(unaff_r5 + iVar4,unaff_r5);
                            }
                            puStack_f4 = puStack_f4 + iVar4;
                            puVar17 = puVar17 + -1;
                            puVar16 = unaff_r5 + iVar4 + -1;
                            *puVar16 = *puVar17;
                            if (puVar22 == puVar17) goto LAB_0c3947d4;
                          }
                          puVar6 = (uint *)((int)puVar6 - (int)puVar16);
                          uVar15 = ((int)puVar6 >> 2) * 2;
                          if (uVar15 == 0) {
                            uVar15 = 4;
                            puStack_e8 = (uint *)0x4;
                          }
                          else {
                            puVar14 = puStack_f4;
                            if (0x3fffffff < uVar15) goto LAB_0c394640;
                            puStack_e8 = (uint *)(((int)puVar6 >> 2) << 3);
                            uVar15 = uVar15 + 3 & 0xfffffffc;
                          }
                          puVar14 = (uint *)FUN_0c9c1e5c(puStack_e8);
                          iVar4 = (int)puStack_f4 - (int)puVar16;
                          puVar19 = (uint *)(uVar15 + (int)puVar14);
                          puStack_f4 = (uint *)((int)puVar19 + iVar4);
                          puStack_e4 = puVar6;
                          if (puVar19 != puStack_f4) {
                            uVar15 = iVar4 - 4;
                            if ((uVar15 < 0x19) || (puVar19 == puVar16 + 1)) {
                              puVar16 = puVar16 + -1;
                              puVar10 = puVar19;
                              do {
                                puVar16 = puVar16 + 1;
                                puVar11 = puVar10 + 1;
                                *puVar10 = *puVar16;
                                puVar10 = puVar11;
                              } while (puStack_f4 != puVar11);
                            }
                            else {
                              puStack_e4 = (uint *)((uVar15 >> 2) + 1);
                              puVar10 = puVar16;
                              puVar11 = puVar19;
                              do {
                                uVar15 = puVar10[1];
                                *puVar11 = *puVar10;
                                puVar11[1] = uVar15;
                                puVar11 = puVar11 + 2;
                                puVar10 = puVar10 + 2;
                              } while (puVar19 + ((uint)puStack_e4 & 0xfffffffe) != puVar11);
                              if ((int)puStack_e4 * -0x80000000 < 0) {
                                puVar19[(uint)puStack_e4 & 0xfffffffe] =
                                     puVar16[(uint)puStack_e4 & 0xfffffffe];
                              }
                            }
                          }
                          if (unaff_r5 != (uint *)0x0) {
                            FUN_0c9c1eac(unaff_r5,puVar6);
                          }
                          puVar6 = (uint *)((int)puStack_e8 + (int)puVar14);
                          unaff_r11 = puVar14;
LAB_0c394788:
                          puVar16 = puVar19 + -1;
                          *puVar16 = puVar17[-1];
                          unaff_r5 = puVar14;
                          puVar17 = puVar17 + -1;
                        }
LAB_0c3947d4:
                        if (puStack_100 != (uint *)0x0) {
                          FUN_0c9c1eac(puStack_100,uVar9);
                        }
                        puStack_e8 = puStack_f4;
                        puStack_100 = unaff_r5;
                        puStack_f8 = puVar6;
                        puStack_e4 = puVar16;
                      }
                    }
                    else {
                      uStack_ec = uStack_ec - 0xaa;
                      puVar22 = puStack_e4 + 1;
                      uVar15 = *puStack_e4;
                      puStack_e4 = puVar22;
                      if (puStack_f8 == puStack_e8) {
                        if (puVar22 <= puStack_100) {
                          iVar4 = (int)puStack_e8 - (int)puStack_100;
                          iVar12 = iVar4 >> 2;
                          uVar20 = iVar12 << 1;
                          if (uVar20 == 0) {
                            iVar12 = 4;
                            uVar20 = 0;
                          }
                          else {
                            if (0x3fffffff < uVar20) goto LAB_0c394640;
                            iVar12 = iVar12 << 3;
                            uVar20 = uVar20 & 0xfffffffc;
                          }
                          puVar17 = (uint *)FUN_0c9c1e5c(iVar12);
                          puStack_e4 = (uint *)(uVar20 + (int)puVar17);
                          puStack_e8 = (uint *)(((int)puStack_e8 - (int)puVar22) + (int)puStack_e4);
                          puStack_f8 = (uint *)((int)puVar17 + iVar12);
                          for (puVar14 = puStack_e4; puVar14 != puStack_e8; puVar14 = puVar14 + 1) {
                            if (puVar14 != (uint *)0x0) {
                              *puVar14 = *puVar22;
                            }
                            puVar22 = puVar22 + 1;
                          }
                          FUN_0c9c1eac(puStack_100,iVar4);
                          puStack_100 = puVar17;
                          goto LAB_0c394472;
                        }
                        iVar4 = (int)puStack_f8 - (int)puVar22;
                        puStack_e4 = puVar22 + -(((int)puVar22 - (int)puStack_100 >> 2) + 1 >> 1);
                        if (iVar4 != 0) {
                          puStack_e4 = (uint *)func_0x0c595c58(puStack_e4,puVar22,iVar4);
                        }
                        puStack_e8 = (uint *)((int)puStack_e4 + iVar4);
LAB_0c394476:
                        *puStack_e8 = uVar15;
                      }
                      else {
LAB_0c394472:
                        if (puStack_e8 != (uint *)0x0) goto LAB_0c394476;
                      }
                      puStack_e8 = puStack_e8 + 1;
                      uVar20 = uStack_ec + iStack_dc;
                    }
                    if (puStack_e8 == puStack_e4) goto LAB_0c3942b0;
                  }
                  puVar14 = (uint *)(puStack_e4[uVar20 / 0xaa] + (uVar20 % 0xaa) * 0x18);
                  if (puVar14 != (uint *)0x0) {
                    iStack_dc = iStack_dc + 1;
                    *puVar14 = uStack_90;
                    puVar14[1] = (uint)puStack_8c;
                    puVar14[2] = uStack_88;
                    puVar14[3] = uStack_84;
                    puVar14[4] = uStack_80;
                    puVar14[5] = uStack_7c;
                    goto LAB_0c394002;
                  }
                }
LAB_0c3942b0:
                iStack_dc = iStack_dc + 1;
                uVar15 = uStack_90 & 1;
                if ((int)(uStack_84 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_7c,uStack_84 & 0xfffffffe);
                }
                if (uVar15 != 0) {
                  FUN_0c9c1eac(uStack_88,uStack_90 & 0xfffffffe);
                }
                goto LAB_0c394002;
              }
              if ((int)(uStack_b4 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_ac,uStack_b4 & 0xfffffffe);
              }
            }
            else {
              puVar16 = (uint *)(uStack_a4 + 1);
              if (puVar16 < (uint *)0xfffffff0) {
                uVar2 = uStack_a4;
                if ((uint *)0xa < puVar16) goto LAB_0c394152;
LAB_0c393e16:
                puStack_8c = (uint *)0x0;
                uStack_88 = 0;
                uStack_90 = ((uint)puVar16 & 0x7f) << 1;
                uVar15 = (int)&uStack_90 + 1;
                goto joined_r0x0c39418c;
              }
LAB_0c394640:
              do {
                FUN_0ca47fd4();
                puVar3 = puVar14;
                puVar23 = unaff_r11;
LAB_0c394644:
                puVar14 = (uint *)0xfffffffc;
LAB_0c394362:
                iVar4 = FUN_0c9c1e5c(puVar14);
                pbVar18 = (byte *)((int)puVar14 + iVar4);
LAB_0c39436a:
                uVar20 = uStack_ac;
                uVar15 = uStack_b0;
                unaff_r5 = (uint *)(iVar4 + (int)unaff_r5);
                uVar2 = uStack_b4 & 1;
                if (unaff_r5 == (uint *)0x0) {
LAB_0c39438a:
                  puVar22 = (uint *)*puVar23;
                  puVar14 = (uint *)puVar23[1];
                  if (puVar14 == puVar22) goto LAB_0c3946aa;
                  goto LAB_0c394398;
                }
                if ((uStack_b4 & 1) == 0) {
                  *unaff_r5 = uStack_b4;
                  unaff_r5[1] = uStack_b0;
                  unaff_r5[2] = uStack_ac;
                  goto LAB_0c39438a;
                }
                if (uStack_b0 < 0xb) {
                  pbVar5 = (byte *)((int)unaff_r5 + 1);
                  *(byte *)unaff_r5 = (byte)(uStack_b0 << 1);
                  goto LAB_0c394696;
                }
                puVar14 = puVar3;
                unaff_r11 = puVar23;
              } while (0xffffffef < uStack_b0);
              uVar9 = uStack_b0 + 0x10 & 0xfffffff0;
              pbVar5 = (byte *)FUN_0c9c1e5c(uVar9);
              *unaff_r5 = uVar9 | 1;
              unaff_r5[1] = uVar15;
              unaff_r5[2] = (uint)pbVar5;
LAB_0c394696:
              func_0x0c595c58(pbVar5,uVar20,uVar15 + 1);
              puVar22 = (uint *)*puVar23;
              puVar14 = (uint *)puVar23[1];
              if (puVar14 == puVar22) {
LAB_0c3946aa:
                *puVar23 = (uint)unaff_r5;
                puVar23[1] = (uint)(unaff_r5 + 3);
                uVar15 = puVar23[2];
                puVar23[2] = (uint)pbVar18;
LAB_0c3946b6:
                if (puVar22 != (uint *)0x0) {
LAB_0c394412:
                  FUN_0c9c1eac(puVar22,uVar15 - (int)puVar22);
                }
              }
              else {
LAB_0c394398:
                puVar17 = puVar14;
                puVar16 = unaff_r5;
                do {
                  puVar6 = puVar17 + -3;
                  uVar15 = *puVar6;
                  uVar20 = puVar17[-2];
                  uVar9 = puVar17[-1];
                  puVar17[-3] = 0;
                  puVar16[-3] = uVar15;
                  puVar16[-2] = uVar20;
                  puVar16[-1] = uVar9;
                  puVar17[-2] = 0;
                  puVar17[-1] = 0;
                  puVar17 = puVar6;
                  puVar16 = puVar16 + -3;
                } while (puVar22 != puVar6);
                iVar4 = -0xc - (int)puVar22;
                puVar22 = (uint *)*puVar23;
                puVar17 = (uint *)puVar23[1];
                uVar15 = puVar23[2];
                *puVar23 = (uint)(unaff_r5 +
                                 ((((uint)((int)puVar14 + iVar4) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                                 1) * -3);
                puVar23[1] = (uint)(unaff_r5 + 3);
                puVar23[2] = (uint)pbVar18;
                if (puVar22 == puVar17) goto LAB_0c3946b6;
                do {
                  while (puVar14 = puVar17 + -3, -1 < (int)((uint)(byte)*puVar14 << 0x1f)) {
                    puVar17 = puVar14;
                    if (puVar14 == puVar22) goto LAB_0c394412;
                  }
                  FUN_0c9c1eac(puVar17[-1],*puVar14 & 0xfffffffe);
                  puVar17 = puVar14;
                } while (puVar14 != puVar22);
                FUN_0c9c1eac(puVar22,uVar15 - (int)puVar22);
              }
LAB_0c394002:
              if (uVar2 != 0) {
LAB_0c39427a:
                FUN_0c9c1eac(uStack_ac,uStack_b4 & 0xfffffffe);
              }
            }
LAB_0c39400a:
            unaff_r5 = (uint *)(uStack_c0 << 0x1f);
            if ((int)unaff_r5 < 0) {
              FUN_0c9c1eac(uStack_b8,uStack_c0 & 0xfffffffe);
            }
          }
        }
        puVar22 = puStack_cc;
        puVar14 = (uint *)((int)puVar3 + 0xb);
        puVar3 = puVar3 + 3;
      } while (puStack_e0 != puVar14);
      puVar14 = puStack_c8;
      if (puStack_cc != (uint *)0x0) {
        while (puVar3 = puVar14, puVar22 != puVar14) {
          while (puVar14 = puVar3 + -3, (int)((uint)(byte)*puVar14 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar3[-1],*puVar14 & 0xfffffffe);
            puVar3 = puVar14;
            if (puVar22 == puVar14) goto LAB_0c394054;
          }
        }
LAB_0c394054:
        FUN_0c9c1eac(puVar14,iStack_c4 - (int)puVar14);
      }
    }
    if ((int)(uStack_9c << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_94,uStack_9c & 0xfffffffe);
    }
    if ((int)(uStack_a8 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
    }
    uVar2 = uStack_ec;
    if (iStack_dc == 0) {
      for (; 8 < (uint)((int)puStack_e8 - (int)puStack_e4); puStack_e4 = puStack_e4 + 1) {
        FUN_0c9c1eac(*puStack_e4,0xff0);
      }
      for (; puStack_e4 != puStack_e8; puStack_e4 = puStack_e4 + 1) {
        FUN_0c9c1eac(*puStack_e4,0xff0);
      }
      if (puStack_100 != (uint *)0x0) {
        FUN_0c9c1eac(puStack_100,(int)puStack_f8 - (int)puStack_100);
      }
      if ((int)(uStack_d8 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_d0,uStack_d8 & 0xfffffffe);
        return puStack_104;
      }
      return puStack_104;
    }
  } while( true );
}


