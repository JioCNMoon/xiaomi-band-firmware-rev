// FUN_0c260d44 @ 0xc260d44  (thumb)

undefined4
FUN_0c260d44(int *param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4,uint *param_5,
            undefined4 *param_6,int param_7,uint param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  byte *pbVar3;
  uint *puVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  int extraout_r1;
  undefined4 *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  char cVar12;
  int iVar13;
  uint *puVar14;
  undefined1 *puVar15;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar16;
  uint *puVar17;
  uint *unaff_r6;
  uint *unaff_r7;
  uint uVar18;
  uint *puVar19;
  uint in_lr;
  uint *puVar21;
  uint *puVar22;
  bool bVar23;
  uint in_stack_00000170;
  uint uStack_a0;
  undefined2 uStack_9c;
  undefined1 uStack_9a;
  int iStack_60;
  uint uStack_5c;
  uint *puStack_58;
  undefined1 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint auStack_2c [2];
  uint *puVar20;
  
  puVar1 = param_6;
  uVar16 = param_1[0x10];
  iVar7 = *(int *)(uVar16 + 0x118);
  puStack_34 = param_5;
  puVar9 = param_3;
  puVar14 = param_4;
  if (-1 < iVar7) {
    puVar9 = *(undefined4 **)(uVar16 + 0x100);
    bVar5 = *(byte *)((int)puVar9 + iVar7);
    if (bVar5 == 0x4a) {
      *(int *)(uVar16 + 0x104) = iVar7;
      *(undefined4 *)(uVar16 + 0x118) = 0xffffffff;
      if (param_7 == 0) {
        FUN_0c210694(param_1,0x70);
      }
      else {
        FUN_0c210694(param_1,0x70);
        FUN_0c210694(param_1,0x14);
        FUN_0c210694(param_1,0x4a);
      }
      uVar18 = 0;
      uVar8 = 3;
      uStack_3c = 0xffffffff;
      uVar10 = 0x4a;
      puStack_38 = (uint *)0x0;
      goto LAB_0c260db4;
    }
    if (bVar5 < 0x4b) {
      if (bVar5 == 0x41) {
        uVar18 = *(uint *)((int)puVar9 + iVar7 + 1);
        *(int *)(uVar16 + 0x104) = iVar7;
        *(undefined4 *)(uVar16 + 0x118) = 0xffffffff;
        if (param_7 != 0) {
          FUN_0c210694(param_1,0x42);
          FUN_0c211dbc(param_1,uVar18);
        }
        uVar8 = 1;
        puStack_38 = (uint *)0x0;
        uVar10 = 0x41;
        uStack_3c = 0xffffffff;
        goto LAB_0c260db4;
      }
      if (bVar5 == 0x47) {
        *(int *)(uVar16 + 0x104) = iVar7;
        *(undefined4 *)(uVar16 + 0x118) = 0xffffffff;
        if (param_7 == 0) {
          FUN_0c210694(param_1,0x71);
        }
        else {
          FUN_0c210694(param_1,0x71);
          FUN_0c210694(param_1,0x13);
          FUN_0c210694(param_1,0x47);
        }
        uVar18 = 0;
        uVar8 = 2;
        uStack_3c = 0xffffffff;
        uVar10 = 0x47;
        puStack_38 = (uint *)0x0;
        goto LAB_0c260db4;
      }
    }
    else {
      if (bVar5 == 0xb6) {
        puVar9 = (undefined4 *)((int)puVar9 + iVar7);
        uVar18 = *(uint *)((int)puVar9 + 1);
        uStack_3c = CONCAT22(uStack_3c._2_2_,*(ushort *)((int)puVar9 + 5));
        puStack_38 = (uint *)(uint)*(ushort *)((int)puVar9 + 5);
        if ((uVar18 == 0x4f) || (uVar18 == 0x3c)) {
          puVar9 = (undefined4 *)(uint)*(byte *)(uVar16 + 0x6e);
          puVar14 = (uint *)((int)puVar9 << 0x1f);
          if ((int)puVar14 < 0) {
            uVar16 = 0x2cbe32d4;
            goto code_r0x0c25ede8;
          }
        }
        else {
          puVar14 = puStack_38;
          if ((uVar18 == 8) || (uVar18 == 0x73)) goto LAB_0c260e08;
        }
        *(int *)(uVar16 + 0x104) = iVar7;
        *(undefined4 *)(uVar16 + 0x118) = 0xffffffff;
        if (param_7 == 0) {
          uStack_40 = FUN_0c22d1f4(param_1[0x10]);
          FUN_0c210694(param_1,0xb9);
          if (0xd3 < (int)uVar18) {
            piVar2 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar18 * 4);
            *piVar2 = *piVar2 + 1;
          }
          auStack_2c[0] = uVar18;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
          auStack_2c[0] = uStack_40;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
          auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(undefined2)uStack_3c);
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
          if (((int)uStack_40 < 0) || (*(int *)(uVar16 + 300) <= (int)uStack_40)) goto LAB_0c26104a;
          iVar7 = *(int *)(*(int *)(uVar16 + 0x124) + uStack_40 * 0x14) + 1;
          *(int *)(*(int *)(uVar16 + 0x124) + uStack_40 * 0x14) = iVar7;
          if (-1 < iVar7) {
            uVar8 = 2;
            uVar10 = 0x3c;
            uStack_3c = uStack_40;
            goto LAB_0c260db4;
          }
        }
        else {
          uStack_40 = FUN_0c22d1f4(param_1[0x10]);
          FUN_0c210694(param_1,0xb9);
          FUN_0c211dbc(param_1,uVar18);
          auStack_2c[0] = uStack_40;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
          auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(undefined2)uStack_3c);
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
          if (((int)uStack_40 < 0) || (*(int *)(uVar16 + 300) <= (int)uStack_40)) {
LAB_0c26104a:
            FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
          }
          else {
            iVar7 = *(int *)(*(int *)(uVar16 + 0x124) + uStack_40 * 0x14) + 1;
            *(int *)(*(int *)(uVar16 + 0x124) + uStack_40 * 0x14) = iVar7;
            if (-1 < iVar7) {
              uStack_3c = uStack_40;
              FUN_0c210694(param_1,0x3c);
              uVar8 = 2;
              uVar10 = 0x3c;
LAB_0c260db4:
              *param_2 = uVar10;
              *param_3 = puStack_38;
              *param_4 = uVar18;
              *puStack_34 = uStack_3c;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = uVar8;
              }
              return 0;
            }
          }
        }
        uVar8 = 0xc261063;
        piVar2 = (int *)FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
        iStack_60 = (int)param_4 >> 0x1d;
        puStack_48 = puVar1;
        puVar19 = &uStack_a0;
        puVar20 = &uStack_a0;
        unaff_r7 = &uStack_a0;
        puVar14 = &uStack_a0;
        uVar18 = piVar2[8];
        uStack_5c = uVar16;
        puStack_58 = param_4;
        puStack_50 = param_3;
        puStack_4c = param_2;
        uStack_44 = uVar8;
        if ((int)uVar18 < 0) {
          puStack_54 = (undefined1 *)&uStack_40;
          FUN_0ca46938(&uStack_a0,0x40,0x2cca9584,uVar18 & 0x7fffffff);
          goto LAB_0c26112c;
        }
        if (*(uint *)(*(int *)(*piVar2 + 0x10) + 0x2c) <= uVar18) {
          puStack_54 = (undefined1 *)&uStack_40;
          FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
          unaff_r6 = param_4;
          goto LAB_0c26117c;
        }
        if (uVar18 == 0) {
          uStack_a0 = uRam2cbe17a8;
          uStack_9c = (undefined2)uRam2cbe17ac;
          uStack_9a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
          puVar14 = &uStack_a0;
          puStack_54 = (undefined1 *)&uStack_40;
          goto LAB_0c26112c;
        }
        unaff_r6 = *(uint **)(*(int *)(*(int *)(*piVar2 + 0x10) + 0x38) + uVar18 * 4);
        if (((uint)unaff_r6 & 1) != 0) {
          puVar9 = (undefined4 *)0x0;
          in_lr = 0xc26118f;
          puStack_54 = (undefined1 *)&uStack_40;
          FUN_0ca3dfe4(0x2cbe1774,0xc52);
          param_1 = (int *)((int)uVar16 >> 0x1e);
          unaff_r4 = (int)unaff_r6 >> 0x1d;
          puVar14 = (uint *)((uint)*(byte *)(extraout_r1 + 0x6e) << 0x1f);
          unaff_r5 = uVar16;
          in_stack_00000170 = uVar16;
          if (-1 < (int)puVar14) {
            if ((((*(int *)(extraout_r1 + 0x38) != 0) && (*(short *)(extraout_r1 + 0x6c) != 0x602))
                && (*(char *)(extraout_r1 + 0x6d) != '\x03')) &&
               (*(char *)(extraout_r1 + 0x6d) != '\x06')) {
              return 0;
            }
            puVar4 = *(uint **)(extraout_r1 + 0x88);
            if ((int)puVar4 < 1) {
              return 0;
            }
            puVar17 = *(uint **)(extraout_r1 + 0x80);
LAB_0c2611c2:
            puVar9 = (undefined4 *)*puVar17;
            if (puVar9 != (undefined4 *)0x0) {
              puVar22 = (uint *)0x0;
              goto LAB_0c26124a;
            }
            puVar22 = (uint *)0x0;
            do {
              do {
                do {
                  puVar21 = puVar22;
                  puVar22 = (uint *)((int)puVar21 + 1);
                  if (puVar4 == puVar22) {
                    return 0;
                  }
                  puVar9 = (undefined4 *)puVar17[(int)puVar22 * 4];
                } while (puVar9 == (undefined4 *)0x0);
                puVar14 = (uint *)0x0;
                do {
                  if (puVar9 == (undefined4 *)puVar17[(int)puVar14 * 4]) goto LAB_0c2611f4;
                  bVar23 = puVar21 != puVar14;
                  puVar14 = (uint *)((int)puVar14 + 1);
                } while (bVar23);
LAB_0c26124a:
              } while (*(int *)(extraout_r1 + 0x7c) < 1);
              iVar7 = 0;
              puVar14 = *(uint **)(extraout_r1 + 0x74);
              do {
                iVar7 = iVar7 + 1;
                if ((puVar9 == (undefined4 *)*puVar14) && (puVar14[1] == 0)) goto LAB_0c2611f4;
                puVar14 = puVar14 + 4;
              } while (iVar7 != *(int *)(extraout_r1 + 0x7c));
            } while( true );
          }
          if ((*(int *)(extraout_r1 + 0x38) != 0) ||
             (puVar14 = *(uint **)(extraout_r1 + 0x40), puVar14 == (uint *)0x0)) {
            if ((puVar9 != (undefined4 *)0x3c) && (puVar9 != (undefined4 *)0x4f)) {
              puVar4 = *(uint **)(extraout_r1 + 0x88);
              if ((int)puVar4 < 1) {
                return 0;
              }
              puVar14 = (uint *)0x0;
              puVar17 = *(uint **)(extraout_r1 + 0x80);
              do {
                puVar9 = (undefined4 *)puVar17[(int)puVar14 * 4];
                puVar14 = (uint *)((int)puVar14 + 1);
                if ((puVar9 == (undefined4 *)0x3c) || (puVar9 == (undefined4 *)0x4f)) {
                  uVar16 = 0x2cbe3418;
                  register0x00000054 = (BADSPACEBASE *)&uStack_a0;
                  unaff_r7 = puVar20;
                  goto code_r0x0c25ede8;
                }
              } while (puVar14 != puVar4);
              goto LAB_0c2611c2;
            }
            uVar16 = 0x2cbe33f0;
            register0x00000054 = (BADSPACEBASE *)&uStack_a0;
            goto code_r0x0c25ede8;
          }
          uVar16 = 0x2cbe33a0;
          goto LAB_0c2611f8;
        }
        puVar14 = &uStack_a0;
        puStack_54 = (undefined1 *)&uStack_40;
        if (unaff_r6 != (uint *)0x0) {
          cVar12 = *(char *)((int)unaff_r6 + 7);
          uVar16 = unaff_r6[1] & 0x7fffffff;
          if (-1 < cVar12) {
            puStack_54 = (undefined1 *)&uStack_40;
            if (uVar16 != 0) {
              pbVar11 = (byte *)((int)unaff_r6 + 0xf);
              pbVar3 = pbVar11 + uVar16;
              bVar5 = 0;
              do {
                pbVar11 = pbVar11 + 1;
                bVar5 = bVar5 | *pbVar11;
              } while (pbVar11 != pbVar3);
              puStack_54 = (undefined1 *)&uStack_40;
              if (0x7f < bVar5) goto LAB_0c2610d8;
            }
LAB_0c26117c:
            puVar14 = unaff_r6 + 4;
            goto LAB_0c26112c;
          }
          puVar14 = &uStack_a0;
          puStack_54 = (undefined1 *)&uStack_40;
          if (uVar16 != 0) {
LAB_0c2610d8:
            iVar7 = 0;
            puVar14 = &uStack_a0;
            puStack_54 = (undefined1 *)&uStack_40;
            while( true ) {
              if (cVar12 < '\0') {
                uVar6 = *(ushort *)((int)unaff_r6 + iVar7 * 2 + 0x10);
              }
              else {
                uVar6 = (ushort)*(byte *)((int)unaff_r6 + iVar7 + 0x10);
              }
              if (0x39 < (int)puVar14 - (int)&uStack_a0) break;
              if (uVar6 < 0x80) {
                puVar15 = (undefined1 *)((int)puVar14 + 1);
                *(char *)puVar14 = (char)uVar6;
                puVar14 = (uint *)puVar15;
                if ((int)(unaff_r6[1] & 0x7fffffff) <= iVar7 + 1) break;
              }
              else {
                iVar13 = FUN_0c276f84(puVar14);
                puVar15 = (undefined1 *)((int)puVar14 + iVar13);
                puVar14 = (uint *)puVar15;
                if ((int)(unaff_r6[1] & 0x7fffffff) <= iVar7 + 1) break;
              }
              iVar7 = iVar7 + 1;
              cVar12 = *(char *)((int)unaff_r6 + 7);
              puVar14 = (uint *)puVar15;
            }
          }
        }
        *(undefined1 *)puVar14 = 0;
        puVar14 = &uStack_a0;
