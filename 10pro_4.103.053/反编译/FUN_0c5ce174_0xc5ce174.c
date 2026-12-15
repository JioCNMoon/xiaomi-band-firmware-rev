// FUN_0c5ce174 @ 0xc5ce174  (thumb)

int FUN_0c5ce174(int param_1,char *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (*param_2 != '\x01') {
    if (*param_2 != '\x02') {
      return param_1;
    }
    if (*(short *)(param_2 + 8) != 0x90c) {
      return param_1;
    }
    if (*(char *)(param_1 + 200) != '\0') {
      return param_1;
    }
    func_0x0c596e18(param_1 + 0x1a0,0,0xf0);
    FUN_0c913794(0x2cc3c178);
    FUN_0c5cdd44(param_1);
    func_0x0c596e18(param_1 + 0xf0,0,0x34);
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    func_0x0c596e18(param_1 + 0x128,0,0x78);
    func_0x0c596e18(param_1 + 0x40,0,0x88);
    iVar14 = *piRam20104190;
    *(undefined1 *)(piRam20104190 + 3) = 1;
    (**(code **)(iVar14 + 4))();
    uStack_30 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x9c));
    uVar15 = (uint)*(byte *)(param_1 + 0xb6);
    uVar22 = (uint)*(ushort *)(param_1 + 0x88);
    uVar16 = (uint)*(ushort *)(param_1 + 0x86);
    uVar5 = (uint)*(ushort *)(param_1 + 0x84);
    uVar9 = (uint)*(ushort *)(param_1 + 0x82);
    uVar2 = (uint)*(ushort *)(param_1 + 0x80);
    uVar17 = (uint)*(ushort *)(param_1 + 0x7e);
    uVar10 = (uint)*(ushort *)(param_1 + 0xb8);
    uVar6 = (uint)*(ushort *)(param_1 + 0x7c);
    uVar18 = (uint)*(byte *)(param_1 + 0xa0);
    uVar26 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
    FUN_0ca4ef40(6,0,0x2cc3c1ac,0x2cc3b414,*(undefined8 *)(param_1 + 0x48),uVar26,uVar18,uVar10,
                 uVar6,uVar17,uVar2,uVar9,uVar5,uVar16,uVar22,uVar15);
    uStack_30._0_4_ = *(undefined4 *)(param_1 + 0x90);
    uStack_30._4_4_ = *(undefined4 *)(param_1 + 0x94);
    uStack_28._0_4_ = (uint)*(char *)(param_1 + 0x41);
    uVar26 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb0));
    uVar27 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xac));
    iVar14 = FUN_0ca4ef40(6,0,0x2cc3c1f0,0x2cc3b414,*(undefined4 *)(param_1 + 0x8c),
                          *(undefined1 *)(param_1 + 0x8a),*(undefined8 *)(param_1 + 0x50),
                          *(undefined2 *)(param_1 + 0xa4),*(undefined2 *)(param_1 + 0xa6),
                          *(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa),
                          *(undefined1 *)(param_1 + 0xa1),*(undefined1 *)(param_1 + 0xa2),uVar27,
                          uVar26);
    return iVar14;
  }
  iVar14 = param_1;
  switch(param_2[10]) {
  case '\x02':
    *(undefined1 *)(param_1 + 200) = 0;
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c54f3e8();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    FUN_0c54f0fc(param_1,0x2cd80e48,0,3);
    if ((ushort)(*(short *)(param_2 + 8) - 9U) < 2) {
      uVar7 = 0x2cdbc284;
    }
    else {
      uVar7 = 0x2cdbc2b4;
    }
    FUN_0c54f0fc(param_1,uVar7,0);
    if (param_2[0x18] == '\t') {
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0cafcbfc();
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
      FUN_0ca4ef40(6,0,0x2cc3bef8,0x2cc3b414,*(undefined4 *)(param_1 + 0x2c));
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_0cafe88a();
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      iVar14 = func_0x0c596e18(param_1 + 0xf0,0,0x34);
      return iVar14;
    }
    iVar14 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),0x11);
    if (iVar14 != 0) {
      if (*(int *)(param_1 + 0x28) == 0) goto code_r0x0c5ce366;
      FUN_0c5cb748(param_1);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0cafcbfc();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
code_r0x0c5ce366:
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_0ca4ef40(3,0,0x2cc3c23c,0x2cc3b414);
    }
    else {
      FUN_0c5cd8d4(param_1);
    }
    FUN_0c5caee4(param_1);
    uStack_30._0_4_ = 0;
    uStack_30._4_4_ = 0;
    uStack_28._0_4_ = 0;
    uStack_28._4_4_ = 0;
    FUN_0ca61a5c(1,&uStack_30);
    iVar14 = uStack_30._4_4_ +
             ((((uStack_30._4_4_ << 5 | (uint)uStack_30 >> 0x1b) - uStack_30._4_4_) -
              (uint)((uint)uStack_30 * 0x20 < (uint)uStack_30)) * 0x200 |
             (uint)uStack_30 * 0x1f >> 0x17) +
             (uint)CARRY4((uint)uStack_30 * 0x3e00,(uint)uStack_30);
    uVar2 = (int)(uint)uStack_28 / 1000;
    *(uint *)(param_1 + 0x48) = (uint)uStack_30 * 1000000 + uVar2;
    *(uint *)(param_1 + 0x4c) =
         uStack_30._4_4_ +
         (((iVar14 * 0x40 | (uint)uStack_30 * 0x3e01 >> 0x1a) - iVar14) -
         (uint)((uint)uStack_30 * 0xf8040 < (uint)uStack_30 * 0x3e01)) +
         (uint)CARRY4((uint)uStack_30 * 999999,(uint)uStack_30) +
         ((int)uVar2 >> 0x1f) + (uint)CARRY4((uint)uStack_30 * 1000000,uVar2);
    uVar11 = *(undefined1 *)(param_1 + 0xa1);
    if (*(char *)(param_1 + 0xd0) != '\0') {
      *(undefined1 *)(param_1 + 0xa1) = 0;
    }
    FUN_0c5cad74(param_1,1);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x3c),param_1 + 0x40,uRam2ce0a83c);
    *(undefined1 *)(param_1 + 0xa1) = uVar11;
    FUN_0c5cdc08(param_1);
    iVar14 = *piRam20104190;
    *(undefined1 *)(piRam20104190 + 3) = 1;
    (**(code **)(iVar14 + 4))();
    if (piRam20104198 == (int *)0x0) {
      piVar1 = (int *)FUN_0c9c1e5c(0x98);
      if (piVar1 != (int *)0x0) {
        FUN_0c55d7f8(piVar1,0x2cc2f334);
      }
      piRam20104198 = piVar1;
      if (piRam20104224 == (int *)0x0) {
        piVar3 = (int *)0x20104224;
        piVar20 = piVar3;
      }
      else {
        piVar8 = piRam20104224;
        piVar20 = (int *)0x20104224;
        do {
          while( true ) {
            piVar3 = piVar8;
            piVar8 = (int *)piVar3[4];
            if (piVar8 <= piVar1) break;
            piVar8 = (int *)*piVar3;
            piVar20 = piVar3;
            if ((int *)*piVar3 == (int *)0x0) goto code_r0x0c5ce4da;
          }
          if (piVar8 > piVar1 || piVar1 == piVar8) {
            if (*piVar20 == 0) goto code_r0x0c5ce4da;
            goto code_r0x0c5ce432;
          }
          piVar20 = piVar3 + 1;
          piVar8 = (int *)piVar3[1];
        } while ((int *)piVar3[1] != (int *)0x0);
        piVar20 = piVar3 + 1;
      }
code_r0x0c5ce4da:
      puVar4 = (undefined4 *)FUN_0c9c1e5c(0x14);
      puVar4[2] = piVar3;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = piVar1;
      *piVar20 = (int)puVar4;
      piVar1 = piRam20104224;
      piVar8 = (int *)*piRam20104220;
      if (piVar8 != (int *)0x0) {
        piRam20104220 = piVar8;
      }
      piVar20 = (int *)*piVar20;
      bVar25 = piRam20104224 == piVar20;
      if (bVar25) {
        piVar8 = (int *)0x1;
      }
      uVar11 = SUB41(piVar8,0);
      if (!bVar25) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar20 + 3) = uVar11;
      if (!bVar25) {
        do {
          piVar8 = (int *)piVar20[2];
          if ((char)piVar8[3] != '\0') break;
          piVar19 = (int *)piVar8[2];
          piVar3 = (int *)*piVar19;
          if (piVar8 == piVar3) {
            piVar3 = (int *)piVar19[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if ((int *)*piVar8 != piVar20) {
                piVar1 = (int *)piVar8[1];
                iVar14 = *piVar1;
                piVar8[1] = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar8;
                  piVar19 = (int *)piVar8[2];
                }
                piVar1[2] = (int)piVar19;
                piVar20 = (int *)*piVar19;
                if (piVar8 == piVar20) {
                  *piVar19 = (int)piVar1;
                }
                if (piVar8 != piVar20) {
                  piVar19[1] = (int)piVar1;
                }
                *piVar1 = (int)piVar8;
                piVar8[2] = (int)piVar1;
                piVar20 = piVar8;
              }
              piVar1 = *(int **)(piVar20[2] + 8);
              *(undefined1 *)(piVar20[2] + 0xc) = 1;
              iVar24 = *piVar1;
              *(undefined1 *)(piVar1 + 3) = 0;
              iVar14 = *(int *)(iVar24 + 4);
              *piVar1 = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar1;
              }
              piVar20 = (int *)piVar1[2];
              *(int **)(iVar24 + 8) = piVar20;
              piVar8 = (int *)*piVar20;
              if (piVar1 == piVar8) {
                *piVar20 = iVar24;
              }
              if (piVar1 != piVar8) {
                piVar20[1] = iVar24;
              }
              *(int **)(iVar24 + 4) = piVar1;
              piVar1[2] = iVar24;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if ((int *)*piVar8 == piVar20) {
              iVar14 = piVar20[1];
              *piVar8 = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar8;
                piVar19 = (int *)piVar8[2];
              }
              piVar20[2] = (int)piVar19;
              piVar1 = (int *)*piVar19;
              if (piVar8 == piVar1) {
                *piVar19 = (int)piVar20;
              }
              if (piVar8 != piVar1) {
                piVar19[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar8;
              piVar8[2] = (int)piVar20;
              piVar20 = piVar8;
            }
            iVar24 = *(int *)(piVar20[2] + 8);
            *(undefined1 *)(piVar20[2] + 0xc) = 1;
            piVar1 = *(int **)(iVar24 + 4);
            *(undefined1 *)(iVar24 + 0xc) = 0;
            iVar14 = *piVar1;
            *(int *)(iVar24 + 4) = iVar14;
            if (iVar14 != 0) {
              *(int *)(iVar14 + 8) = iVar24;
            }
            piVar20 = *(int **)(iVar24 + 8);
            piVar1[2] = (int)piVar20;
            iVar14 = *piVar20;
            if (iVar24 == iVar14) {
              *piVar20 = (int)piVar1;
            }
            if (iVar24 != iVar14) {
              piVar20[1] = (int)piVar1;
            }
            *piVar1 = iVar24;
            *(int **)(iVar24 + 8) = piVar1;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar1 == piVar19;
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar20 = piVar19;
        } while (piVar1 != piVar19);
      }
      iRam20104228 = iRam20104228 + 1;
    }
