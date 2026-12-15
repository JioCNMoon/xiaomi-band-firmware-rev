// FUN_0c5eb630 @ 0xc5eb630  (thumb)

char * FUN_0c5eb630(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [4];
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  undefined1 auVar10 [4];
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  byte *pbVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  uint *puVar26;
  int *piVar27;
  uint *puVar28;
  uint *puVar29;
  char *pcVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  uint uStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int *piStack_64;
  undefined1 auStack_5c [4];
  uint uStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  char *pcStack_44;
  uint uStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  
  piStack_64 = param_2;
  iVar6 = FUN_0ca4ea60(param_1,0x200d77ce);
  if (iVar6 == 0) {
    pcVar30 = (char *)FUN_0ca4ef40(4,0,0x2cc3fac8,0x2cc3f990,0x2cbc6670,param_1,param_2);
    return pcVar30;
  }
  uVar7 = func_0x0c5975d8(param_2);
  if (uVar7 < 0xb) {
    auStack_5c[0] = (char)(uVar7 << 1);
    puVar21 = (uint *)(auStack_5c + 1);
    if (uVar7 != 0) goto LAB_0c5eb872;
  }
  else {
    uVar17 = uVar7 + 0x10 & 0xfffffff0;
    puVar21 = (uint *)FUN_0c9c1e5c(uVar17);
    auStack_5c = (undefined1  [4])(uVar17 | 1);
    uStack_58 = uVar7;
    puStack_54 = puVar21;
LAB_0c5eb872:
    puVar21 = (uint *)func_0x0c595e30(puVar21,piStack_64,uVar7);
  }
  puVar4 = puRam200d7ab8;
  *(byte *)((int)puVar21 + uVar7) = 0;
  puStack_6c = (uint *)((uint)auStack_5c & 1);
  if (((uint)auStack_5c & 1) == 0) {
    puStack_68 = (uint *)(auStack_5c + 1);
    uVar7 = (uint)auStack_5c >> 1;
    piVar8 = (int *)func_0x0c5975d8(puRam200d7ab8);
    uVar7 = uVar7 & 0x7f;
    if (piVar8 != (int *)0x0) goto LAB_0c5eb696;
LAB_0c5eb854:
    puVar21 = (uint *)0x1;
  }
  else {
    puStack_68 = puStack_54;
    piVar8 = (int *)func_0x0c5975d8(puRam200d7ab8);
    uVar7 = uStack_58;
    if (piVar8 == (int *)0x0) goto LAB_0c5eb854;
LAB_0c5eb696:
    if ((int)piVar8 <= (int)uVar7) {
      uVar3 = *puVar4;
      pbVar20 = (byte *)((int)puStack_68 + uVar7);
      puVar21 = puStack_68;
      do {
        pbVar9 = (byte *)func_0x0c596668(puVar21,uVar3,(uVar7 - (int)piVar8) + 1);
        if (pbVar9 == (byte *)0x0) break;
        iVar6 = FUN_0ca4ed90(pbVar9,puVar4,piVar8);
        if (iVar6 == 0) {
          if (pbVar20 == pbVar9) {
            puVar21 = (uint *)0x0;
          }
          else {
            puVar21 = (uint *)(pbVar9 + (1 - (int)puStack_68));
            if (puVar21 != (uint *)0x0) {
              puVar21 = (uint *)0x1;
            }
          }
          goto LAB_0c5eb6d4;
        }
        puVar21 = (uint *)(pbVar9 + 1);
        uVar7 = (int)pbVar20 - (int)puVar21;
      } while ((int)piVar8 <= (int)uVar7);
    }
    puVar21 = (uint *)0x0;
  }
LAB_0c5eb6d4:
  piVar27 = (int *)param_3[1];
  if (piVar27 != param_3) {
    uVar7 = func_0x0c5975d8(param_1);
    do {
      if ((int)((uint)*(byte *)(piVar27 + 2) << 0x1f) < 0) {
        uVar17 = piVar27[3];
        iVar6 = piVar27[4];
      }
      else {
        uVar17 = (uint)(*(byte *)(piVar27 + 2) >> 1);
        iVar6 = (int)piVar27 + 9;
      }
      piVar8 = param_3;
      if ((uVar17 == uVar7) && (iVar6 = FUN_0ca4ed90(iVar6,param_1), iVar6 == 0)) {
        auVar10 = (undefined1  [4])
                  FUN_0ca4ef40(6,0,0x2cc3fae4,0x2cc3f990,0x2cbc6670,param_1,piStack_64);
        if (puVar21 != (uint *)0x0) {
          if ((int)((uint)*(byte *)(piVar27 + 5) << 0x1f) < 0) {
            FUN_0c9c1eac(piVar27[7],piVar27[5] & 0xfffffffe);
          }
          piVar27[5] = (int)auStack_5c;
          piVar27[6] = uStack_58;
          piVar27[7] = (int)puStack_54;
          return (char *)auStack_5c;
        }
        puVar24 = (uint *)piVar27[9];
        if (puVar24 < (uint *)piVar27[10]) {
          if (puVar24 != (uint *)0x0) {
            *puVar24 = (uint)auStack_5c;
            puVar24[1] = uStack_58;
            puVar24[2] = (uint)puStack_54;
            piVar27[9] = (int)(puVar24 + 3);
            return (char *)auStack_5c;
          }
          piVar27[9] = 0xc;
          puVar24 = puStack_6c;
          goto LAB_0c5eb826;
        }
        param_1 = (int)puVar24 - piVar27[8];
        uVar7 = (param_1 >> 2) * -0x55555555 + 1;
        iVar6 = 0;
        param_3 = (int *)0x15555555;
        if (0x15555555 < uVar7) goto LAB_0c5ebc42;
        uVar17 = piVar27[10] - piVar27[8];
        iVar6 = (int)uVar17 >> 2;
        if (uVar17 < 0x7fffffed) {
          if ((uint)(iVar6 * 0x55555556) < uVar7) {
            iVar6 = param_1 + 0xc;
            goto LAB_0c5eb770;
          }
          if (iVar6 * 0x55555556 != 0) {
            iVar6 = iVar6 * 8;
            goto LAB_0c5eb770;
          }
          auVar10 = (undefined1  [4])0x0;
          pcVar30 = (char *)0x0;
        }
        else {
          iVar6 = -4;
LAB_0c5eb770:
          auVar10 = (undefined1  [4])FUN_0c9c1e5c(iVar6);
          pcVar30 = (char *)((int)auVar10 + iVar6);
        }
        auVar5 = auStack_5c;
        puVar23 = (uint *)((int)auVar10 + param_1);
        puVar24 = puStack_6c;
        if (puVar23 != (uint *)0x0) {
          *puVar23 = (uint)auStack_5c;
          puVar23[1] = uStack_58;
          puVar23[2] = (uint)puStack_54;
          auStack_5c = (undefined1  [4])0x0;
          uStack_58 = 0;
          puStack_54 = (uint *)0x0;
          auVar10 = auVar5;
          puVar24 = puVar21;
        }
        puVar26 = (uint *)piVar27[8];
        puVar29 = (uint *)piVar27[9];
        puVar21 = puVar29;
        puVar28 = puVar23;
        if (puVar29 != puVar26) goto LAB_0c5eb7ae;
        iVar25 = piVar27[10];
        piVar27[9] = (int)(puVar23 + 3);
        piVar27[10] = (int)pcVar30;
        piVar27[8] = (int)puVar23;
        goto LAB_0c5ebbd6;
      }
      piVar27 = (int *)piVar27[1];
    } while (param_3 != piVar27);
  }
  puVar23 = (uint *)0x0;
  uStack_50 = 0;
  uStack_4c = 0;
  iStack_48 = 0;
  pcStack_44 = (char *)0x0;
  uStack_40 = 0;
  puStack_3c = (uint *)0x0;
  puStack_38 = (uint *)0x0;
  puStack_34 = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  uVar7 = func_0x0c5975d8(param_1);
  if (uVar7 < 0xb) {
    if (uVar7 != 0) {
      func_0x0c595e30((int)&uStack_50 + 1,param_1,uVar7);
    }
    uStack_50 = CONCAT31(uStack_50._1_3_,(byte)uStack_50 & 1 | (byte)((uVar7 & 0x7f) << 1));
    *(undefined1 *)((int)&uStack_50 + uVar7 + 1) = 0;
    puStack_68 = puStack_34;
    puStack_70 = puStack_30;
    puVar23 = puStack_38;
    if (puVar21 == (uint *)0x0) {
      if (puStack_30 <= puStack_34) {
        iVar6 = (int)puStack_34 - (int)puStack_38;
        uVar17 = (iVar6 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar17) {
LAB_0c5ebc42:
          uVar31 = 0xc5ebc47;
          uVar32 = FUN_0ca47fd4();
          puVar16 = (undefined4 *)((ulonglong)uVar32 >> 0x20);
          pcVar12 = (char *)uVar32;
          pcVar12[0] = '\0';
          pcVar12[1] = '\0';
          pcVar12[2] = '\0';
          pcVar12[3] = '\0';
          pcVar12[4] = '\0';
          pcVar12[5] = '\0';
          pcVar12[6] = '\0';
          pcVar12[7] = '\0';
          pcVar12[8] = '\0';
          pcVar12[9] = '\0';
          pcVar12[10] = '\0';
          pcVar12[0xb] = '\0';
          pcVar12[0xc] = '\0';
          pcVar12[0xd] = '\0';
          pcVar12[0xe] = '\0';
          pcVar12[0xf] = '\0';
          uVar13 = puVar16[2];
          *(ushort *)(pcVar12 + 0x10) =
               (ushort)((*(ushort *)(puVar16 + 1) & 0xff) << 8) | *(ushort *)(puVar16 + 1) >> 8;
          uVar2 = *(undefined2 *)((int)puVar16 + 6);
          *(undefined4 *)(pcVar12 + 0x14) = uVar13;
          *(undefined2 *)(pcVar12 + 0x12) = uVar2;
          func_0x0c596e18(pcVar12 + 0x18,0,0x40,uVar2,iVar6,param_3,param_1,&uStack_78,piVar8,uVar31
                         );
          pcVar30 = (char *)func_0x0c596e18(pcVar12 + 0x58,0,0x40);
          pcVar19 = (char *)*puVar16;
          if (pcVar19 != (char *)0x0) {
            pcVar15 = pcVar12;
            if (*pcVar19 != '\0') {
              *pcVar12 = *pcVar19;
              if (pcVar19[1] == '\0') {
                pcVar15 = pcVar12 + 1;
              }
              else {
                pcVar12[1] = pcVar19[1];
                if (pcVar19[2] == '\0') {
                  pcVar15 = pcVar12 + 2;
                }
                else {
                  pcVar12[2] = pcVar19[2];
                  if (pcVar19[3] == '\0') {
                    pcVar15 = pcVar12 + 3;
                  }
                  else {
                    pcVar12[3] = pcVar19[3];
                    if (pcVar19[4] == '\0') {
                      pcVar15 = pcVar12 + 4;
                    }
                    else {
                      pcVar12[4] = pcVar19[4];
                      if (pcVar19[5] == '\0') {
                        pcVar15 = pcVar12 + 5;
                      }
                      else {
                        pcVar12[5] = pcVar19[5];
                        if (pcVar19[6] == '\0') {
                          pcVar15 = pcVar12 + 6;
                        }
                        else {
                          pcVar12[6] = pcVar19[6];
                          if (pcVar19[7] == '\0') {
                            pcVar15 = pcVar12 + 7;
                          }
                          else {
                            pcVar12[7] = pcVar19[7];
                            if (pcVar19[8] == '\0') {
                              pcVar15 = pcVar12 + 8;
                            }
                            else {
                              pcVar12[8] = pcVar19[8];
                              if (pcVar19[9] == '\0') {
                                pcVar15 = pcVar12 + 9;
                              }
                              else {
                                pcVar12[9] = pcVar19[9];
                                if (pcVar19[10] == '\0') {
                                  pcVar15 = pcVar12 + 10;
                                }
                                else {
                                  pcVar12[10] = pcVar19[10];
                                  if (pcVar19[0xb] == '\0') {
                                    pcVar15 = pcVar12 + 0xb;
                                  }
                                  else {
                                    pcVar12[0xb] = pcVar19[0xb];
                                    if (pcVar19[0xc] == '\0') {
                                      pcVar15 = pcVar12 + 0xc;
                                    }
                                    else {
                                      pcVar12[0xc] = pcVar19[0xc];
                                      if (pcVar19[0xd] == '\0') {
                                        pcVar15 = pcVar12 + 0xd;
                                      }
                                      else {
                                        cVar1 = pcVar19[0xe];
                                        pcVar12[0xd] = pcVar19[0xd];
                                        if (cVar1 == '\0') {
                                          pcVar15 = pcVar12 + 0xe;
                                        }
                                        else {
                                          pcVar12[0xe] = cVar1;
                                          pcVar15 = pcVar12 + 0xf;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            *pcVar15 = '\0';
          }
          if (puVar16[3] != 0) {
            pcVar19 = (char *)(puVar16[3] + -1);
            pcVar15 = pcVar12 + 0x18;
            do {
              pcVar19 = pcVar19 + 1;
              pcVar14 = pcVar15;
              if (*pcVar19 == '\0') break;
              pcVar14 = pcVar15 + 1;
              *pcVar15 = *pcVar19;
              pcVar15 = pcVar14;
            } while (pcVar14 != pcVar12 + 0x57);
            *pcVar14 = '\0';
          }
          if (puVar16[4] != 0) {
            pcVar19 = (char *)(puVar16[4] + -1);
            do {
              pcVar19 = pcVar19 + 1;
              pcVar15 = pcVar30;
              if (*pcVar19 == '\0') break;
              pcVar15 = pcVar30 + 1;
              *pcVar30 = *pcVar19;
              pcVar30 = pcVar15;
            } while (pcVar15 != pcVar12 + 0x97);
            *pcVar15 = '\0';
          }
          return pcVar12;
        }
        uStack_78 = (int)puStack_30 - (int)puStack_38;
        puVar21 = puStack_38;
        if (uStack_78 < 0x7fffffed) {
          puStack_74 = puStack_34;
          uVar7 = ((int)uStack_78 >> 2) * -0x55555555;
          goto LAB_0c5eb93e;
        }
        puStack_74 = puStack_34;
        iVar25 = -4;
        goto LAB_0c5eb952;
      }
      puStack_68 = puStack_34 + 3;
      puVar24 = puStack_6c;
      if (puStack_34 != (uint *)0x0) {
        *puStack_34 = (uint)auStack_5c;
        puStack_34[1] = uStack_58;
        puStack_34[2] = (uint)puStack_54;
        auStack_5c = (undefined1  [4])0x0;
        uStack_58 = 0;
        puStack_54 = (uint *)0x0;
        puVar24 = puVar21;
      }
    }
    else {
LAB_0c5ebadc:
      if ((int)pcStack_44 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_3c,(uint)pcStack_44 & 0xfffffffe);
      }
      pcStack_44 = (char *)auStack_5c;
      uStack_40 = uStack_58;
      puStack_3c = puStack_54;
      auStack_5c = (undefined1  [4])((uint)auStack_5c & 0xffff0001);
      puVar24 = (uint *)0x0;
    }
  }
  else {
    uVar17 = uVar7;
    if (uVar7 < 0x14) {
      uVar17 = 0x14;
    }
    puStack_68 = (uint *)(uVar17 + 0x10 & 0xfffffff0);
    iVar6 = FUN_0c9c1e5c(puStack_68);
    func_0x0c595e30(iVar6,param_1,uVar7);
    uStack_50 = (uint)puStack_68 | 1;
    *(undefined1 *)(iVar6 + uVar7) = 0;
    uStack_4c = uVar7;
    iStack_48 = iVar6;
    if (puVar21 != (uint *)0x0) {
      puStack_70 = (uint *)0x0;
      puStack_68 = (uint *)0x0;
      goto LAB_0c5ebadc;
    }
    uVar17 = 1;
    uVar7 = 0;
    iVar6 = 0;
    puVar21 = (uint *)0x0;
    uStack_78 = 0;
    puStack_74 = (uint *)0x0;
LAB_0c5eb93e:
    if (uVar7 * 2 < uVar17) {
      iVar25 = uVar17 * 0xc;
LAB_0c5eb952:
      iVar11 = FUN_0c9c1e5c(iVar25);
      puStack_70 = (uint *)(iVar11 + iVar25);
    }
    else {
      if ((uVar7 & 0x7fffffff) != 0) {
        iVar25 = uVar7 * 0x18;
        goto LAB_0c5eb952;
      }
      iVar11 = 0;
      puStack_70 = (uint *)0x0;
    }
    puVar23 = (uint *)(iVar11 + iVar6);
    puVar24 = puStack_6c;
    if (puVar23 != (uint *)0x0) {
      *puVar23 = (uint)auStack_5c;
      puVar23[1] = uStack_58;
      puVar23[2] = (uint)puStack_54;
      auStack_5c = (undefined1  [4])0x0;
      uStack_58 = 0;
      puStack_54 = (uint *)0x0;
      puVar24 = (uint *)0x0;
    }
    puStack_68 = puVar23 + 3;
    puVar28 = puVar23;
    puVar26 = puStack_74;
    puStack_34 = puStack_68;
    if (puVar21 == puStack_74) {
      puStack_30 = puStack_70;
      puStack_38 = puVar23;
      if (puVar21 == (uint *)0x0) goto LAB_0c5ebafc;
    }
    else {
      do {
        puVar29 = puVar26 + -3;
        uVar7 = *puVar29;
        uVar17 = puVar26[-2];
        uVar18 = puVar26[-1];
        puVar26[-3] = 0;
        puVar28[-3] = uVar7;
        puVar28[-2] = uVar17;
        puVar28[-1] = uVar18;
        puVar26[-2] = 0;
        puVar26[-1] = 0;
        puVar28 = puVar28 + -3;
        puVar26 = puVar29;
      } while (puVar21 != puVar29);
      puVar28 = puStack_74 + -3;
      puStack_30 = puStack_70;
      puVar23 = puVar23 + ((((uint)((int)puVar28 - (int)puVar21) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                          1) * -3;
      puStack_38 = puVar23;
      while( true ) {
        if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar28[2],*puVar28 & 0xfffffffe);
        }
        if (puVar28 == puVar21) break;
        puVar28 = puVar28 + -3;
      }
    }
    puStack_6c = puVar23;
    FUN_0c9c1eac(puVar21,uStack_78);
    puVar23 = puStack_6c;
  }
LAB_0c5ebafc:
  FUN_0ca4ef40(6,0,0x2cc3fb04,0x2cc3f990,0x2cbc6670,param_1,piStack_64);
  piVar8 = (int *)FUN_0c9c1e5c(0x2c);
  piVar8[2] = uStack_50;
  piVar8[3] = uStack_4c;
  piVar8[4] = iStack_48;
  piVar8[5] = (int)pcStack_44;
  piVar8[6] = uStack_40;
  piVar8[7] = (int)puStack_3c;
  iVar6 = *param_3;
  piVar8[9] = (int)puStack_68;
  *piVar8 = iVar6;
  piVar8[1] = (int)param_3;
  piVar8[10] = (int)puStack_70;
  piVar8[8] = (int)puVar23;
  *(int **)(iVar6 + 4) = piVar8;
  *param_3 = (int)piVar8;
  param_3[2] = param_3[2] + 1;
  auVar10 = (undefined1  [4])pcStack_44;
LAB_0c5eb826:
  if (puVar24 == (uint *)0x0) {
    return (char *)auVar10;
  }
  pcVar30 = (char *)FUN_0c9c1e9c(puStack_54,(uint)auStack_5c & 0xfffffffe);
  return pcVar30;
LAB_0c5eb7ae:
  do {
    puVar22 = puVar21 + -3;
    auVar10 = (undefined1  [4])*puVar22;
    uVar7 = puVar21[-2];
    uVar17 = puVar21[-1];
    puVar21[-3] = 0;
    puVar28[-3] = (uint)auVar10;
    puVar28[-2] = uVar7;
    puVar28[-1] = uVar17;
    puVar21[-2] = 0;
    puVar21[-1] = 0;
    puVar21 = puVar22;
    puVar28 = puVar28 + -3;
  } while (puVar26 != puVar22);
  iVar6 = -0xc - (int)puVar26;
  puVar26 = (uint *)piVar27[8];
  puVar21 = (uint *)piVar27[9];
  iVar25 = piVar27[10];
  piVar27[8] = (int)(puVar23 +
                    ((((uint)((int)puVar29 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
  piVar27[10] = (int)pcVar30;
  piVar27[9] = (int)(puVar23 + 3);
  puStack_68 = puVar24;
  piStack_64 = piVar27;
  if (puVar21 == puVar26) {
LAB_0c5ebbd6:
    if (puVar26 == (uint *)0x0) goto LAB_0c5eb826;
  }
  else {
    do {
      while (puVar23 = puVar21 + -3, -1 < (int)((uint)(byte)*puVar23 << 0x1f)) {
        puVar21 = puVar23;
        if (puVar23 == puVar26) goto LAB_0c5eb81c;
      }
      FUN_0c9c1eac(puVar21[-1],*puVar23 & 0xfffffffe);
      puVar21 = puVar23;
    } while (puVar23 != puVar26);
  }
LAB_0c5eb81c:
  auVar10 = (undefined1  [4])FUN_0c9c1eac(puVar26,iVar25 - (int)puVar26);
  goto LAB_0c5eb826;
}


