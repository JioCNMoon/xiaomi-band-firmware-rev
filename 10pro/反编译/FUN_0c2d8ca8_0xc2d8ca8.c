// FUN_0c2d8ca8 @ 0xc2d8ca8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2d8ca8(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 uint param_5,uint param_6,int param_7)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  ushort uVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  int *piVar26;
  uint *puVar27;
  uint *puVar28;
  undefined4 *puVar29;
  int iVar30;
  undefined1 *puVar31;
  uint uVar32;
  undefined1 *puVar33;
  uint uVar34;
  int *piVar35;
  undefined1 *puVar36;
  int *piVar37;
  undefined4 *puVar38;
  uint *puVar39;
  bool bVar40;
  int iStack_98;
  uint uStack_94;
  uint uStack_7c;
  uint uStack_5c;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  
  uVar7 = (*(code *)param_1[0x12])(param_2,param_3);
  uStack_5c = 3;
LAB_0c2d8cd8:
  uVar19 = param_1[0x26];
  uVar34 = param_1[0x28] - 1U & uVar7;
  iVar14 = param_1[0x27] + param_1[0x25] + (uint)CARRY4(uVar19,param_1[0x24]);
  bVar40 = uVar19 + param_1[0x24] <= uVar34;
  uVar15 = -(uint)!bVar40 - iVar14;
  if ((uint)-iVar14 < (uint)bVar40) {
    uVar34 = uVar19 - 1 & uVar7;
  }
  if (param_1[0x16] == 0) {
LAB_0c2d8db2:
    uVar15 = FUN_0c2d7518(param_1,&piStack_40,uVar15);
    piVar6 = piStack_40;
    if (uVar15 != 0) {
      return uVar15;
    }
    piVar8 = (int *)FUN_0c2d0a58(param_1 + 1,0x40);
    if (piVar8 == (int *)0x0) {
      return 0xffffffff;
    }
    *(undefined2 *)piVar8 = 0;
    *(undefined1 *)((int)piVar8 + 2) = 0;
    piVar10 = piVar8;
    goto LAB_0c2d8df6;
  }
  uVar15 = param_1[0x15];
  puVar20 = *(uint **)(uVar15 + (param_1[0x17] - 1U & uVar34) * 4);
  while( true ) {
    if (puVar20 == (uint *)0x0) goto LAB_0c2d8db2;
    uVar15 = puVar20[1];
    if (uVar15 == 0 && uVar34 == *puVar20) break;
    puVar20 = (uint *)puVar20[6];
  }
  uVar15 = FUN_0c2d87bc(param_1,&piStack_54,puVar20[2],puVar20[3],&piStack_54);
  piVar6 = piStack_54;
  if (uVar15 != 0) {
    return uVar15;
  }
  (**(code **)(*param_1 + 0x20))(piStack_54[1]);
  iVar14 = FUN_0c2d34ec(piVar6,param_2,param_3,uVar7);
  if (iVar14 == 0) {
    uVar15 = FUN_0c2d7ffc(piVar6,param_2,param_3,param_4,param_5,param_6,uVar7,0);
    if (uVar15 != 0xffffffb7) goto LAB_0c2d8d86;
    piVar8 = (int *)*piVar6;
    if (piVar8[0x16] == 0) goto LAB_0c2d8ef4;
    puVar20 = *(uint **)(piVar8[0x15] + (piVar8[0x17] - 1U & piVar8[0x24]) * 4);
    while( true ) {
      if (puVar20 == (uint *)0x0) goto LAB_0c2d8ef4;
      if (piVar8[0x25] == puVar20[1] && piVar8[0x24] == *puVar20) break;
      puVar20 = (uint *)puVar20[6];
    }
    uVar15 = FUN_0c2d87bc(piVar8,&piStack_50,puVar20[2],puVar20[3],&piStack_50);
    if ((uVar15 != 0) ||
       (uVar15 = FUN_0c2d7518(piVar8,&piStack_4c), piVar10 = piStack_4c, uVar15 != 0))
    goto LAB_0c2d8d86;
    piVar9 = (int *)FUN_0c2d0c34(piVar8,piStack_4c,0);
    if (piVar9 != (int *)0x0) {
      uVar15 = FUN_0c2d0ca0();
      if ((uVar15 == 0) &&
         (iVar14 = piVar10[3],
         uVar15 = FUN_0c2d75b8(piVar8,iVar14,piVar8[0x24] + piVar8[0x26],
                               piVar8[0x25] + piVar8[0x27] + (uint)CARRY4(piVar8[0x24],piVar8[0x26])
                               ,piVar10[2],iVar14), uVar15 == 0)) {
        piStack_40 = (int *)(*piStack_50 + 4);
        puVar20 = (uint *)piStack_50[7];
        iVar14 = piVar8[0x28];
        iVar21 = *(int *)(piVar6[1] + 8);
        iVar22 = *(int *)(piVar6[1] + 0xc);
        iVar23 = *(int *)(piStack_50[1] + 8);
        iVar24 = *(int *)(piStack_50[1] + 0xc);
        uStack_94 = piVar8[0x24];
        iStack_98 = piVar8[0x25];
        uStack_7c = 0;
        uStack_3c = uStack_7c;
        uStack_38 = uStack_7c;
        uStack_34 = uStack_7c;
        uStack_30 = uStack_7c;
        if (puVar20 != (uint *)0x0) {
LAB_0c2d8f7a:
          puVar39 = (uint *)puVar20[0x12];
          if (iStack_98 == 0 && uStack_94 == (*puVar20 & iVar14 - 1U)) goto LAB_0c2d910c;
          if (puVar20[6] != 0 || puVar20[7] != 0) {
            piStack_44 = piVar9;
            iVar30 = FUN_0c2d4fc4(piVar9,iStack_98,0x1a,0,&piStack_48);
            piVar10 = piVar9;
            if ((iVar30 != 0) &&
               (uVar15 = FUN_0c2d7b48(*piVar9,piVar9[0xb],0x1a,0,&piStack_48,&piStack_44),
               piVar10 = piStack_44, uVar15 != 0)) {
joined_r0x0c2d949e:
              if (((uStack_7c & 6) != 0) || (uStack_34 == 0)) goto LAB_0c2d8ea8;
              goto LAB_0c2d9306;
            }
            iVar30 = *piVar10;
            puVar25 = (uint *)FUN_0c2d0a58(iVar30 + 4U,0x58);
            if (puVar25 != (uint *)0x0) {
              *(undefined2 *)puVar25 = 0;
              *(undefined1 *)((int)puVar25 + 2) = 0;
              puVar28 = puVar25;
              do {
                *(undefined1 *)((int)puVar28 + 3) = 0;
                if (puVar28 == puVar25 + 0x15) break;
                puVar27 = puVar28 + 1;
                *(undefined1 *)puVar27 = 0;
                *(undefined1 *)((int)puVar28 + 5) = 0;
                *(undefined1 *)((int)puVar28 + 6) = 0;
                puVar28 = puVar27;
              } while (puVar25 + 0x16 != puVar27);
              puVar25[0xe] = 0;
              puVar25[0xf] = 0;
              puVar25[0x10] = 0;
              puVar25[0x11] = 0;
              puVar25[0xd] = iVar30 + 4U;
              puVar25[8] = (uint)piVar10;
              *(undefined2 *)(puVar25 + 9) = piStack_48._0_2_;
              uVar15 = puVar20[3];
              puVar25[2] = puVar20[2];
              puVar25[3] = uVar15;
              puVar25[1] = puVar20[1];
              uVar15 = puVar20[7];
              puVar25[6] = puVar20[6];
              puVar25[7] = uVar15;
              *(short *)(puVar25 + 0xc) = (short)puVar20[0xc];
              uVar15 = puVar20[0xb];
              puVar25[10] = puVar20[10];
              puVar25[0xb] = uVar15;
              *puVar25 = *puVar20;
              if (puVar20[0xf] != 0) {
                FUN_0c2d2380(puVar25 + 0xd,puVar20[0xe]);
              }
              uVar15 = FUN_0c2d7e7c(puVar25);
              if (uVar15 != 0) goto joined_r0x0c2d949e;
              FUN_0c2d1ae0(puVar25);
              goto LAB_0c2d9106;
            }
            if (((uStack_7c & 6) == 0) && (uStack_34 != 0)) {
              FUN_0c2d1f94(piStack_40,uStack_3c);
            }
            (**(code **)(*piVar8 + 0x28))(piVar9[1]);
            goto LAB_0c2d97e0;
          }
          uStack_38 = 0;
          if ((int)(uStack_7c << 0x1d) < 0) {
            uStack_7c = uStack_7c & 0xfffffffb;
            uStack_34 = 0;
            uStack_3c = 0;
            uStack_30 = uStack_7c;
          }
          if (puVar20[0xf] == 0) {
            uVar15 = FUN_0c2d834c(puVar20,puVar20 + 0xd);
            if (uVar15 == 0) {
              piVar10 = (int *)puVar20[2];
              iVar30 = *(int *)((undefined4 *)puVar20[8])[1];
              uVar18 = (ushort)puVar20[9];
              uVar19 = puVar20[3];
              if (puVar20[7] == 0 && puVar20[6] == 0) goto LAB_0c2d9320;
              piVar37 = *(int **)puVar20[8];
              uVar15 = puVar20[10];
              uVar34 = puVar20[0xb];
              if ((uVar15 == 0 && uVar34 == 0) || (piVar10 == (int *)0x0 && uVar19 == 0)) {
                uVar15 = 0;
                uVar19 = uStack_38;
                goto LAB_0c2d90ea;
              }
              bVar40 = false;
              do {
                pcVar12 = (code *)((undefined4 *)*piVar37)[2];
                uVar15 = (*pcVar12)(*(undefined4 *)*piVar37,pcVar12,uVar15,uVar34,&piStack_48);
                uStack_7c = uStack_30;
                if (uVar15 != 0) goto joined_r0x0c2d949e;
                puVar25 = (uint *)*piStack_48;
                if (bVar40) {
                  iVar30 = -8;
                  uVar15 = 8;
                }
                else {
                  uVar15 = (uint)(ushort)puVar20[0xc];
                  iVar30 = -uVar15;
                }
                piVar35 = (int *)(piVar37[0x20] + iVar30);
                puVar31 = (undefined1 *)(uVar15 + (int)puVar25);
                iVar30 = -(uint)(piVar10 > piVar35) - uVar19;
                if (-uVar19 < (uint)(piVar10 <= piVar35)) {
                  piStack_44 = piVar10;
                  iVar30 = FUN_0c2d22dc(&piStack_40,&piStack_44,iVar30);
                  if (iVar30 != 0) {
LAB_0c2d92d4:
                    uVar15 = 0xfffffff6;
                    (**(code **)(*piVar37 + 0x28))(piStack_48);
                    uStack_7c = uStack_30;
                    goto joined_r0x0c2d949e;
                  }
                  uVar15 = uStack_38;
                  if (puVar31 == (undefined1 *)0x0) goto LAB_0c2d90d0;
                  uVar15 = uStack_38 + (int)piStack_44;
                  iVar30 = uStack_3c + uStack_38;
                  if (((piStack_44 == (int *)0x0) ||
                      (*(undefined1 *)(uStack_3c + uStack_38) = *puVar31, piStack_44 == (int *)0x1))
                     || (*(undefined1 *)(iVar30 + 1) = puVar31[1], piStack_44 == (int *)0x2))
                  goto LAB_0c2d90d0;
                  *(undefined1 *)(iVar30 + 2) = puVar31[2];
                  piVar10 = piStack_44;
                  goto joined_r0x0c2d90a0;
                }
                if (piVar35 != (int *)0x0) {
                  piStack_44 = piVar35;
                  iVar30 = FUN_0c2d22dc(&piStack_40,&piStack_44,iVar30);
                  if (iVar30 != 0) goto LAB_0c2d92d4;
                  uVar15 = uStack_38;
                  if (puVar31 != (undefined1 *)0x0) {
                    uVar15 = uStack_38 + (int)piStack_44;
                    iVar30 = uStack_3c + uStack_38;
                    if (((piStack_44 != (int *)0x0) &&
                        (*(undefined1 *)(uStack_3c + uStack_38) = *puVar31, piStack_44 != (int *)0x1
                        )) && (*(undefined1 *)(iVar30 + 1) = puVar31[1], piStack_44 != (int *)0x2))
                    {
                      *(undefined1 *)(iVar30 + 2) = puVar31[2];
                      piVar26 = piStack_44;
                      while (piVar26 != (int *)0x3) {
                        piVar26 = piVar26 + -1;
                        *(undefined1 *)(iVar30 + 3) = puVar31[3];
                        if (((piVar26 == (int *)0x0) ||
                            (*(undefined1 *)(iVar30 + 4) = puVar31[4], piVar26 == (int *)0x1)) ||
                           (*(undefined1 *)(iVar30 + 5) = puVar31[5], piVar26 == (int *)0x2)) break;
                        puVar36 = puVar31 + 6;
                        puVar31 = puVar31 + 4;
                        *(undefined1 *)(iVar30 + 6) = *puVar36;
                        iVar30 = iVar30 + 4;
                      }
                    }
                  }
                  uStack_38 = uVar15;
                  bVar40 = piVar10 < piVar35;
                  piVar10 = (int *)((int)piVar10 - (int)piVar35);
                  uVar19 = uVar19 - bVar40;
                  puVar25 = (uint *)*piStack_48;
                }
                uVar13 = *puVar25;
                uVar32 = puVar25[1];
                uVar34 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                         (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
                uVar15 = uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                         (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18;
                (**(code **)(*piVar37 + 0x28))();
                bVar40 = true;
              } while (uVar32 != 0 || uVar13 != 0);
              goto LAB_0c2d90da;
            }
            goto LAB_0c2d9c4c;
          }
          uVar18 = (ushort)puVar20[9];
          piVar10 = (int *)puVar20[2];
          iVar30 = **(int **)(puVar20[8] + 4);
LAB_0c2d9320:
          uVar15 = puVar20[1];
          piStack_44 = piVar10;
          if (piVar10 != (int *)0x0) {
            iVar11 = FUN_0c2d22dc(&piStack_40,&piStack_44);
            if (iVar11 == 0) {
              uStack_7c = uStack_30;
              puVar31 = (undefined1 *)(iVar30 + uVar15 + 0x1a + (uint)uVar18);
              uVar15 = uStack_38;
              uVar19 = uStack_38;
              if (puVar31 != (undefined1 *)0x0) {
                iVar30 = uStack_3c + uStack_38;
                uVar15 = (int)piStack_44 + uStack_38;
                uVar19 = uVar15;
                if (((piStack_44 != (int *)0x0) &&
                    (*(undefined1 *)(uStack_3c + uStack_38) = *puVar31, piStack_44 != (int *)0x1))
                   && (*(undefined1 *)(iVar30 + 1) = puVar31[1], piStack_44 != (int *)0x2)) {
                  *(undefined1 *)(iVar30 + 2) = puVar31[2];
                  piVar10 = piStack_44;
                  while (piVar10 != (int *)0x3) {
                    piVar10 = piVar10 + -1;
                    *(undefined1 *)(iVar30 + 3) = puVar31[3];
                    if (((piVar10 == (int *)0x0) ||
                        (*(undefined1 *)(iVar30 + 4) = puVar31[4], piVar10 == (int *)0x1)) ||
                       (*(undefined1 *)(iVar30 + 5) = puVar31[5], piVar10 == (int *)0x2)) break;
                    puVar36 = puVar31 + 6;
                    puVar31 = puVar31 + 4;
                    *(undefined1 *)(iVar30 + 6) = *puVar36;
                    iVar30 = iVar30 + 4;
                  }
                }
              }
              goto LAB_0c2d90ea;
            }
            if (((uStack_30 & 6) == 0) && (uStack_34 != 0)) {
              FUN_0c2d1f94(piStack_40,uStack_3c);
            }
            (**(code **)(*piVar8 + 0x28))(piVar9[1]);
            uStack_5c = 0xfffffff6;
            uVar15 = uStack_5c;
            goto LAB_0c2d8d9c;
          }
          uVar15 = 0;
          uVar19 = uStack_38;
          goto LAB_0c2d90ea;
        }
        goto LAB_0c2d914a;
      }
      goto LAB_0c2d8ea8;
    }
LAB_0c2d97e0:
    uStack_5c = 0xffffffff;
    uVar15 = uStack_5c;
    goto LAB_0c2d8d9c;
  }
  puVar38 = *(undefined4 **)(iVar14 + 0x20);
  piVar8 = (int *)*puVar38;
  puVar29 = (undefined4 *)*piVar8;
  if (param_7 != 0) {
    uVar19 = *(uint *)(iVar14 + 8);
    uVar15 = *(uint *)(iVar14 + 0xc);
    uVar7 = uVar15 + param_6 + CARRY4(uVar19,param_5);
    if (uVar7 <= uVar15 && (uint)(uVar19 <= uVar19 + param_5) <= uVar7 - uVar15) {
      (*(code *)puVar29[0x10])(*puVar29,0x2cb50890);
      uStack_5c = 0xfffffff9;
      uVar15 = uStack_5c;
      goto LAB_0c2d8d9c;
    }
    uVar7 = (*(code *)puVar29[5])(puVar38[1]);
    uVar15 = uVar7;
    if (uVar7 != 0) goto LAB_0c2d8d9c;
    if (*(int *)(iVar14 + 0x18) != 0 || *(int *)(iVar14 + 0x1c) != 0) {
      pcVar12 = (code *)((undefined4 *)*piVar8)[2];
      uVar15 = (*pcVar12)(*(undefined4 *)*piVar8,pcVar12,*(undefined4 *)(iVar14 + 0x28),
                          *(undefined4 *)(iVar14 + 0x2c),&piStack_48);
      if (uVar15 != 0) goto LAB_0c2d8d9c;
      iVar21 = FUN_0c2d0c1c(*piStack_48,&piStack_40);
      uVar34 = *(uint *)(iVar14 + 8);
      uVar19 = *(uint *)(iVar14 + 0xc);
      puVar29 = (undefined4 *)*piVar8;
      puVar36 = (undefined1 *)(iVar21 + (uint)*(ushort *)(iVar14 + 0x30));
      puVar31 = (undefined1 *)(iVar21 + piVar8[0x20]);
      uVar7 = piVar8[0x20] - (uint)*(ushort *)(iVar14 + 0x30);
      goto LAB_0c2d954c;
    }
    piStack_44 = (int *)((uint)piStack_44 & 0xffff0000);
    uVar19 = param_5 + *(uint *)(iVar14 + 8);
    uVar15 = *(int *)(iVar14 + 4) + 0x1a;
    iVar21 = FUN_0c2d4fc4(puVar38,&piStack_44,uVar19 + uVar15,
                          param_6 + *(int *)(iVar14 + 0xc) +
                                    (uint)CARRY4(param_5,*(uint *)(iVar14 + 8)) +
                          (uint)CARRY4(uVar19,uVar15),&piStack_44);
    if (iVar21 == 0) {
      piStack_40 = piVar8 + 1;
      uVar18 = *(ushort *)(iVar14 + 0x24);
      iVar21 = *(int *)(iVar14 + 8);
      uStack_3c = uVar7;
      uStack_38 = uVar7;
      uStack_34 = uVar7;
      uStack_30 = uVar7;
      uVar15 = FUN_0c2d2380(&piStack_40,
                            *(int *)puVar38[1] + *(int *)(iVar14 + 4) + 0x1a + (uint)uVar18,iVar21);
      if ((uVar15 == 0) && (uVar15 = FUN_0c2d2380(&piStack_40,param_4,param_5), uVar15 == 0)) {
        FUN_0c2d4878(iVar14,(uint)piStack_44 & 0xffff,uStack_3c,uStack_38,uStack_38,0);
        uVar15 = *(int *)(iVar14 + 4) + iVar21 + 0x1a;
        uVar19 = uVar15 & 0xffff;
        if (3 < uVar19) {
          *(uint *)(*(int *)puVar38[1] + (uint)uVar18) =
               (uint)(*(ushort *)((int)puVar38 + 10) >> 8) |
               (*(ushort *)((int)puVar38 + 10) & 0xff) << 8 | (uVar19 >> 8) << 0x10 | uVar19 << 0x18
          ;
          iVar14 = *(int *)puVar38[1];
          *(char *)(iVar14 + 3) = (char)uVar18;
          *(char *)(iVar14 + 2) = (char)(uVar18 >> 8);
          *(ushort *)((int)puVar38 + 10) = uVar18;
          *(short *)(puVar38 + 0xf) = (short)uVar15 + *(short *)(puVar38 + 0xf);
        }
        FUN_0c2d1ffc(&piStack_40);
        uVar15 = uVar7;
      }
      else {
        FUN_0c2d1ffc(&piStack_40);
      }
    }
    else {
      uVar15 = FUN_0c2d77a8(iVar14,*(int *)puVar38[1] + *(ushort *)(iVar14 + 0x24) + 0x1a,
                            *(int *)(iVar14 + 4),
                            *(int *)(iVar14 + 4) + 0x1a + (uint)*(ushort *)(iVar14 + 0x24) +
                            *(int *)puVar38[1],*(undefined4 *)(iVar14 + 8),
                            *(undefined4 *)(iVar14 + 0xc),param_4);
      if (uVar15 == 0) {
        uVar15 = param_5 + *(uint *)(iVar14 + 8);
        uVar19 = param_6 + *(int *)(iVar14 + 0xc) + (uint)CARRY4(param_5,*(uint *)(iVar14 + 8));
        iVar22 = *(int *)puVar38[1];
        iVar21 = *(ushort *)(iVar14 + 0x24) + 8;
        *(uint *)(iVar22 + iVar21) =
             uVar19 >> 0x18 | (uVar19 >> 0x10 & 0xff) << 8 | (uVar19 >> 8 & 0xff) << 0x10 |
             uVar19 * 0x1000000;
        *(uint *)(iVar22 + iVar21 + 4) =
             uVar15 * 0x1000000 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
        uVar19 = *(int *)(iVar14 + 4) + (uint)*(ushort *)(iVar14 + 8);
        uVar15 = uVar19 & 0xffff;
        if (3 < uVar15) {
          uVar18 = *(short *)(iVar14 + 0x24) + 0x1a;
          *(uint *)(*(int *)puVar38[1] + (uint)uVar18) =
               (uint)(*(ushort *)((int)puVar38 + 10) >> 8) |
               (*(ushort *)((int)puVar38 + 10) & 0xff) << 8 | (uVar15 >> 8) << 0x10 | uVar15 << 0x18
          ;
          iVar21 = *(int *)puVar38[1];
          *(char *)(iVar21 + 3) = (char)uVar18;
          *(char *)(iVar21 + 2) = (char)(uVar18 >> 8);
          *(ushort *)((int)puVar38 + 10) = uVar18;
          *(short *)(puVar38 + 0xf) = *(short *)(puVar38 + 0xf) + (short)uVar19;
        }
        uVar15 = *(uint *)(iVar14 + 8);
        *(uint *)(iVar14 + 8) = uVar15 + param_5;
        *(uint *)(iVar14 + 0xc) = param_6 + *(int *)(iVar14 + 0xc) + (uint)CARRY4(uVar15,param_5);
        uVar15 = uVar7;
      }
    }
    goto LAB_0c2d8d9c;
  }
  uVar7 = (*(code *)puVar29[5])(puVar38[1]);
  uVar15 = uVar7;
  if (uVar7 != 0) goto LAB_0c2d8d9c;
  uVar2 = (undefined1)param_5;
  uVar3 = (undefined1)(param_5 >> 8);
  uVar4 = (undefined1)(param_5 >> 0x10);
  uVar5 = (undefined1)(param_5 >> 0x18);
  if (*(int *)(iVar14 + 0x18) != 0 || *(int *)(iVar14 + 0x1c) != 0) {
    pcVar12 = (code *)((undefined4 *)*piVar8)[2];
    uVar15 = (*pcVar12)(*(undefined4 *)*piVar8,pcVar12,*(undefined4 *)(iVar14 + 0x28),
                        *(undefined4 *)(iVar14 + 0x2c),&piStack_4c);
    piVar10 = piStack_4c;
    if (uVar15 != 0) goto LAB_0c2d8d9c;
    FUN_0c2d0c1c(*piStack_4c,&piStack_40);
    piStack_48 = piVar10;
    uVar15 = uStack_3c;
    piVar10 = piStack_40;
    goto LAB_0c2d9908;
  }
  uVar34 = *(uint *)(iVar14 + 0xc);
  piVar8 = (int *)puVar38[1];
  uVar19 = (uint)*(ushort *)(iVar14 + 0x24);
  uVar13 = *(int *)(iVar14 + 4) + 0x1a;
  iVar21 = uVar19 + uVar13 + *piVar8;
  if (uVar34 == param_6 && *(uint *)(iVar14 + 8) == param_5) {
    if ((param_4 != (undefined1 *)0x0) && (iVar21 != 0)) {
      FUN_0c2d151c(param_4,iVar21,param_5);
    }
    goto LAB_0c2d8d9c;
  }
  if (uVar34 < param_6 || param_6 - uVar34 < (uint)(*(uint *)(iVar14 + 8) <= param_5)) {
    piStack_40 = (int *)((uint)piStack_40 & 0xffff0000);
    iVar21 = FUN_0c2d4fc4(puVar38,iVar21,uVar13 + param_5,param_6 + CARRY4(uVar13,param_5),
                          &piStack_40);
    if (iVar21 == 0) {
      iVar21 = *(int *)(iVar14 + 8);
      uVar18 = *(ushort *)(iVar14 + 0x24);
      FUN_0c2d4878(iVar14,(uint)piStack_40 & 0xffff,param_4,param_6,param_5,param_6);
      uVar7 = *(int *)(iVar14 + 4) + iVar21 + 0x1a;
      uVar19 = uVar7 & 0xffff;
      if (3 < uVar19) {
        *(uint *)(*(int *)puVar38[1] + (uint)uVar18) =
             (uint)(*(ushort *)((int)puVar38 + 10) >> 8) |
             (*(ushort *)((int)puVar38 + 10) & 0xff) << 8 | (uVar19 >> 8) << 0x10 | uVar19 << 0x18;
        iVar14 = *(int *)puVar38[1];
        *(char *)(iVar14 + 3) = (char)uVar18;
        *(char *)(iVar14 + 2) = (char)(uVar18 >> 8);
        *(ushort *)((int)puVar38 + 10) = uVar18;
        *(short *)(puVar38 + 0xf) = (short)uVar7 + *(short *)(puVar38 + 0xf);
      }
      goto LAB_0c2d8d9c;
    }
    uVar15 = FUN_0c2d77a8(iVar14,*(int *)puVar38[1] + *(ushort *)(iVar14 + 0x24) + 0x1a,
                          *(undefined4 *)(iVar14 + 4),param_4,param_5,param_6,0);
    if (uVar15 != 0) goto LAB_0c2d8d9c;
    iVar21 = *(int *)puVar38[1];
    iVar23 = *(ushort *)(iVar14 + 0x24) + 8;
    iVar22 = iVar21 + iVar23;
    *(undefined1 *)(iVar22 + 6) = uVar3;
    *(undefined1 *)(iVar22 + 5) = uVar4;
    *(undefined1 *)(iVar22 + 7) = uVar2;
    *(undefined1 *)(iVar22 + 4) = uVar5;
    *(uint *)(iVar21 + iVar23) =
         param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
         param_6 << 0x18;
    uVar15 = *(int *)(iVar14 + 4) + (uint)*(ushort *)(iVar14 + 8);
    uVar19 = uVar15 & 0xffff;
    if (3 < uVar19) {
      uVar18 = *(short *)(iVar14 + 0x24) + 0x1a;
      *(uint *)(*(int *)puVar38[1] + (uint)uVar18) =
           (uint)(*(ushort *)((int)puVar38 + 10) >> 8) |
           (*(ushort *)((int)puVar38 + 10) & 0xff) << 8 | (uVar19 >> 8) << 0x10 | uVar19 << 0x18;
      iVar21 = *(int *)puVar38[1];
      *(char *)(iVar21 + 3) = (char)uVar18;
      *(char *)(iVar21 + 2) = (char)(uVar18 >> 8);
      *(ushort *)((int)puVar38 + 10) = uVar18;
      *(short *)(puVar38 + 0xf) = (short)uVar15 + *(short *)(puVar38 + 0xf);
    }
  }
  else {
    if ((param_4 != (undefined1 *)0x0) && (iVar21 != 0)) {
      FUN_0c2d151c(param_4,iVar21,param_5);
      piVar8 = (int *)puVar38[1];
      uVar19 = (uint)*(ushort *)(iVar14 + 0x24);
    }
    iVar21 = *piVar8;
    iVar22 = iVar21 + uVar19 + 8;
    *(undefined1 *)(iVar22 + 6) = uVar3;
    *(undefined1 *)(iVar22 + 5) = uVar4;
    *(undefined1 *)(iVar22 + 7) = uVar2;
    *(undefined1 *)(iVar22 + 4) = uVar5;
    *(uint *)(iVar21 + uVar19 + 8) =
         param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
         param_6 << 0x18;
    uVar15 = (uint)*(ushort *)(iVar14 + 8) - (param_5 & 0xffff);
    uVar19 = uVar15 & 0xffff;
    if (3 < uVar19) {
      uVar34 = (param_5 & 0xffff) + 0x1a + (uint)*(ushort *)(iVar14 + 0x24) + *(int *)(iVar14 + 4);
      uVar13 = uVar34 & 0xffff;
      *(uint *)(*(int *)puVar38[1] + uVar13) =
           (uint)(*(ushort *)((int)puVar38 + 10) >> 8) |
           (*(ushort *)((int)puVar38 + 10) & 0xff) << 8 | (uVar19 >> 8) << 0x10 | uVar19 << 0x18;
      iVar21 = *(int *)puVar38[1];
      *(char *)(iVar21 + 3) = (char)uVar13;
      *(char *)(iVar21 + 2) = (char)(uVar13 >> 8);
      *(short *)((int)puVar38 + 10) = (short)uVar34;
      *(short *)(puVar38 + 0xf) = *(short *)(puVar38 + 0xf) + (short)uVar15;
    }
  }
  *(uint *)(iVar14 + 8) = param_5;
  *(uint *)(iVar14 + 0xc) = param_6;
  uVar15 = uVar7;
  goto LAB_0c2d8d9c;
joined_r0x0c2d90a0:
  if (piVar10 == (int *)0x3) goto LAB_0c2d90d0;
  piVar10 = piVar10 + -1;
  *(undefined1 *)(iVar30 + 3) = puVar31[3];
  if (((piVar10 == (int *)0x0) || (*(undefined1 *)(iVar30 + 4) = puVar31[4], piVar10 == (int *)0x1))
     || (*(undefined1 *)(iVar30 + 5) = puVar31[5], piVar10 == (int *)0x2)) goto LAB_0c2d90d0;
  puVar36 = puVar31 + 6;
  puVar31 = puVar31 + 4;
  *(undefined1 *)(iVar30 + 6) = *puVar36;
  iVar30 = iVar30 + 4;
  goto joined_r0x0c2d90a0;
LAB_0c2d90d0:
  uStack_38 = uVar15;
  (**(code **)(*piVar37 + 0x28))(piStack_48);
LAB_0c2d90da:
  uStack_7c = uStack_30;
  uVar15 = uStack_38;
  uVar19 = uStack_38;
LAB_0c2d90ea:
  uStack_38 = uVar19;
  uVar15 = FUN_0c2d7ffc(piVar9,puVar20[0xe],puVar20[0xf],uStack_3c,uVar15,0,*puVar20,1);
  if (uVar15 != 0) {
LAB_0c2d9c4c:
    if ((uStack_7c & 6) == 0) goto LAB_0c2d912e;
    goto LAB_0c2d8ea8;
  }
LAB_0c2d9106:
  FUN_0c2d2e14(puVar20);
LAB_0c2d910c:
  puVar20 = puVar39;
  if (puVar39 == (uint *)0x0) goto code_r0x0c2d9114;
  goto LAB_0c2d8f7a;
code_r0x0c2d9114:
  if ((uStack_7c & 6) == 0) {
    uVar15 = 0;
LAB_0c2d912e:
    if (uStack_34 != 0) {
LAB_0c2d9306:
      FUN_0c2d1f94(piStack_40,uStack_3c);
    }
    if (uVar15 == 0) goto LAB_0c2d913e;
LAB_0c2d8ea8:
    (**(code **)(*piVar8 + 0x28))(piVar9[1]);
  }
  else {
LAB_0c2d913e:
    uStack_94 = piVar8[0x24];
    iStack_98 = piVar8[0x25];
LAB_0c2d914a:
    piVar8[0x24] = uStack_94 + 1;
    piVar8[0x25] = iStack_98 + (uint)(0xfffffffe < uStack_94);
    uVar15 = (**(code **)(*piVar8 + 0x14))(piVar8[0x14]);
    if (uVar15 == 0) {
      uVar19 = piVar8[0x25];
      uVar15 = piVar8[0x24];
      if ((uint)piVar8[0x27] < uVar19 ||
          uVar19 - piVar8[0x27] < (uint)((uint)piVar8[0x26] <= uVar15)) {
        uVar15 = piVar8[0x28];
        piVar8[0x26] = uVar15;
        piVar8[0x27] = piVar8[0x29];
        iVar14 = piVar8[0x29] * 2 + (uint)CARRY4(uVar15,uVar15);
        piVar8[0x28] = uVar15 * 2;
        piVar8[0x24] = 0;
        piVar8[0x25] = 0;
        piVar8[0x29] = iVar14;
        if (uVar15 * 2 == 0 && iVar14 == 0) {
          (*(code *)((undefined4 *)*piVar8)[0x10])(*(undefined4 *)*piVar8,0x2cb50c60);
          uStack_5c = 0xfffffff9;
          uVar15 = uStack_5c;
          goto LAB_0c2d8d9c;
        }
        iVar14 = *(int *)piVar8[0x14];
        *(undefined4 *)(iVar14 + 0x10) = 0;
        *(undefined4 *)(iVar14 + 0x14) = 0;
        uVar15 = piVar8[0x26];
        uVar19 = piVar8[0x27];
        iVar14 = *(int *)piVar8[0x14];
        *(uint *)(iVar14 + 0x1c) =
             uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
        *(uint *)(iVar14 + 0x18) =
             uVar19 >> 0x18 | (uVar19 >> 0x10 & 0xff) << 8 | (uVar19 >> 8 & 0xff) << 0x10 |
             uVar19 << 0x18;
      }
      else {
        iVar14 = *(int *)piVar8[0x14];
        *(uint *)(iVar14 + 0x14) =
             uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
        *(uint *)(iVar14 + 0x10) =
             uVar19 >> 0x18 | (uVar19 >> 0x10 & 0xff) << 8 | (uVar19 >> 8 & 0xff) << 0x10 |
             uVar19 << 0x18;
      }
      if (iVar22 == iVar24 && iVar21 == iVar23) goto LAB_0c2d8d8e;
      uVar15 = FUN_0c2d7ffc(piVar6,param_2,param_3,param_4,param_5,param_6,uVar7,1);
    }
  }
LAB_0c2d8d86:
  if (uVar15 != 0xffffffdf) goto LAB_0c2d8d9c;
LAB_0c2d8d8e:
  uStack_5c = uStack_5c + -1;
  if (uStack_5c == 0) goto code_r0x0c2d8d96;
  goto LAB_0c2d8cd8;
code_r0x0c2d8d96:
  uStack_5c = 0xffffffdf;
  uVar15 = uStack_5c;
  goto LAB_0c2d8d9c;
LAB_0c2d954c:
  if (puVar31 <= puVar36) {
    if (piStack_40 == (int *)0x0 && uStack_3c == 0) {
      (*(code *)puVar29[0x10])(*puVar29,0x2cb50c90);
LAB_0c2d8ef4:
      uVar15 = 0xffffffe8;
      goto LAB_0c2d8d9c;
    }
    uVar15 = (*(code *)puVar29[2])();
    if (uVar15 != 0) goto LAB_0c2d8d9c;
    uVar7 = *(uint *)*piStack_44;
    uVar15 = ((uint *)*piStack_44)[1];
    uStack_3c = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
    piStack_40 = (int *)(uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                         (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18);
    (**(code **)(*piVar8 + 0x28))(piStack_48);
    iVar21 = *(int *)(**(int **)(iVar14 + 0x20) + 0x80);
    piStack_48 = piStack_44;
    puVar29 = (undefined4 *)*piVar8;
    uVar7 = iVar21 - 8;
    puVar31 = (undefined1 *)(iVar21 + *piStack_44);
    puVar36 = (undefined1 *)(*piStack_44 + 8);
  }
  if (uVar19 == 0 && (uVar7 <= uVar34) <= uVar19) goto code_r0x0c2d95ae;
  bVar40 = uVar34 < uVar7;
  uVar34 = uVar34 - uVar7;
  uVar19 = uVar19 - bVar40;
  puVar36 = puVar36 + uVar7;
  goto LAB_0c2d954c;
code_r0x0c2d95ae:
  uVar7 = (*(code *)puVar29[5])(piStack_48);
  uVar15 = uVar7;
  if (uVar7 == 0) {
    puVar33 = param_4 + param_5;
    if (param_4 < puVar33) {
      puVar36 = puVar36 + uVar34;
      do {
        if (puVar36 < puVar31) {
          uVar15 = (int)puVar31 - (int)puVar36;
          if ((uint)((int)puVar33 - (int)param_4) <= (uint)((int)puVar31 - (int)puVar36)) {
            uVar15 = (int)puVar33 - (int)param_4;
          }
          puVar17 = puVar36;
          if (param_4 != (undefined1 *)0x0) goto joined_r0x0c2d98a0;
        }
        else {
          uVar15 = FUN_0c2d7518(piVar8,&piStack_44);
          if ((uVar15 != 0) || (uVar15 = (**(code **)(*piVar8 + 0x14))(piStack_44), uVar15 != 0))
          goto LAB_0c2d8d9c;
          puVar20 = (uint *)*piStack_48;
          uVar15 = piStack_44[2];
          uVar19 = piStack_44[3];
          puVar20[1] = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                       | uVar15 >> 0x18;
          *puVar20 = uVar19 >> 0x18 | (uVar19 >> 0x10 & 0xff) << 8 | (uVar19 >> 8 & 0xff) << 0x10 |
                     uVar19 << 0x18;
          (**(code **)(*piVar8 + 0x28))(piStack_48);
          puVar29 = (undefined4 *)*piStack_44;
          *puVar29 = 0;
          puVar29[1] = 0;
          uVar19 = piVar8[0x20] - 8;
          puVar31 = (undefined1 *)(*piStack_44 + piVar8[0x20]);
          uVar15 = (int)puVar33 - (int)param_4;
          if (uVar19 <= (uint)((int)puVar33 - (int)param_4)) {
            uVar15 = uVar19;
          }
          puVar36 = (undefined1 *)(*piStack_44 + 8);
          piStack_48 = piStack_44;
          puVar17 = param_4;
joined_r0x0c2d98a0:
          if ((((puVar17 != (undefined1 *)0x0) && (param_4 != puVar36)) && (uVar15 != 0)) &&
             ((*puVar36 = *param_4, uVar15 != 1 && (puVar36[1] = param_4[1], uVar15 != 2)))) {
            puVar36[2] = param_4[2];
            puVar17 = puVar36;
            puVar16 = param_4;
            uVar19 = uVar15;
            while (uVar19 != 3) {
              uVar19 = uVar19 - 4;
              puVar17[3] = puVar16[3];
              if (((uVar19 == 0) || (puVar17[4] = puVar16[4], uVar19 == 1)) ||
                 (puVar17[5] = puVar16[5], uVar19 == 2)) break;
              puVar1 = puVar16 + 6;
              puVar16 = puVar16 + 4;
              puVar17[6] = *puVar1;
              puVar17 = puVar17 + 4;
            }
          }
        }
        param_4 = param_4 + uVar15;
        puVar36 = puVar36 + uVar15;
      } while (param_4 < puVar33);
    }
    (**(code **)(*piVar8 + 0x28))(piStack_48);
    uVar15 = *(uint *)(iVar14 + 8);
    uVar19 = param_5 + uVar15;
    *(uint *)(iVar14 + 8) = uVar19;
    param_6 = param_6 + *(int *)(iVar14 + 0xc) + (uint)CARRY4(param_5,uVar15);
    *(uint *)(iVar14 + 0xc) = param_6;
    iVar21 = *(int *)puVar38[1];
    iVar14 = *(ushort *)(iVar14 + 0x24) + 8;
    *(uint *)(iVar21 + iVar14) =
         param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
         param_6 * 0x1000000;
    *(uint *)(iVar21 + iVar14 + 4) =
         uVar19 * 0x1000000 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
         uVar19 >> 0x18;
    uVar15 = uVar7;
  }
  goto LAB_0c2d8d9c;
  while( true ) {
    *(undefined1 *)(piVar10 + 1) = 0;
    *(undefined1 *)((int)piVar10 + 5) = 0;
    *(undefined1 *)((int)piVar10 + 6) = 0;
    piVar10 = piVar10 + 1;
    if (piVar10 == piVar8 + 0x10) break;
LAB_0c2d8df6:
    *(undefined1 *)((int)piVar10 + 3) = 0;
    if (piVar10 == piVar8 + 0xf) break;
  }
  piVar8[0xb] = (int)piVar8;
  *piVar8 = (int)param_1;
  piVar8[1] = (int)piVar6;
  piVar6[1] = (int)piVar8;
  piStack_54 = piVar8;
  uStack_5c = FUN_0c2d0ca0(piVar8);
  if ((uStack_5c == 0) &&
     (uStack_5c = FUN_0c2d7ffc(piVar8,param_2,param_3,param_4,param_5,param_6,uVar7,1),
     uStack_5c == 0)) {
    uStack_5c = FUN_0c2d75b8(param_1,piVar6[3],uVar34,0,piVar6[2],piVar6[3]);
  }
  (**(code **)(*param_1 + 0x28))(piVar6);
  return uStack_5c;
LAB_0c2d9908:
  puVar29 = (undefined4 *)*piVar8;
  if (piVar10 != (int *)0x0 || uVar15 != 0) {
    iVar21 = (*(code *)puVar29[2])(*puVar29,(code *)puVar29[2],piVar10,uVar15,&piStack_48);
    piVar9 = piStack_48;
    if (iVar21 != 0) {
      puVar29 = (undefined4 *)*piVar8;
      goto LAB_0c2d9912;
    }
    uVar15 = *(uint *)*piStack_48;
    uVar19 = ((uint *)*piStack_48)[1];
    uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
    piVar10 = (int *)(uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                     uVar19 >> 0x18);
    piStack_40 = piVar10;
    uStack_3c = uVar15;
    if (piStack_48 != piStack_4c) {
      iVar21 = (**(code **)(*piVar8 + 0x14))(piVar8[0x14]);
      if ((iVar21 == 0) && (iVar21 = (**(code **)(*piVar8 + 0x14))(piVar9), iVar21 == 0)) {
        FUN_0c2d158c(piVar8,piVar9);
      }
      (**(code **)(*piVar8 + 0x28))(piStack_48);
    }
    goto LAB_0c2d9908;
  }
LAB_0c2d9912:
  uVar18 = *(ushort *)(iVar14 + 0x30);
  iVar22 = *piStack_4c;
  iVar21 = piVar8[0x20];
  uVar15 = (*(code *)puVar29[5])();
  if (uVar15 == 0) {
    puVar29 = (undefined4 *)*piStack_4c;
    *puVar29 = 0;
    puVar29[1] = 0;
    puVar31 = param_4 + param_5;
    if (param_4 < puVar31) {
      puVar36 = (undefined1 *)(iVar21 + iVar22);
      puVar33 = (undefined1 *)((uint)uVar18 + iVar22);
      do {
        if (puVar33 < puVar36) {
          uVar15 = (int)puVar36 - (int)puVar33;
          if ((uint)((int)puVar31 - (int)param_4) <= (uint)((int)puVar36 - (int)puVar33)) {
            uVar15 = (int)puVar31 - (int)param_4;
          }
          puVar17 = puVar33;
          if (param_4 != (undefined1 *)0x0) goto joined_r0x0c2d9a8a;
        }
        else {
          uVar15 = FUN_0c2d7518(piVar8,&piStack_44);
          piVar10 = piStack_44;
          if ((uVar15 != 0) || (uVar15 = (**(code **)(*piVar8 + 0x14))(piStack_44), uVar15 != 0))
          goto LAB_0c2d8d9c;
          uVar15 = piVar10[3];
          puVar20 = (uint *)*piStack_4c;
          uVar19 = piVar10[2];
          puVar20[1] = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8
                       | uVar19 >> 0x18;
          *puVar20 = uVar15 >> 0x18 | (uVar15 >> 0x10 & 0xff) << 8 | (uVar15 >> 8 & 0xff) << 0x10 |
                     uVar15 << 0x18;
          (**(code **)(*piVar8 + 0x28))(piStack_4c);
          puVar29 = (undefined4 *)*piVar10;
          *puVar29 = 0;
          puVar29[1] = 0;
          uVar15 = piVar8[0x20] - 8;
          puVar36 = (undefined1 *)(*piVar10 + piVar8[0x20]);
          if ((uint)((int)puVar31 - (int)param_4) <= uVar15) {
            uVar15 = (int)puVar31 - (int)param_4;
          }
          puVar33 = (undefined1 *)(*piVar10 + 8);
          piStack_4c = piVar10;
          puVar17 = param_4;
joined_r0x0c2d9a8a:
          if ((((puVar17 != (undefined1 *)0x0) && (param_4 != puVar33)) && (uVar15 != 0)) &&
             ((*puVar33 = *param_4, uVar15 != 1 && (puVar33[1] = param_4[1], uVar15 != 2)))) {
            puVar33[2] = param_4[2];
            puVar17 = param_4;
            puVar16 = puVar33;
            uVar19 = uVar15;
            while (uVar19 != 3) {
              uVar19 = uVar19 - 4;
              puVar16[3] = puVar17[3];
              if (((uVar19 == 0) || (puVar16[4] = puVar17[4], uVar19 == 1)) ||
                 (puVar16[5] = puVar17[5], uVar19 == 2)) break;
              puVar1 = puVar17 + 6;
              puVar17 = puVar17 + 4;
              puVar16[6] = *puVar1;
              puVar16 = puVar16 + 4;
            }
          }
        }
        param_4 = param_4 + uVar15;
        puVar33 = puVar33 + uVar15;
      } while (param_4 < puVar31);
    }
    (**(code **)(*piVar8 + 0x28))(piStack_4c);
    *(uint *)(iVar14 + 8) = param_5;
    *(uint *)(iVar14 + 0xc) = param_6;
    iVar21 = *(int *)puVar38[1];
    iVar14 = *(ushort *)(iVar14 + 0x24) + 8;
    iVar22 = iVar21 + iVar14;
    *(undefined1 *)(iVar22 + 6) = uVar3;
    *(undefined1 *)(iVar22 + 5) = uVar4;
    *(undefined1 *)(iVar22 + 7) = uVar2;
    *(undefined1 *)(iVar22 + 4) = uVar5;
    *(uint *)(iVar21 + iVar14) =
         param_6 >> 0x18 | (param_6 >> 0x10 & 0xff) << 8 | (param_6 >> 8 & 0xff) << 0x10 |
         param_6 << 0x18;
    uVar15 = uVar7;
  }
LAB_0c2d8d9c:
  uStack_5c = uVar15;
  (**(code **)(*param_1 + 0x28))(piVar6[1]);
  return uStack_5c;
}