LAB_0c26112c:
        uVar8 = FUN_0c25ede8(piVar2,0x2cbe3380,puVar14);
        return uVar8;
      }
      if (bVar5 == 0xbc) {
        uVar6 = *(ushort *)((int)puVar9 + iVar7 + 5);
        uStack_3c = (uint)uVar6;
        uVar18 = *(uint *)((int)puVar9 + iVar7 + 1);
        puStack_38 = (uint *)(uint)uVar6;
        *(int *)(uVar16 + 0x104) = iVar7;
        *(undefined4 *)(uVar16 + 0x118) = 0xffffffff;
        if (param_7 != 0) {
          FUN_0c210694(param_1,0xbd);
          FUN_0c211dbc(param_1,uVar18);
          auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uStack_3c);
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
        }
        uVar8 = 1;
        uStack_3c = 0xffffffff;
        uVar10 = 0xbc;
        goto LAB_0c260db4;
      }
    }
  }
LAB_0c260e08:
  if (param_8 == 0xffffffbb) {
    uVar16 = 0x2cbe32f4;
  }
  else {
    puVar14 = (uint *)(param_8 + 0x6c);
    if (puVar14 < (uint *)0x2) {
      uVar16 = 0x2cbe3318;
    }
    else if ((param_8 & 0xffffffdf) == 0x5b) {
      uVar16 = 0x2cbe333c;
    }
    else {
      uVar16 = 0x2cbe335c;
    }
  }
