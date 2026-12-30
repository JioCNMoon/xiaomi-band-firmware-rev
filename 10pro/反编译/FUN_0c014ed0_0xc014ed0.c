// FUN_0c014ed0 @ 0xc014ed0  (thumb)

int FUN_0c014ed0(undefined4 param_1,int param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar18;
  float fVar19;
  int aiStack_ce8 [4];
  undefined1 auStack_cd8 [520];
  undefined1 auStack_ad0 [520];
  undefined1 auStack_8c8 [520];
  undefined1 auStack_6c0 [520];
  undefined1 auStack_4b8 [520];
  undefined1 auStack_2b0 [504];
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined1 *puStack_a4;
  undefined1 *puStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined1 *puStack_94;
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  undefined1 *puStack_84;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 *puStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  int iStack_48;
  int iStack_44;
  float fStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  
  iVar4 = (*pcRam200e0dac)(param_2 * 4);
  if (iVar4 != 0) {
    iVar16 = param_2 * 4 + 4;
    FUN_0c01460a(param_3,iVar4,param_2);
    iVar5 = (*pcRam200e0dac)(iVar16);
    if ((iVar5 != 0) && (iVar16 = (*pcRam200e0dac)(iVar16), iVar16 != 0)) {
      iStack_b8 = iVar16;
      FUN_0c014630(param_2,param_3,iVar4,iVar5);
      (*pcRam200e0da4)(iVar4);
      iStack_68 = (*pcRam200e0dac)(0x870);
      if (iStack_68 != 0) {
        FUN_0c0143f0(0,0x3f000000,0x21c,iStack_68);
        iStack_6c = (*pcRam200e0dac)(0x870);
        if (iStack_6c != 0) {
          iStack_b8 = param_2 + 1;
          iStack_b4 = 0x21c;
          FUN_0c014678(iVar16,iStack_68,iVar5,iStack_6c);
          (*pcRam200e0da4)(iVar5);
          (*pcRam200e0da4)(iVar16);
          iVar4 = (*pcRam200e0dac)(0x204);
          if ((iVar4 != 0) && (iStack_b0 = (*pcRam200e0dac)(0x204), iStack_b0 != 0)) {
            uStack_ac = 0;
            iStack_b8 = 2;
            iStack_b4 = iVar4;
            iStack_44 = iStack_b0;
            iStack_48 = FUN_0c0148fc(0x40000000,iStack_6c,0x21c,0x100);
            if (iStack_48 == 0) {
              puStack_74 = auStack_2b0;
              puStack_78 = auStack_4b8;
              puStack_7c = auStack_6c0;
              puStack_80 = auStack_8c8;
              puStack_84 = auStack_ad0;
              puStack_88 = auStack_cd8;
              puStack_a8 = (undefined1 *)&iStack_b8;
              func_0x0c02940c(puStack_74,0,0x204);
              func_0x0c02940c(puStack_78,iStack_48,0x204);
              func_0x0c02940c(puStack_7c,iStack_48,0x204);
              func_0x0c02940c(puStack_80,iStack_48,0x204);
              func_0x0c02940c(puStack_84,iStack_48,0x204);
              func_0x0c02940c(puStack_88,iStack_48,0x204);
              iVar6 = FUN_0c014e78(0x3e19999a,0x3ecccccd,0x81,iVar4,puStack_74);
              iVar7 = FUN_0c014e78(0x3d23d70a,extraout_s0,0x81,iVar4,puStack_78);
              iVar8 = FUN_0c014e78(extraout_s0_00,0x3ecccccd,0x81,iVar4,puStack_7c);
              puStack_54 = (undefined1 *)FUN_0c014e78(0x3dcccccd,0x3e19999a,0x81,iVar4,puStack_80);
              puStack_58 = (undefined1 *)
                           FUN_0c014e78(0x3d23d70a,extraout_s0_01,0x81,iVar4,puStack_84);
              iStack_5c = FUN_0c014e78(0x3b5844d0,extraout_s0_02,0x81,iVar4,puStack_88);
              uVar17 = iVar6 * 4 + 7U & 0xfffffff8;
              iVar5 = -uVar17;
              uVar9 = iVar7 * 4 + 7U & 0xfffffff8;
              puVar15 = auStack_cd8 + iVar5;
              uVar12 = iVar8 * 4 + 7U & 0xfffffff8;
              iVar16 = -uVar9;
              puStack_4c = auStack_cd8 + iVar16 + iVar5;
              iVar11 = -uVar12;
              puStack_50 = auStack_cd8 + iVar11 + iVar16 + iVar5;
              uVar13 = (int)puStack_54 * 4 + 7U & 0xfffffff8;
              iVar1 = -uVar13;
              puStack_60 = auStack_cd8 + iVar1 + iVar11 + iVar16 + iVar5;
              uVar14 = (int)puStack_58 * 4 + 7U & 0xfffffff8;
              iVar2 = -uVar14;
              puStack_64 = auStack_cd8 + iVar2 + iVar1 + iVar11 + iVar16 + iVar5;
              uStack_70 = iStack_5c * 4 + 7U & 0xfffffff8;
              iVar3 = -uStack_70;
              puStack_94 = auStack_cd8 + iVar3 + iVar2 + iVar1 + iVar11 + iVar16 + iVar5;
              puStack_8c = auStack_cd8 + iVar3 + iVar2 + iVar1 + iVar11 + iVar16 + uVar17 * -2;
              puStack_98 = auStack_cd8 + iVar3 + iVar2 + iVar1 + iVar11 + uVar9 * -2 + uVar17 * -2;
              puStack_9c = auStack_cd8 +
                           iVar3 + iVar2 + iVar1 + uVar12 * -2 + uVar9 * -2 + uVar17 * -2;
              puStack_a0 = auStack_cd8 +
                           iVar3 + iVar2 + uVar13 * -2 + uVar12 * -2 + uVar9 * -2 + uVar17 * -2;
              iVar5 = -uVar14;
              puStack_90 = auStack_cd8 +
                           iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                   uVar12 * -2 + uVar9 * -2 + uVar17 * -2;
              iVar16 = -uStack_70;
              puStack_a4 = auStack_cd8 +
                           iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                            uVar12 * -2 + uVar9 * -2 + uVar17 * -2;
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iVar6;
              uVar10 = hr_res(puStack_74,iStack_44,0x81,puVar15);
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iVar6;
              hr_res(uVar10,iVar4);
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iVar7;
              uVar10 = hr_res(puStack_78,iStack_44);
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iVar7;
              hr_res(uVar10,iVar4);
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iVar8;
              uVar10 = hr_res(puStack_7c,iStack_44);
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iVar8;
              hr_res(uVar10,iVar4);
              *(undefined1 **)
               ((int)aiStack_ce8 +
               iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 + uVar12 * -2 + uVar9 * -2 + uVar17 * -2
               ) = puStack_54;
              uVar10 = hr_res(puStack_80,iStack_44);
              *(undefined1 **)
               ((int)aiStack_ce8 +
               iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 + uVar12 * -2 + uVar9 * -2 + uVar17 * -2
               ) = puStack_54;
              hr_res(uVar10,iVar4);
              *(undefined1 **)
               ((int)aiStack_ce8 +
               iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 + uVar12 * -2 + uVar9 * -2 + uVar17 * -2
               ) = puStack_58;
              uVar10 = hr_res(puStack_84,iStack_44);
              *(undefined1 **)
               ((int)aiStack_ce8 +
               iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 + uVar12 * -2 + uVar9 * -2 + uVar17 * -2
               ) = puStack_58;
              hr_res(uVar10,iVar4);
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iStack_5c;
              uVar10 = hr_res(puStack_88,iStack_44);
              *(int *)((int)aiStack_ce8 +
                      iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                       uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   iStack_5c;
              hr_res(uVar10,iVar4);
              fVar18 = (float)FUN_0c01443c(puStack_4c,iVar7);
              fVar19 = (float)FUN_0c01443c(puStack_50,iVar8);
              *param_4 = fVar18 / fVar19;
              fVar18 = (float)FUN_0c01443c(puStack_60,puStack_54);
              fVar19 = (float)FUN_0c01443c(puStack_50,iVar8);
              param_4[1] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c01443c(puStack_64,puStack_58);
              fVar19 = (float)FUN_0c01443c(puStack_50,iVar8);
              param_4[2] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c01443c(puVar15,iVar6);
              fVar19 = (float)FUN_0c01443c(puStack_50,iVar8);
              param_4[3] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c01443c(puStack_4c,iVar7);
              fVar19 = (float)FUN_0c01443c(puVar15,iVar6);
              param_4[4] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c01443c(puStack_60,puStack_54);
              fVar19 = (float)FUN_0c01443c(puStack_4c,iVar7);
              param_4[5] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c01443c(puStack_64,puStack_58);
              fVar19 = (float)FUN_0c01443c(puStack_4c,iVar7);
              param_4[6] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c014458(iVar7,puStack_4c,puStack_98);
              fVar19 = (float)FUN_0c01443c(puStack_4c,iVar7);
              param_4[7] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c014458(puStack_54,puStack_60,puStack_a0);
              fVar19 = (float)FUN_0c01443c(puStack_60,puStack_54);
              param_4[8] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c014458(puStack_58,puStack_64,puStack_90);
              fVar19 = (float)FUN_0c01443c(puStack_64,puStack_58);
              param_4[9] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c014458(iVar6,puVar15,puStack_8c);
              fVar19 = (float)FUN_0c01443c(puVar15,iVar6);
              param_4[10] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c014458(iVar8,puStack_50,puStack_9c);
              fVar19 = (float)FUN_0c01443c(puStack_50,iVar8);
              param_4[0xb] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c014de0(puStack_4c,iVar7);
              param_4[0xc] = fVar18;
              fVar18 = (float)FUN_0c014de0(puStack_60,puStack_54);
              param_4[0xd] = fVar18;
              fVar18 = (float)FUN_0c014de0(puStack_64,puStack_58);
              param_4[0xe] = fVar18;
              fVar18 = (float)FUN_0c014de0(puVar15,iVar6);
              param_4[0xf] = fVar18;
              fVar18 = (float)FUN_0c014de0(puStack_50,iVar8);
              param_4[0x10] = fVar18;
              iVar11 = FUN_0c014410(puVar15,iVar6);
              param_4[0x11] = *(float *)(puStack_8c + iVar11 * 4);
              fVar18 = (float)FUN_0c0142c8(puVar15,iVar6);
              fVar19 = (float)FUN_0c01443c(puVar15,iVar6);
              param_4[0x12] = fVar18 / fVar19;
              iVar1 = uStack_70 * -2;
              iVar11 = uStack_70 * -2;
              puStack_54 = auStack_cd8 +
                           ((iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                              uVar12 * -2 + uVar9 * -2 + uVar17 * -2
                            ) - uStack_70);
              puStack_58 = auStack_cd8 +
                           uStack_70 * -2 +
                           iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                            uVar12 * -2 + uVar9 * -2 + uVar17 * -2;
              FUN_0c014478(iStack_5c,puStack_94,puStack_54);
              FUN_0c014478(iStack_5c,puStack_a4,puStack_58);
              *(undefined1 **)
               ((int)aiStack_ce8 +
               iVar1 + iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                        uVar12 * -2 + uVar9 * -2 + uVar17 * -2 + 4)
                   = auStack_34;
              *(undefined1 **)
               ((int)aiStack_ce8 +
               iVar11 + iVar16 + iVar5 + iVar3 + iVar2 + uVar13 * -2 +
                                                         uVar12 * -2 + uVar9 * -2 + uVar17 * -2) =
                   auStack_38;
              FUN_0c0144c8(iStack_5c,puStack_54,puStack_58,&fStack_3c);
              param_4[0x13] = (2.0 - (fStack_3c - 1.0)) * 0.5;
              fVar18 = (float)FUN_0c0142c8(puVar15,iVar6);
              fVar19 = (float)FUN_0c0142c8(puStack_50,iVar8);
              param_4[0x14] = fVar18 / fVar19;
              fVar18 = (float)FUN_0c0142c8(puStack_4c,iVar7);
              fVar19 = (float)FUN_0c0142c8(puVar15,iVar6);
              param_4[0x15] = fVar18 / fVar19;
              (*pcRam200e0da4)(iStack_6c);
              (*pcRam200e0da4)(iStack_68);
              (*pcRam200e0da4)(iVar4);
              (*pcRam200e0da4)(iStack_44);
              return iStack_48;
            }
          }
        }
      }
    }
  }
  return 2;
}


