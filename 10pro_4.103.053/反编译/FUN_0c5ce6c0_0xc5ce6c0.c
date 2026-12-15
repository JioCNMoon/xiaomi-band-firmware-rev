// FUN_0c5ce6c0 @ 0xc5ce6c0  (thumb)

void FUN_0c5ce6c0(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int extraout_r1;
  undefined4 uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  undefined2 *puVar19;
  bool bVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_68;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  char *pcStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0x2ce0a7e0) {
    if (param_4[8] != '\x04') {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3c280,0x2cc3b414);
    func_0x0c595c58(param_1 + 500,param_1 + 0x1f6,0x3a);
    iVar9 = 0;
    puVar19 = (undefined2 *)(param_1 + 0x1f2);
    *(undefined2 *)(param_1 + 0x22e) = 0;
    do {
      puVar19 = puVar19 + 1;
      uStack_68 = (ulonglong)CONCAT24(*puVar19,iVar9);
      iVar9 = iVar9 + 1;
      FUN_0ca4ef40(6,0,0x2cc3c124,0x2cc3b414);
    } while (iVar9 != 0x1d);
    FUN_0c5cdc08(param_1);
    func_0x0c595c58(param_1 + 0x7c,param_1 + 0x7e,0xc);
    uStack_54 = (uint)*(ushort *)(param_1 + 0x86);
    *(undefined2 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0xb8) = 0;
    iStack_50 = 0;
    uStack_58 = (uint)*(ushort *)(param_1 + 0x84);
    uStack_5c = (uint)*(ushort *)(param_1 + 0x82);
    uStack_60 = (uint)*(ushort *)(param_1 + 0x80);
    uStack_68 = (ulonglong)
                CONCAT24(*(undefined2 *)(param_1 + 0x7e),(uint)*(ushort *)(param_1 + 0x7c));
    FUN_0ca4ef40(6,0,0x2cc3b600,0x2cc3b414);
    iVar9 = *piRam20104190;
    *(undefined1 *)(piRam20104190 + 3) = 1;
    (**(code **)(iVar9 + 4))();
    goto code_r0x0c5cc078;
  }
  if (param_2 != 0x2cdbc2ec) {
    if (param_2 != 0x2ce0688c) {
      if (param_2 == 0x2cd80e48) {
        *(char *)(param_1 + 0xec) = (char)*(undefined4 *)(param_4 + 8);
        *(char *)(param_1 + 0xf0) = (char)*(undefined4 *)(param_4 + 8);
        return;
      }
      if (param_2 == 0x2cdbc2b4) {
        *(float *)(param_1 + 0xd8) = *(float *)(param_4 + 0x28) * 3.6;
        if (*(char *)(param_1 + 0xed) != '\0') {
          uVar24 = FUN_0ca9de44(*(undefined4 *)(param_4 + 0x2c));
          *(undefined8 *)(param_1 + 0xe0) = uVar24;
        }
        *(uint *)(param_1 + 0xe8) =
             (uint)(0.0 < *(float *)(param_4 + 0x24)) * (int)*(float *)(param_4 + 0x24);
        *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_4 + 0x28);
        *(uint *)(param_1 + 0xf8) =
             (uint)(0.0 < *(float *)(param_4 + 0x24)) * (int)*(float *)(param_4 + 0x24);
        return;
      }
      if (param_2 == 0x2cdbc284) {
        sVar2 = *(short *)(param_4 + 10);
        *(undefined4 *)(param_1 + 0xf8) = 0;
        *(float *)(param_1 + 0xf4) = (float)(longlong)(int)(sVar2 / 100);
        return;
      }
      if (param_2 != 0x2ce0a800) {
        return;
      }
      if (param_4[4] != '\x01') {
        return;
      }
      cVar1 = param_4[0x1c];
      iVar9 = *(int *)(param_4 + 0x18);
      *(undefined4 *)(param_1 + 0x23c) = 0;
      *(int *)(param_1 + 0x238) = cVar1 * 900 + iVar9;
      cVar1 = param_4[0xc];
      iVar9 = *(int *)(param_4 + 8);
      *(undefined4 *)(param_1 + 0x234) = 0;
      *(int *)(param_1 + 0x230) = cVar1 * 900 + iVar9;
      uStack_38 = 0;
      iStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0ca61a5c(1,&uStack_38);
      iVar9 = iStack_34;
      uVar17 = uStack_38;
      iVar6 = FUN_0c56197c();
      uVar15 = iVar6 * 900;
      *(uint *)(param_1 + 0x240) = uVar15 + uVar17;
      *(uint *)(param_1 + 0x244) = iVar9 + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar17);
      func_0x0c595e30(param_1 + 0x1a2,param_4 + 0x2a,0x52);
      FUN_0c5cc708(param_1);
      FUN_0c5cc078(param_1);
      iStack_4c = (int)param_4[0x1e];
      iStack_50 = (int)param_4[0x1c];
      uStack_54 = (uint)param_4[0xe];
      uStack_58 = (uint)param_4[0xc];
      uStack_60 = *(uint *)(param_1 + 0x230);
      uStack_5c = *(undefined4 *)(param_1 + 0x234);
      uStack_68 = *(undefined8 *)(param_1 + 0x238);
      FUN_0ca4ef40(6,0,0x2cc3c31c,0x2cc3b414);
      iVar9 = *piRam20104190;
      *(undefined1 *)(piRam20104190 + 3) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c5ce7c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar9 + 4))();
      return;
    }
    if (*param_4 != '\x01') {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3c308,0x2cc3b414);
    iVar9 = *piRam20104190;
    *(undefined1 *)(piRam20104190 + 3) = 1;
    (**(code **)(iVar9 + 4))();
    func_0x0c596e18(&iStack_50,0,0x40);
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0ca61a5c(1,&uStack_60);
    uVar15 = uStack_60;
    bVar20 = uStack_60 < 0x5e0b7081;
    uVar17 = -uStack_5c;
    iVar9 = -(uint)!bVar20 - uStack_5c;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    if (uVar17 < bVar20) {
      FUN_0ca61a5c(1,&uStack_60,uVar15,iVar9);
      uStack_68 = CONCAT44(uStack_5c,uStack_60);
      FUN_0ca4ef40(6,0,0x2cc3bf40,0x2cc3b414);
    }
    else {
      FUN_0ca61a5c(1,&uStack_60,uVar15,iVar9);
      uStack_68 = CONCAT44(uStack_5c,uStack_60);
      *(ulonglong *)(param_1 + 0x248) = uStack_68;
      FUN_0ca4ef40(6,0,0x2cc3bf2c,0x2cc3b414);
    }
    uStack_68._0_4_ = 0x2cc3c194;
    FUN_0ca46938(&iStack_50,0x40,0x2cbf3b7c,0x2cc3bf74);
    FUN_0c561b74(0x2cc3bf74);
    iVar9 = FUN_0ca284b8(&iStack_50,0x427,0x1b6);
    if (iVar9 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      uStack_68 = CONCAT44(uStack_68._4_4_,*puVar5);
      FUN_0ca4ef40(3,0,0x2cc3bf94,0x2cc3b414);
      return;
    }
    uStack_68 = (ulonglong)uStack_68._4_4_ << 0x20;
    FUN_0ca27eb8(iVar9,0,0,0);
    if (extraout_r1 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar8 = 0x2cc3bfac;
    }
    else {
      iVar6 = FUN_0ca2a76c(iVar9,param_1 + 0x1a0,0xf0);
      if (-1 < iVar6) goto LAB_0c5cdcb0;
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar8 = 0x2cc3bfc8;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,*puVar5);
    FUN_0ca4ef40(3,0,uVar8,0x2cc3b414);
