// FUN_0c3fc0b8 @ 0xc3fc0b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3fc0b8(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [3];
  undefined4 *puStack_a4;
  uint uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *apuStack_98 [3];
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [5];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar11 = auStack_f8;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))();
  if (iVar1 == 0) {
    if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
      uVar6 = param_3[1];
    }
    else {
      uVar6 = (uint)(byte)((byte)*param_3 >> 1);
    }
    if (uVar6 != 0) {
      return 0;
    }
    iVar1 = FUN_0c9c2e88(param_3,0,0xffffffff,0x2ccef414,0);
    if (iVar1 != 0) {
      return 0;
    }
  }
  if (param_2 != 0x25) {
    if (uRam201035b0 != 0) {
      uVar6 = uRam201035b0 - 1;
      if ((uRam201035b0 & uVar6) == 0) {
        uVar2 = param_2 & uVar6;
      }
      else {
        uVar2 = param_2;
        if (uRam201035b0 <= param_2) {
          uVar2 = param_2 - uRam201035b0 * (param_2 / uRam201035b0);
        }
      }
      piVar7 = *(int **)(iRam201035ac + uVar2 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if ((uRam201035b0 & uVar6) == 0) {
          do {
            if (param_2 == piVar7[1]) {
              if (piVar7[2] == param_2) goto LAB_0c3fc150;
            }
            else if (uVar2 != (piVar7[1] & uVar6)) break;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            uVar6 = piVar7[1];
            if (param_2 == uVar6) {
              if (param_2 == piVar7[2]) {
LAB_0c3fc150:
                pcVar8 = (code *)piVar7[5];
                iVar1 = piVar7[6] >> 1;
                if (piVar7[6] << 0x1f < 0) {
                  pcVar8 = *(code **)(pcVar8 + *(int *)(param_1 + iVar1));
                }
                (*pcVar8)(param_1 + iVar1,param_3);
                return 0;
              }
            }
            else {
              if (uRam201035b0 <= uVar6) {
                uVar6 = uVar6 - uRam201035b0 * (uVar6 / uRam201035b0);
              }
              if (uVar2 != uVar6) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    if (uRam201037f0 != 0) {
      uVar6 = uRam201037f0 - 1;
      if ((uRam201037f0 & uVar6) == 0) {
        uVar2 = param_2 & uVar6;
      }
      else {
        uVar2 = param_2;
        if (uRam201037f0 <= param_2) {
          uVar2 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
        }
      }
      piVar7 = *(int **)(iRam201037ec + uVar2 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if ((uRam201037f0 & uVar6) == 0) {
          do {
            if (param_2 == piVar7[1]) {
              if (piVar7[2] == param_2) {
LAB_0c434fd6:
                (*(code *)piVar7[4])(param_1,param_3);
                return 0;
              }
            }
            else if ((uVar6 & piVar7[1]) != uVar2) {
              return 1;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          uVar6 = piVar7[1];
          if (param_2 == uVar6) goto LAB_0c434fcc;
          while( true ) {
            if (uRam201037f0 <= uVar6) {
              uVar6 = uVar6 - uRam201037f0 * (uVar6 / uRam201037f0);
            }
            if (uVar2 != uVar6) break;
            while( true ) {
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) {
                return 1;
              }
              uVar6 = piVar7[1];
              if (param_2 != uVar6) break;
LAB_0c434fcc:
              if (piVar7[2] == param_2) goto LAB_0c434fd6;
            }
          }
        }
      }
    }
    return 1;
  }
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x58);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uStack_dc = FUN_0c4ad338(uStack_e0);
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x59);
  uStack_dc = CONCAT13((char)uStack_b8,(undefined3)uStack_dc);
  FUN_0c4accec(&uStack_d0,uStack_dc);
  uVar6 = 0x2cda9d54;
  auStack_78[0] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_78,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0] = 0x2cda9de0;
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  FUN_0c9b2530(aiStack_b0 + 1);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  puStack_80 = (undefined4 *)0x0;
  uStack_7c = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  uVar2 = uStack_cc;
  uVar4 = uStack_c8;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    uVar2 = uStack_d0 >> 1 & 0x7f;
    uVar4 = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar1 = *(int *)(aiStack_b0[0] + -0xc);
    uStack_ec = uVar4 + uVar2;
    uStack_e8 = uStack_ec;
    if ((*(uint *)((int)aiStack_b0 + iVar1 + 4U) & 0xb0) != 0x20) {
      uStack_e8 = uVar4;
    }
    uVar6 = *(uint *)((int)auStack_64 + iVar1);
    piStack_e4 = *(int **)((int)apuStack_98 + iVar1);
    if (uVar6 == 0xffffffff) {
      FUN_0c9b212c(auStack_c4,(int)aiStack_b0 + iVar1);
      piVar7 = (int *)FUN_0c9b67e0(auStack_c4,0x20120084);
      uVar12 = (**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
      uStack_f0 = uVar12;
      FUN_0c9b60ec(auStack_c4);
      *(uint *)((int)auStack_64 + iVar1) = uVar12;
    }
    else {
      uStack_f0 = uVar6 & 0xff;
    }
    if (piStack_e4 != (int *)0x0) {
      iVar9 = *(int *)((int)&puStack_a4 + iVar1);
      uVar12 = uStack_e8 - uVar4;
      if ((int)uVar2 < iVar9) {
        if (((int)uVar12 < 1) ||
           (uVar6 = uVar12, iStack_f4 = iVar9,
           uVar4 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,uVar4,uVar12), iVar9 = iStack_f4,
           uVar4 == uVar12)) {
          uVar2 = iVar9 - uVar2;
          if ((int)uVar2 < 0xb) {
            auStack_c4[0] = (char)uVar2 * '\x02';
            puVar5 = (undefined4 *)(auStack_c4 + 1);
          }
          else {
            uVar6 = uVar2 + 0x10 & 0xfffffff0;
            puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar6);
            auStack_c4 = (undefined1  [4])(uVar6 | 1);
            uStack_c0 = uVar2;
            puStack_bc = puVar5;
          }
          iVar9 = func_0x0c596e18(puVar5,uStack_f0,uVar2);
          *(undefined1 *)(iVar9 + uVar2) = 0;
          puVar13 = (undefined4 *)((int)auStack_c4 << 0x1f);
          puVar5 = puVar13;
          if ((int)puVar13 < 0) {
            puVar5 = puStack_bc;
          }
          if ((int)puVar13 >= 0) {
            puVar5 = (undefined4 *)(auStack_c4 + 1);
          }
          uVar6 = uVar2;
          uVar4 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,puVar5,uVar2);
          if (uVar4 == uVar2) {
            if ((int)(((uint)auStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
            }
            goto LAB_0c3fc4c4;
          }
          uVar6 = ((uint)auStack_c4 & 0xff) << 0x1f;
          if ((int)uVar6 < 0) {
            FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
          }
        }
      }
      else {
        uVar6 = uStack_e8;
        if (((int)uVar12 < 1) ||
           (uVar6 = uVar12, uVar2 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,uVar4,uVar12),
           uVar2 == uVar12)) {
LAB_0c3fc4c4:
          uVar2 = uStack_ec - uStack_e8;
          if (((int)uVar2 < 1) ||
             (uVar6 = uVar2, uVar4 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,uStack_e8,uVar2),
             uVar2 == uVar4)) {
            *(undefined4 *)((int)&puStack_a4 + iVar1) = 0;
            goto LAB_0c3fc2e0;
          }
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)&uStack_a0 + *(int *)(aiStack_b0[0] + -0xc)) | 5);
  }