code_r0x0c25ede8:
  *(uint **)((int)register0x00000054 + -4) = puVar14;
  *(undefined4 **)((int)register0x00000054 + -8) = puVar9;
  *(uint *)((int)register0x00000054 + -0xc) = uVar16;
  *(uint *)((int)register0x00000054 + -0x10) = in_lr;
  *(uint **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0x18) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x20) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
  iVar7 = *param_1;
  *(uint **)((int)register0x00000054 + -0x24) = (uint *)((int)register0x00000054 + -8);
  FUN_0c23cb50(iVar7,3,*(uint *)((int)register0x00000054 + -0xc));
  uVar16 = param_1[0x10];
  if (uVar16 != 0) {
    iVar13 = *(int *)(uVar16 + 0x68);
    if (iVar13 != 0) {
      iVar13 = 1;
    }
    uVar16 = iVar13 << 1;
  }
  iVar13 = param_1[3];
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x80);
  uVar10 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x84);
  *(int *)((int)register0x00000054 + -0x34) = param_1[2];
  *(uint *)((int)register0x00000054 + -0x30) = uVar16;
  *(int *)((int)register0x00000054 + -0x38) = iVar13;
  FUN_0c225c98(iVar7,uVar16,uVar8,uVar10);
  return 0xffffffff;
LAB_0c2611f4:
  uVar16 = 0x2cbe3440;
LAB_0c2611f8:
  register0x00000054 = (BADSPACEBASE *)&uStack_a0;
  unaff_r7 = puVar19;
  goto code_r0x0c25ede8;
}