LAB_0c5cdcb0:
    FUN_0ca2661c(iVar9);
    return;
  }
  if (param_4[0xd] == '\x03') {
    func_0x0c595c58(param_1 + 0x7c,param_1 + 0x7e,0xc);
    uStack_54 = (uint)*(ushort *)(param_1 + 0x86);
    *(undefined2 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0xb8) = 0;
    iStack_50 = 0;
    uStack_58 = (uint)*(ushort *)(param_1 + 0x84);
    uStack_5c = (uint)*(ushort *)(param_1 + 0x82);
    uStack_60 = (uint)*(ushort *)(param_1 + 0x80);
    uStack_68 = (ulonglong)
                CONCAT24(*(undefined2 *)(param_1 + 0x7e),(uint)*(ushort *)(param_1 + 0x7c));
    FUN_0ca4ef40(6,0,0x2cc3b600,0x2cc3b414);
    iVar9 = *piRam20104190;
    *(undefined1 *)(piRam20104190 + 3) = 1;
    (**(code **)(iVar9 + 4))();
    if (*(int *)(param_1 + 0x238) != 0 || *(int *)(param_1 + 0x23c) != 0) goto LAB_0c5ce7d6;
  }
  else {
    if (*(int *)(param_1 + 0x238) == 0 && *(int *)(param_1 + 0x23c) == 0) {
      return;
    }
LAB_0c5ce7d6:
    uVar17 = *(uint *)(param_4 + 8);
    lVar22 = FUN_0ca4fa14(0);
    FUN_0c56197c();
    lVar23 = FUN_0c561990();
    iVar6 = (int)((ulonglong)(lVar22 - lVar23) >> 0x20);
    iVar9 = (int)uVar17 >> 0x1f;
    bVar20 = (uint)(lVar22 - lVar23) < uVar17;
    if ((int)((iVar6 - iVar9) - (uint)bVar20) < 0 ==
        (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar20))) {
      iVar16 = *(int *)(param_4 + 8);
      iVar9 = FUN_0ca4fa14(0);
      FUN_0c56197c();
      iVar6 = FUN_0c561990();
      uStack_68 = CONCAT44(uStack_68._4_4_,*(int *)(param_4 + 8));
      if ((iVar9 - iVar6 < iVar16) || (*(int *)(param_4 + 8) < 1)) {
        FUN_0ca4ef40(3,0,0x2cc3c2e8,0x2cc3b414);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc3c2c8,0x2cc3b414);
      }
    }
    else {
      uVar15 = *(uint *)(param_4 + 8);
      lVar22 = FUN_0ca4fa14(0);
      FUN_0c56197c();
      lVar23 = FUN_0c561990();
      uVar17 = (uint)(lVar22 - lVar23);
      iVar9 = FUN_0ca9dcb8(uVar15 - uVar17,
                           (((int)uVar15 >> 0x1f) - (int)((ulonglong)(lVar22 - lVar23) >> 0x20)) -
                           (uint)(uVar15 < uVar17),0x15180,0);
      iVar9 = iVar9 + 1;
      iStack_3c = iVar9;
      if (0x1d < iVar9) {
        iStack_3c = 0x1e;
      }
      if (0 < iVar9) {
        iStack_44 = param_1 + 0x1f6;
        iStack_40 = param_1 + 500;
        iVar9 = 0;
        pcStack_48 = param_4;
        do {
          iVar6 = 0;
          func_0x0c595c58(iStack_40,iStack_44,0x3a);
          *(undefined2 *)(param_1 + 0x22e) = 0;
          puVar19 = (undefined2 *)(param_1 + 0x1f2);
          do {
            puVar19 = puVar19 + 1;
            uStack_68 = (ulonglong)CONCAT24(*puVar19,iVar6);
            iVar6 = iVar6 + 1;
            FUN_0ca4ef40(6,0,0x2cc3c124,0x2cc3b414);
          } while (iVar6 != 0x1d);
          FUN_0c5cdc08(param_1);
          iVar9 = iVar9 + 1;
          param_4 = pcStack_48;
        } while (iVar9 < iStack_3c);
      }
      uVar8 = *(undefined4 *)(param_4 + 8);
      iVar9 = FUN_0ca4fa14(0);
      FUN_0c56197c();
      iVar6 = FUN_0c561990();
      uStack_60 = iVar9 - iVar6;
      uStack_68 = CONCAT44(iStack_3c,uVar8);
      FUN_0ca4ef40(6,0,0x2cc3c290,0x2cc3b414);
    }
  }
  if (param_4[0xd] != '\x03') {
    return;
  }