LAB_0c3fc2e0:
  FUN_0c9b27e8(acStack_d8);
  if ((int)(uStack_7c << 0x1b) < 0) {
    puVar3 = puStack_80;
    if (puStack_80 < apuStack_98[1]) {
      puVar3 = apuStack_98[1];
    }
    uVar2 = (int)puVar3 - (int)apuStack_98[0];
    if (puStack_80 < apuStack_98[1]) {
      puStack_80 = apuStack_98[1];
    }
    puVar5 = apuStack_98[1];
    puVar13 = apuStack_98[0];
    if (0xffffffef < uVar2) {
LAB_0c3fc608:
      uVar17 = 0xc3fc60d;
      uVar18 = FUN_0ca47fd4();
      uVar4 = (uint)((ulonglong)uVar18 >> 0x20);
      iVar9 = (int)uVar18 << 2;
      iVar1 = (**(code **)(*piRam000000c2 + 0x10))();
      if (iVar1 == 0) {
        if (uVar4 == 0x123) {
          if ((int)((uint)*(byte *)(piRam000000c2 + 0xc) << 0x1f) < 0) {
            iVar1 = piRam000000c2[0xe];
          }
          else {
            iVar1 = (int)piRam000000c2 + 0x31;
          }
          func_0x0c5965b8(uRam000000be,iVar1);
        }
        return 0;
      }
      if (uRam2010359c != 0) {
        uVar12 = uRam2010359c - 1;
        if ((uRam2010359c & uVar12) == 0) {
          uVar16 = uVar4 & uVar12;
        }
        else {
          uVar16 = uVar4;
          if (uRam2010359c <= uVar4) {
            uVar16 = uVar4 - uRam2010359c * (uVar4 / uRam2010359c);
          }
        }
        piVar7 = *(int **)(iRam20103598 + uVar16 * 4);
        if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          if ((uRam2010359c & uVar12) == 0) {
            do {
              if (uVar4 == piVar7[1]) {
                if (piVar7[2] == uVar4) goto LAB_0c3fc680;
              }
              else if (uVar16 != (uVar12 & piVar7[1])) break;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            do {
              uVar12 = piVar7[1];
              if (uVar4 == uVar12) {
                if (piVar7[2] == uVar4) {
LAB_0c3fc680:
                  pcVar8 = (code *)piVar7[3];
                  iVar9 = piVar7[4] << 0x1f;
                  iVar1 = piVar7[4] >> 1;
                  if (iVar9 < 0) {
                    iVar9 = *(int *)(iVar1 + 0x12);
                    pcVar8 = *(code **)(pcVar8 + iVar9);
                  }
                  (*pcVar8)(iVar1 + 0x12,uVar6,iVar9,pcVar8,puVar5);
                  return 0;
                }
              }
              else {
                if (uRam2010359c <= uVar12) {
                  uVar12 = uVar12 - uRam2010359c * (uVar12 / uRam2010359c);
                }
                if (uVar16 != uVar12) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
        }
      }
      if (uRam201037dc != 0) {
        uVar12 = uRam201037dc - 1;
        if ((uRam201037dc & uVar12) == 0) {
          uVar16 = uVar4 & uVar12;
        }
        else {
          uVar16 = uVar4;
          if (uRam201037dc <= uVar4) {
            uVar16 = uVar4 - uRam201037dc * (uVar4 / uRam201037dc);
          }
        }
        piVar7 = *(int **)(iRam201037d8 + uVar16 * 4);
        if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          if ((uRam201037dc & uVar12) == 0) {
            do {
              if (uVar4 == piVar7[1]) {
                if (piVar7[2] == uVar4) {
LAB_0c435228:
                  iVar1 = (**(code **)(iRam00000012 + 0xf4))
                                    (0x12,uVar4,uVar6,piVar7 + 3,iVar9,puVar13,uVar2,puVar11,
                                     0x2cda9dcc,uVar17);
                  if (iVar1 != 0) {
                    (*(code *)piVar7[3])(0x12,uVar6);
                  }
                  return 0;
                }
              }
              else if ((uVar12 & piVar7[1]) != uVar16) {
                return 1;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            uVar12 = piVar7[1];
            if (uVar4 == uVar12) goto LAB_0c43521e;
            while( true ) {
              if (uRam201037dc <= uVar12) {
                uVar12 = uVar12 - uRam201037dc * (uVar12 / uRam201037dc);
              }
              if (uVar16 != uVar12) break;
              while( true ) {
                piVar7 = (int *)*piVar7;
                if (piVar7 == (int *)0x0) {
                  return 1;
                }
                uVar12 = piVar7[1];
                if (uVar4 != uVar12) break;
LAB_0c43521e:
                if (piVar7[2] == uVar4) goto LAB_0c435228;
              }
            }
          }
        }
      }
      return 1;
    }
    if (uVar2 < 0xb) {
      auStack_c4[0] = (char)uVar2 * '\x02';
      puVar5 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar6 = uVar2 + 0x10 & 0xfffffff0;
      puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar6);
      auStack_c4 = (undefined1  [4])(uVar6 | 1);
      uStack_c0 = uVar2;
      puStack_bc = puVar5;
    }
    if (apuStack_98[0] != puVar3) {
      if ((uVar2 - 1 < 6) || ((uint)((int)puVar5 - ((int)apuStack_98[0] + 1)) < 3)) {
        puVar11 = (undefined1 *)((int)apuStack_98[0] + -1);
        puVar13 = puVar5;
        do {
          puVar11 = puVar11 + 1;
          puVar3 = (undefined4 *)((int)puVar13 + 1);
          *(undefined1 *)puVar13 = *puVar11;
          puVar13 = puVar3;
        } while (puVar3 != (undefined4 *)(uVar2 + (int)puVar5));
      }
      else {
        uVar6 = uVar2 & 0xfffffffc;
        puVar14 = (undefined4 *)((int)puVar5 + uVar6);
        puVar15 = puVar5;
        do {
          puVar10 = puVar15 + 1;
          *puVar15 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar15 = puVar10;
        } while (puVar14 != puVar10);
        if (((uVar2 != uVar6) &&
            (*(undefined1 *)(puVar5 + (uVar2 >> 2)) = *(undefined1 *)(apuStack_98[0] + (uVar2 >> 2))
            , puVar3 != (undefined4 *)((int)apuStack_98[0] + uVar6 + 1))) &&
           (*(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)apuStack_98[0] + uVar6 + 1),
           puVar3 != (undefined4 *)((int)apuStack_98[0] + uVar6 + 2))) {
          *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)apuStack_98[0] + uVar6 + 2);
        }
      }
      puVar5 = (undefined4 *)(uVar2 + (int)puVar5);
    }
    *(undefined1 *)puVar5 = 0;
  }
  else {
    puVar5 = (undefined4 *)(uStack_7c & 8);
    if (puVar5 == (undefined4 *)0x0) {
      auStack_c4 = (undefined1  [4])0x0;
      uStack_c0 = 0;
      puStack_bc = (undefined4 *)0x0;
    }
    else {
      uVar2 = (int)puStack_9c - (int)puStack_a4;
      puVar13 = puStack_a4;
      if (0xffffffef < uVar2) goto LAB_0c3fc608;
      if (uVar2 < 0xb) {
        auStack_c4[0] = (char)uVar2 * '\x02';
        puVar5 = (undefined4 *)(auStack_c4 + 1);
      }
      else {
        uVar6 = uVar2 + 0x10 & 0xfffffff0;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar6);
        auStack_c4 = (undefined1  [4])(uVar6 | 1);
        uStack_c0 = uVar2;
        puStack_bc = puVar5;
      }
      puVar13 = puVar5;
      if (puStack_a4 != puStack_9c) {
        if ((uVar2 - 1 < 6) || ((uint)((int)puVar5 - ((int)puStack_a4 + 1)) < 3)) {
          puVar11 = (undefined1 *)((int)puStack_a4 + -1);
          puVar13 = (undefined4 *)(uVar2 + (int)puVar5);
          do {
            puVar11 = puVar11 + 1;
            puVar3 = (undefined4 *)((int)puVar5 + 1);
            *(undefined1 *)puVar5 = *puVar11;
            puVar5 = puVar3;
          } while (puVar13 != puVar3);
        }
        else {
          uVar6 = uVar2 & 0xfffffffc;
          puVar15 = (undefined4 *)(uVar6 + (int)puVar5);
          puVar13 = puStack_a4;
          puVar3 = puVar5;
          do {
            puVar14 = puVar3 + 1;
            *puVar3 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar3 = puVar14;
          } while (puVar15 != puVar14);
          if (uVar6 == uVar2) {
            puVar13 = (undefined4 *)((int)puVar5 + uVar6);
          }
          else {
            *(undefined1 *)(puVar5 + (uVar2 >> 2)) = *(undefined1 *)(puStack_a4 + (uVar2 >> 2));
            if ((puStack_9c == (undefined4 *)((int)puStack_a4 + uVar6 + 1)) ||
               (*(undefined1 *)((int)puVar15 + 1) = *(undefined1 *)((int)puStack_a4 + uVar6 + 1),
               puStack_9c == (undefined4 *)((int)puStack_a4 + uVar6 + 2))) {
              puVar13 = (undefined4 *)(uVar2 + (int)puVar5);
            }
            else {
              puVar13 = (undefined4 *)(uVar2 + (int)puVar5);
              *(undefined1 *)((int)puVar15 + 2) = *(undefined1 *)((int)puStack_a4 + uVar6 + 2);
            }
          }
        }
      }
      *(undefined1 *)puVar13 = 0;
    }
  }
  aiStack_b0[0] = 0x2cda9de0;
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(auStack_78);
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_3[2],*param_3 & 0xfffffffe);
  }
  *param_3 = (uint)auStack_c4;
  param_3[1] = uStack_c0;
  param_3[2] = (uint)puStack_bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_c8,uStack_d0 & 0xfffffffe);
  }
  return 0;
}


