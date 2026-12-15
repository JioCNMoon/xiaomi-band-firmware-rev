// FUN_0c3e0688 @ 0xc3e0688  (thumb)

void FUN_0c3e0688(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  float fVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar4;
  undefined4 extraout_r1_02;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  
  iVar11 = *(int *)(param_1 + 0x78);
  if (param_3 == 0) {
    FUN_0c3e0664(3,0x2cc1117c,0x2cc1b254,0x6e,0x2cc1b254);
  }
  else {
    uVar14 = *(undefined4 *)(iVar11 + 0x90);
    if (0x47 < param_4) {
      uVar12 = 0;
      do {
        if (((NAN(*(float *)(param_3 + 0x18))) || (NAN(*(float *)(param_3 + 0x10)))) ||
           (NAN(*(float *)(param_3 + 0x14)))) {
          if (*(int *)(iVar11 + 0x8c) != 0) {
            FUN_0c3e0664(3,0x2cc1b264,0x2cc1b254,0x7a,0x2cc1b290,0x2cc1b254);
            goto LAB_0c3e08b0;
          }
          iVar8 = *(int *)(iVar11 + 0x80);
joined_r0x0c3e08f8:
          if ((iVar8 == 0) && (*(int *)(iVar11 + 0x14) != 0)) {
            FUN_0c3e0664(3,0x2cc1b2f0,0x2cc1b254,0x9e,0x2cc1b290,0x2cc1b254);
            uVar12 = *(uint *)(iVar11 + 0x10);
            uVar14 = *(undefined4 *)
                      ((*(undefined4 **)(iVar11 + 4))[uVar12 >> 10] + (uVar12 & 0x3ff) * 4);
            *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + -1;
            *(uint *)(iVar11 + 0x10) = uVar12 + 1;
            if (0x7ff < uVar12 + 1) {
              FUN_0c9c1eac(**(undefined4 **)(iVar11 + 4),0x1000);
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 4;
              *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + -0x400;
            }
            iVar11 = FUN_0c283d44(uVar14);
            if (iVar11 < 0) {
              FUN_0c3e0664(3,0x2cc11404,0x2cc1b254,0xa3,0x2cc1b290,0x2cc1b254);
            }
            iVar11 = FUN_0c283e08(uVar14,&UNK_0c3e0ead);
            if (-1 < iVar11) {
              return;
            }
            FUN_0c3e0664(3,0x2cc1143c,0x2cc1b254,0xa8,0x2cc1b290,0x2cc1b254);
            return;
          }
        }
        else {
          FUN_0c3a0218(&uStack_78,uVar14);
          uVar1 = FUN_0ca9d35c(*(float *)(param_3 + 0x20) * 100000.0);
          uVar16 = FUN_0caa4a68(uVar1);
          fVar2 = (float)FUN_0ca9d9fc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          uVar1 = FUN_0ca9d35c(fVar2 / 100000.0);
          FUN_0c3a0130(uVar1,auStack_80,uVar14);
          uVar1 = FUN_0ca9d35c(*(float *)(param_3 + 0x24) * 100000.0);
          uVar16 = FUN_0caa4a68(uVar1);
          fVar2 = (float)FUN_0ca9d9fc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          uVar1 = FUN_0ca9d35c(fVar2 / 100000.0);
          FUN_0c3a0130(uVar1,auStack_80,uVar14);
          FUN_0c3a0240(uVar14,extraout_r1,uStack_78,uStack_74,0x2cbf9634);
          FUN_0c3a0240(uVar14,extraout_r1_00,uStack_78,uStack_74,0x2cbf9640);
          uVar1 = FUN_0ca9d35c(*(float *)(param_3 + 0x10) * 100000.0);
          uVar16 = FUN_0caa4a68(uVar1);
          fVar2 = (float)FUN_0ca9d9fc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          uVar16 = FUN_0ca9d35c(fVar2 / 100000.0);
          uStack_58 = uVar16;
          uVar1 = FUN_0ca9d35c(*(float *)(param_3 + 0x14) * 100000.0);
          uVar16 = FUN_0caa4a68(uVar1);
          fVar2 = (float)FUN_0ca9d9fc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          uVar16 = FUN_0ca9d35c(fVar2 / 100000.0);
          uStack_60 = uVar16;
          uVar1 = FUN_0ca9d35c(*(float *)(param_3 + 0x18) * 100000.0);
          uVar16 = FUN_0caa4a68(uVar1);
          fVar2 = (float)FUN_0ca9d9fc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          uVar16 = FUN_0ca9d35c(fVar2 / 100000.0);
          iStack_40 = (int)*(float *)(param_3 + 0x20);
          uStack_50 = uVar16;
          uVar1 = FUN_0ca9d35c(*(float *)(param_3 + 0x34) * 100000.0);
          uVar16 = FUN_0caa4a68(uVar1);
          fVar2 = (float)FUN_0ca9d9fc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          uVar16 = FUN_0ca9d35c(fVar2 / 100000.0);
          uStack_48._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
          puStack_3c = &uStack_78;
          if ((param_4 / 0x48 - 1 == uVar12) && (*(int *)(iVar11 + 0x80) != 0)) {
            iVar8 = *(int *)(iVar11 + 0x7c);
            uVar1 = *(undefined4 *)(iVar8 + 8);
            uVar9 = *(undefined4 *)(iVar8 + 0x14);
            uVar13 = *(uint *)(iVar8 + 0x18);
            iVar5 = *(int *)(iVar8 + 0x1c);
            iVar6 = *(int *)(iVar8 + 0x20);
            uVar10 = *(uint *)(iVar8 + 0x28);
            uStack_48 = uVar16;
            FUN_0ca4f97c(&uStack_70,0);
            uVar4 = uStack_70 - uVar13;
            iVar8 = (iStack_6c - iVar5) - (uint)(uStack_70 < uVar13);
            uVar13 = (iStack_68 - iVar6) / 1000;
            iVar5 = ((iVar8 + ((((iVar8 * 0x20 | uVar4 >> 0x1b) - iVar8) -
                               (uint)(uVar4 * 0x20 < uVar4)) * 4 | uVar4 * 0x1f >> 0x1e) +
                              (uint)CARRY4(uVar4 * 0x7c,uVar4)) * 8 | uVar4 * 0x7d >> 0x1d) +
                    ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar4 * 1000,uVar13);
            iVar8 = (int)uVar10 >> 0x1f;
            bVar15 = uVar4 * 1000 + uVar13 < uVar10;
            if ((int)((iVar5 - iVar8) - (uint)bVar15) < 0 ==
                (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar15))) {
              FUN_0c3e0664(3,0x2cc1b2b0,0x2cc1b254,0x8f,0x2cc1b290,0x2cc1b254);
              FUN_0c3a0ce0(uVar1,uVar9,0xcc,0x2cc1b2d8);
            }
            else {
              FUN_0c3a0c7c(uVar1,uVar9,&uStack_60);
            }
            piVar3 = *(int **)(iVar11 + 0x7c);
            piVar7 = (int *)piVar3[1];
            *(int **)(*piVar3 + 4) = piVar7;
            *piVar7 = *piVar3;
            *(int *)(iVar11 + 0x80) = *(int *)(iVar11 + 0x80) + -1;
            FUN_0c9c1eac(piVar3,0x30);
            uVar16 = CONCAT44(extraout_r1_02,(undefined4)uStack_48);
          }
          uStack_48._0_4_ = (undefined4)uVar16;
          for (iVar8 = *(int *)(iVar11 + 0x88); iVar11 + 0x84 != iVar8; iVar8 = *(int *)(iVar8 + 4))
          {
            while( true ) {
              uVar17 = FUN_0c3a0bd0(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),
                                    &uStack_60);
              uVar16 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),(undefined4)uStack_48);
              if ((int)uVar17 != 0) break;
              FUN_0c3e0664(3,0x2cc11118,0x2cc1b254,0x98);
              uVar16 = CONCAT44(extraout_r1_01,(undefined4)uStack_48);
              iVar8 = *(int *)(iVar8 + 4);
              if (iVar8 == iVar11 + 0x84) goto LAB_0c3e08a6;
            }
          }
LAB_0c3e08a6:
          uStack_48._0_4_ = (undefined4)uVar16;
          FUN_0c3a0250(uVar14,(int)((ulonglong)uVar16 >> 0x20),uStack_78,uStack_74);
LAB_0c3e08b0:
          if (*(int *)(iVar11 + 0x80) == 0) {
            iVar8 = *(int *)(iVar11 + 0x8c);
            goto joined_r0x0c3e08f8;
          }
        }
        uVar12 = uVar12 + 1;
        param_3 = param_3 + 0x48;
      } while (uVar12 < param_4 / 0x48);
    }
  }
  return;
}