code_r0x0c5cc078:
  if (uRam20104198 == 0) {
    uVar17 = FUN_0c9c1e5c(0x98);
    if (uVar17 != 0) {
      FUN_0c55d7f8(uVar17,0x2cc2f334);
    }
    uRam20104198 = uVar17;
    if (piRam20104224 == (int *)0x0) {
      piVar7 = (int *)0x20104224;
      piVar18 = piVar7;
    }
    else {
      uVar15 = piRam20104224[4];
      piVar18 = (int *)0x20104224;
      bVar20 = uVar15 <= uVar17;
      piVar7 = piRam20104224;
      if (bVar20) goto LAB_0c5cc3cc;
      while (piVar12 = (int *)*piVar7, piVar18 = piVar7, piVar12 != (int *)0x0) {
        while( true ) {
          uVar15 = piVar12[4];
          bVar20 = uVar15 <= uVar17;
          piVar7 = piVar12;
          if (!bVar20) break;
LAB_0c5cc3cc:
          if (!bVar20 || uVar17 == uVar15) {
            if (*piVar18 != 0) goto LAB_0c5cc090;
            goto LAB_0c5cc41e;
          }
          piVar12 = (int *)piVar7[1];
          piVar18 = piVar7 + 1;
          if (piVar12 == (int *)0x0) {
            piVar18 = piVar7 + 1;
            goto LAB_0c5cc41e;
          }
        }
      }
    }
LAB_0c5cc41e:
    piVar12 = (int *)FUN_0c9c1e5c(0x14);
    piVar12[4] = uVar17;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar7;
    *piVar18 = (int)piVar12;
    piVar7 = piRam20104224;
    piVar13 = (int *)*piRam20104220;
    if (piVar13 != (int *)0x0) {
      piVar12 = (int *)*piVar18;
      piRam20104220 = piVar13;
    }
    bVar20 = piRam20104224 == piVar12;
    if (bVar20) {
      piVar13 = (int *)0x1;
    }
    uVar10 = SUB41(piVar13,0);
    if (!bVar20) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar10;
    if (!bVar20) {
      do {
        piVar18 = (int *)piVar12[2];
        if ((char)piVar18[3] != '\0') break;
        piVar14 = (int *)piVar18[2];
        piVar13 = (int *)*piVar14;
        if (piVar18 == piVar13) {
          piVar13 = (int *)piVar14[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if (piVar12 != (int *)*piVar18) {
              piVar7 = (int *)piVar18[1];
              iVar9 = *piVar7;
              piVar18[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar18;
                piVar14 = (int *)piVar18[2];
              }
              piVar7[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar18 == piVar12) {
                *piVar14 = (int)piVar7;
              }
              if (piVar18 != piVar12) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar18;
              piVar18[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar18 = piVar7;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar6 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar9 = *(int *)(iVar6 + 4);
            *piVar14 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar14;
            }
            piVar18 = (int *)piVar14[2];
            *(int **)(iVar6 + 8) = piVar18;
            piVar7 = (int *)*piVar18;
            if (piVar7 == piVar14) {
              *piVar18 = iVar6;
            }
            if (piVar7 != piVar14) {
              piVar18[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar14;
            piVar14[2] = iVar6;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          piVar7 = (int *)*piVar18;
          if (piVar12 == piVar7) {
            iVar9 = piVar7[1];
            *piVar18 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar18;
              piVar14 = (int *)piVar18[2];
            }
            piVar7[2] = (int)piVar14;
            piVar12 = (int *)*piVar14;
            if (piVar18 == piVar12) {
              *piVar14 = (int)piVar7;
            }
            if (piVar18 != piVar12) {
              piVar14[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar18;
            piVar18[2] = (int)piVar7;
            piVar14 = (int *)piVar7[2];
            piVar18 = piVar7;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar9 = *piVar7;
          piVar14[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar14;
          }
          puVar5 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar5;
          piVar18 = (int *)*puVar5;
          if (piVar18 == piVar14) {
            *puVar5 = piVar7;
          }
          if (piVar18 != piVar14) {
            puVar5[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar12 = piVar14;
      } while (piVar7 != piVar14);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5cc090:
  uVar21 = FUN_0c55e7d0(uRam20104198,0x1c);
  puVar19 = (undefined2 *)(param_1 + 0x17a);
  lVar22 = (uVar21 & 0xffffffff) * 0x88888889;
  uVar8 = FUN_0cafe9b0((uint)((int)((ulonglong)lVar22 >> 0x20) << 0xb) >> 0x10,(int)(uVar21 >> 0x20)
                       ,(int)lVar22);
  iVar16 = 0;
  *(char *)(param_1 + 0x155) = (char)uVar8;
  *(char *)(param_1 + 0x8a) = (char)uVar8;
  FUN_0ca4ef40(6,0,0x2cc3b888,0x2cc3b414,(uint)uVar21 / 0x3c,uVar8);
  *(undefined4 *)(param_1 + 0x196) = 0;
  *(undefined2 *)(param_1 + 0x19a) = 0;
  *(undefined4 *)(param_1 + 0x17a) = 0;
  *(undefined4 *)(param_1 + 0x17e) = 0;
  *(undefined4 *)(param_1 + 0x182) = 0;
  *(undefined2 *)(param_1 + 0x186) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined2 *)(param_1 + 0x194) = 0;
  uStack_80 = 0;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  FUN_0ca61a5c(1,&uStack_80);
  iVar9 = iStack_7c;
  uVar17 = uStack_80;
  iVar6 = FUN_0c56197c();
  uVar15 = iVar6 * 900;
  iVar6 = uVar15 + uVar17;
  iVar9 = iVar9 + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar17);
  FUN_0ca4ef40(6,0,0x2cc3b8cc,0x2cc3b414,iVar6,iVar9);
  uVar8 = FUN_0ca9dd58(iVar6,iVar9,0x15180,0);
  FUN_0c5cbed4(param_1,&uStack_80,uVar8);
  iVar6 = iVar6 + -0x7e900;
  *(int *)(param_1 + 0x7c) = iStack_3c;
  *(uint *)(param_1 + 0x80) = uStack_38;
  *(int *)(param_1 + 0x84) = iStack_34;
  *(undefined2 *)(param_1 + 0x88) = (undefined2)uStack_30;
  do {
    while( true ) {
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = uStack_84 & 0xffff0000;
      iVar9 = FUN_0cafe9bc(&uStack_90,(int)&uStack_80 + iVar16 * 2,*(undefined4 *)(param_1 + 0x230),
                           iVar6);
      if (iVar9 == 0) break;
      FUN_0ca4ef40(3,0,0x2cc3b8f4,0x2cc3b414,iVar9,iVar16,*(undefined4 *)(param_1 + 0x230),
                   *(undefined4 *)(param_1 + 0x234));
      if (iVar16 == 6) {
LAB_0c5cc20c:
        *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(param_1 + 0x19a);
        *(undefined4 *)(param_1 + 0x76) = *(undefined4 *)(param_1 + 0x196);
        *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_1 + 0x178);
        *(undefined4 *)(param_1 + 0x5e) = *(undefined4 *)(param_1 + 0x17e);
        *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)(param_1 + 0x17a);
        *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_1 + 0x182);
        *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_1 + 0x186);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x188);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x18c);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 400);
        *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(param_1 + 0x194);
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        FUN_0ca61a5c(1,&uStack_90);
        iVar9 = uStack_8c +
                ((((uStack_8c << 5 | uStack_90 >> 0x1b) - uStack_8c) -
                 (uint)(uStack_90 * 0x20 < uStack_90)) * 0x200 | uStack_90 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_90 * 0x3e00,uStack_90);
        uVar17 = uStack_88 / 1000;
        *(uint *)(param_1 + 0x48) = uStack_90 * 1000000 + uVar17;
        *(uint *)(param_1 + 0x4c) =
             uStack_8c +
             (((iVar9 * 0x40 | uStack_90 * 0x3e01 >> 0x1a) - iVar9) -
             (uint)(uStack_90 * 0xf8040 < uStack_90 * 0x3e01)) +
             (uint)CARRY4(uStack_90 * 999999,uStack_90) +
             ((int)uVar17 >> 0x1f) + (uint)CARRY4(uStack_90 * 1000000,uVar17);
        FUN_0c5cad74(param_1,0);
        uVar3 = uRam2ce0a83c;
        FUN_0c287554(*(undefined4 *)(param_1 + 0x34),param_1 + 0x40,uRam2ce0a83c);
        FUN_0c287554(*(undefined4 *)(param_1 + 0x38),param_1 + 0x40,uVar3);
        return;
      }
LAB_0c5cc1e0:
      iVar16 = iVar16 + 1;
      iVar6 = iVar6 + 0x15180;
      puVar19 = puVar19 + 1;
    }
    if (uStack_8c._1_1_ == '\0') {
      if (iVar16 == 6) {
        *(undefined2 *)(param_1 + 0x196) = uStack_8c._2_2_;
        if ((char)uStack_84 != '\0') goto LAB_0c5cc2f2;
LAB_0c5cc1c0:
        uVar3 = *(undefined2 *)(param_1 + 0x19a);
        uVar4 = *(undefined2 *)(param_1 + 0x198);
        uVar11 = uStack_8c._2_2_;
        goto LAB_0c5cc1c8;
      }
    }
    else {
      *puVar19 = (undefined2)uStack_90;
      puVar19[7] = uStack_90._2_2_;
      if (iVar16 == 6) {
        *(undefined1 *)(param_1 + 0x178) = (undefined1)uStack_8c;
        FUN_0ca4ef40(6,0,0x2cc3b91c,0x2cc3b414,*(undefined2 *)(param_1 + 0x17a),
                     *(undefined2 *)(param_1 + 0x17c),*(undefined2 *)(param_1 + 0x17e),
                     *(undefined2 *)(param_1 + 0x180),*(undefined2 *)(param_1 + 0x182),
                     *(undefined2 *)(param_1 + 0x184),*(undefined2 *)(param_1 + 0x186));
        FUN_0ca4ef40(6,0,0x2cc3b93c,0x2cc3b414,*(undefined2 *)(param_1 + 0x188),
                     *(undefined2 *)(param_1 + 0x18a),*(undefined2 *)(param_1 + 0x18c),
                     *(undefined2 *)(param_1 + 0x18e),*(undefined2 *)(param_1 + 400),
                     *(undefined2 *)(param_1 + 0x192),*(undefined2 *)(param_1 + 0x194),
                     *(undefined1 *)(param_1 + 0x178));
        *(undefined2 *)(param_1 + 0x196) = uStack_8c._2_2_;
        if ((char)uStack_84 == '\0') goto LAB_0c5cc1c0;
LAB_0c5cc2f2:
        *(undefined2 *)(param_1 + 0x198) = (undefined2)uStack_88;
        *(undefined2 *)(param_1 + 0x19a) = uStack_88._2_2_;
        uVar3 = uStack_88._2_2_;
        uVar4 = (undefined2)uStack_88;
        uVar11 = uStack_8c._2_2_;
LAB_0c5cc1c8:
        FUN_0ca4ef40(6,0,0x2cc3b964,0x2cc3b414,uVar11,uVar4,uVar3);
        if (iVar16 != 6) goto LAB_0c5cc1e0;
        goto LAB_0c5cc20c;
      }
    }
    iVar16 = iVar16 + 1;
    iVar6 = iVar6 + 0x15180;
    puVar19 = puVar19 + 1;
  } while( true );
}