code_r0x0c5ce432:
                    /* WARNING: Could not recover jumptable at 0x0c5ce440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar14 = (**(code **)(*piRam20104198 + 4))(piRam20104198);
    return iVar14;
  case '\x03':
    *(undefined1 *)(param_1 + 200) = 1;
    uVar2 = *(uint *)(param_2 + 0x18);
    if (uVar2 == 0) {
      uStack_30._0_4_ = uVar2;
      uStack_30._4_4_ = uVar2;
      uStack_28._0_4_ = uVar2;
      uStack_28._4_4_ = uVar2;
      FUN_0ca61a5c(1,&uStack_30);
      uVar2 = (uint)uStack_30;
    }
    *(uint *)(param_1 + 0xcc) = uVar2;
    FUN_0c54f0a8(param_1,0x2cd80e48,0,0,3);
    if ((ushort)(*(short *)(param_2 + 8) - 9U) < 2) {
      uVar7 = 0x2cdbc284;
    }
    else {
      uVar7 = 0x2cdbc2b4;
    }
    FUN_0c54f0a8(param_1,uVar7,0,0,0);
    iVar14 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),0x11);
    if (iVar14 != 0) {
      FUN_0c5cb460(param_1,param_2 + 8);
    }
    iVar14 = FUN_0c5cc7c8(param_1,param_2);
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar14 = FUN_0c54f370(param_1,1,1000,0,1000,0,1,0);
      *(int *)(param_1 + 0x30) = iVar14;
    }
    break;
  case '\x05':
    FUN_0c54f0fc(param_1,0x2cd80e48,0,3);
    if ((ushort)(*(short *)(param_2 + 8) - 9U) < 2) {
      uVar7 = 0x2cdbc284;
    }
    else {
      uVar7 = 0x2cdbc2b4;
    }
    FUN_0c54f0fc(param_1,uVar7,0);
    iVar14 = *(int *)(param_1 + 0x30);
    if (iVar14 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(iVar14 + 0x30);
    if (-1 < (int)(uVar2 << 0x1d)) {
      return 0;
    }
    iVar24 = *(int *)(iVar14 + 4);
    uVar5 = *(uint *)(iVar24 + 0x14c);
    if (uVar5 != 0) {
      puVar21 = (undefined4 *)(iVar24 + 0x148);
      puVar4 = puVar21;
      if (uVar5 != 1) {
        iVar12 = 0;
        uVar2 = 0;
        uVar6 = uVar5;
        do {
          uVar9 = uVar6 & 1;
          uVar6 = uVar6 >> 1;
          uVar2 = uVar9 | uVar2 << 1;
          iVar12 = iVar12 + 1;
        } while (uVar6 != 1);
        for (; iVar12 != 0; iVar12 = iVar12 + -1) {
          puVar4 = (undefined4 *)*puVar4;
          if ((int)(uVar2 << 0x1f) < 0) {
            puVar4 = puVar4 + 1;
          }
          uVar2 = uVar2 >> 1;
        }
      }
      *(uint *)(iVar24 + 0x14c) = uVar5 - 1;
      piVar20 = (int *)*puVar4;
      piVar1 = (int *)(iVar14 + 0x38);
      *puVar4 = 0;
      if (piVar1 != piVar20) {
        iVar12 = *(int *)(iVar14 + 0x38);
        *piVar20 = iVar12;
        iVar13 = *(int *)(iVar14 + 0x3c);
        piVar20[1] = iVar13;
        piVar20[2] = *(int *)(iVar14 + 0x40);
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar20;
          iVar13 = piVar20[1];
        }
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar20;
        }
        puVar4 = *(undefined4 **)(iVar14 + 0x40);
        if (puVar4 == (undefined4 *)0x0) {
          *(int **)(iVar24 + 0x148) = piVar20;
        }
        else {
          piVar8 = (int *)*puVar4;
          if (piVar1 == piVar8) {
            *puVar4 = piVar20;
          }
          if (piVar1 != piVar8) {
            puVar4[1] = piVar20;
          }
        }
        piVar1 = (int *)*piVar20;
        piVar8 = (int *)piVar20[1];
        if (piVar1 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
        uVar6 = piVar1[4];
        uVar2 = piVar20[4];
        uVar9 = piVar1[5];
        uVar5 = piVar20[5];
        uVar10 = (uVar9 - uVar5) - (uint)(uVar2 > uVar6);
        if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)(uVar2 <= uVar6)) {
          if (uVar9 < uVar5 || uVar5 - uVar9 < (uint)(uVar6 <= uVar2)) {
            uStack_28._4_4_ = piVar20[9];
            uVar15 = piVar1[9];
            uVar10 = (uVar15 - uStack_28._4_4_) - (uint)((uint)piVar20[8] > (uint)piVar1[8]);
            if (uVar15 <= uStack_28._4_4_ &&
                (uint)((uint)piVar20[8] <= (uint)piVar1[8]) <= uVar15 - uStack_28._4_4_)
            goto LAB_0c280b9e;
          }
          piVar1 = piVar20;
          if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        }
        else {
LAB_0c280b9e:
          uVar2 = uVar6;
          uVar5 = uVar9;
          if (piVar8 == (int *)0x0) goto LAB_0c280b20;
        }
        do {
          uVar6 = piVar8[4];
          uVar10 = piVar8[5];
          if (uVar5 < uVar10 || uVar10 - uVar5 < (uint)(uVar2 <= uVar6)) {
            uVar9 = uVar5 - uVar10;
            bVar25 = uVar10 < uVar5;
            uVar10 = (uVar5 - uVar10) - (uint)(uVar6 > uVar2);
            if (bVar25 || uVar9 < (uVar6 <= uVar2)) {
              uVar2 = piVar8[9];
              uVar5 = piVar1[9];
              uVar10 = (uVar2 - uVar5) - (uint)((uint)piVar1[8] > (uint)piVar8[8]);
              if (uVar2 <= uVar5 && (uint)((uint)piVar1[8] <= (uint)piVar8[8]) <= uVar2 - uVar5)
              goto LAB_0c280b22;
            }
LAB_0c280b20:
            piVar8 = piVar1;
          }
LAB_0c280b22:
          if (piVar20 == piVar8) goto LAB_0c280b5a;
          FUN_0c280968(puVar21,piVar20,piVar8,uVar10);
          piVar1 = (int *)*piVar20;
          piVar8 = (int *)piVar20[1];
          if (piVar1 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
          if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
          uVar2 = piVar20[4];
          piVar1 = piVar20;
          uVar5 = piVar20[5];
        } while( true );
      }
      if (piVar1 == *(int **)(iVar24 + 0x148)) {
        *(undefined4 *)(iVar24 + 0x148) = 0;
      }
LAB_0c280b76:
      uVar2 = *(uint *)(iVar14 + 0x30);
      if (-1 < (int)(uVar2 << 0x1d)) {
        return 0;
      }
    }
    *(uint *)(iVar14 + 0x30) = uVar2 & 0xfffffffb;
    if ((int)(uVar2 << 0x1c) < 0) {
      *(int *)(*(int *)(iVar14 + 4) + 4) = *(int *)(*(int *)(iVar14 + 4) + 4) + -1;
    }
    return 0;
  case '\x06':
    FUN_0c54f0a8(param_1,0x2cd80e48,0,0,3);
    if ((ushort)(*(short *)(param_2 + 8) - 9U) < 2) {
      uVar7 = 0x2cdbc284;
    }
    else {
      uVar7 = 0x2cdbc2b4;
    }
    FUN_0c54f0a8(param_1,uVar7,0,0,0);
    iVar14 = *(int *)(param_1 + 0x30);
    if (iVar14 != 0) {
      FUN_0c2789f0(*(undefined4 *)(iVar14 + 4));
      uVar7 = *(undefined4 *)(iVar14 + 0x60);
      uVar23 = *(undefined4 *)(iVar14 + 100);
      uStack_28 = FUN_0c280dac(iVar14);
      iVar14 = FUN_0c280bc0(iVar14,&UNK_0c561281,uVar7,uVar23);
      return iVar14;
    }
  }
  return iVar14;
LAB_0c280b5a:
  iVar24 = piVar20[2];
  if (iVar24 == 0) goto LAB_0c280b76;
  uVar2 = piVar20[5];
  uVar5 = *(uint *)(iVar24 + 0x14);
  if (uVar5 < uVar2 || uVar2 - uVar5 < (uint)(*(uint *)(iVar24 + 0x10) <= (uint)piVar20[4])) {
    if (uVar5 <= uVar2 && (uint)((uint)piVar20[4] <= *(uint *)(iVar24 + 0x10)) <= uVar5 - uVar2)
    goto LAB_0c280b76;
    uVar2 = piVar20[9];
    uVar6 = *(uint *)(iVar24 + 0x24);
    bVar25 = *(uint *)(iVar24 + 0x20) <= (uint)piVar20[8];
    uVar5 = (uVar2 - uVar6) - (uint)!bVar25;
    if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)bVar25) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar21,iVar24,piVar20,uVar5);
  goto LAB_0c280b5a;
}


