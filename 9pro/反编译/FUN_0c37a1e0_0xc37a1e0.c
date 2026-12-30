// FUN_0c37a1e0 @ 0xc37a1e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c37a1e0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  int in_r12;
  bool bVar15;
  undefined4 in_cr2;
  undefined8 uVar16;
  undefined4 auStack_1d0 [8];
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [100];
  int iStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  int iStack_120;
  uint auStack_11c [6];
  int *piStack_104;
  int *piStack_100;
  int *piStack_fc;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined1 auStack_dc [24];
  undefined1 auStack_c4 [24];
  int *piStack_ac;
  int *piStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined4 auStack_a0 [18];
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  int *piStack_3c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  
  if (param_2 != (int *)0x0) {
    piVar10 = (int *)*param_1;
    while (piVar10 != param_1 + 1) {
      piVar13 = piVar10 + 4;
      if ((int *)piVar10[8] == param_2) {
        iVar8 = piVar10[7];
        if (iVar8 != 1) {
          FUN_0c07813e(auStack_24,piVar13);
          piVar10 = (int *)FUN_0c37a190(param_1,auStack_24);
          *piVar10 = iVar8 + -1;
          piVar10[1] = (int)param_2;
          piVar10 = (int *)FUN_0c0761d8(auStack_24);
          return piVar10;
        }
        if (*param_2 == 0x2c70fd2c) {
          daily_report(param_2,param_1[3]);
          piVar11 = (int *)piVar10[1];
          piVar6 = piVar10;
          if ((int *)piVar10[1] == (int *)0x0) {
            do {
              piVar7 = (int *)piVar6[2];
              bVar15 = piVar6 != (int *)*piVar7;
              piVar6 = piVar7;
            } while (bVar15);
          }
          else {
            do {
              piVar7 = piVar11;
              piVar11 = (int *)*piVar7;
            } while ((int *)*piVar7 != (int *)0x0);
          }
          if (piVar10 == (int *)*param_1) {
            *param_1 = (int)piVar7;
          }
          param_1[2] = param_1[2] + -1;
          FUN_0c18761a(param_1[1],piVar10);
          FUN_0c0761d8(piVar13);
          piVar10 = (int *)FUN_0c4908d4(piVar10,0x24);
          return piVar10;
        }
        uVar16 = FUN_0c064b8a(_FUN_0c37a2c0,0x1f6,0);
        pbVar12 = (byte *)((ulonglong)uVar16 >> 0x20);
        iVar8 = (int)uVar16;
        coprocessor_store(0xc,in_cr2,in_r12 + -0x1c0);
        uStack_48 = 0x19;
        piStack_4c = piVar10;
        piStack_44 = param_2;
        puStack_40 = auStack_28;
        piStack_3c = piVar13;
        iVar2 = FUN_0c36dae2();
        if (iVar2 != iVar8 + 4) {
          iVar9 = *(int *)(iVar2 + 0x1c);
          iVar14 = *(int *)(iVar2 + 0x20);
          FUN_0c07813e(&iStack_12c,iVar2 + 0x10);
          piVar13 = *(int **)(iVar2 + 0x20);
          piVar10 = (int *)FUN_0c37a190(iVar8,&iStack_12c);
          *piVar10 = iVar9 + 1;
          piVar10[1] = iVar14;
          FUN_0c0761d8(&iStack_12c);
          return piVar13;
        }
        if ((int)((uint)*pbVar12 << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbVar12 + 8);
        }
        else {
          pbVar3 = pbVar12 + 1;
        }
        piVar10 = (int *)maxSize(pbVar3,auStack_190);
        if (piVar10 != (int *)0x0) {
          if ((int)((uint)*pbVar12 << 0x1f) < 0) {
            pbVar12 = *(byte **)(pbVar12 + 8);
          }
          else {
            pbVar12 = pbVar12 + 1;
          }
          FUN_0c35e5e0(3,0x2c7146f5,0x2c74257e,0x7c,pbVar12);
          return (int *)0x0;
        }
        iStack_12c = 0x2c5e7644;
        auStack_a0[0] = 0x2c5e7658;
        piStack_128 = piVar10;
        FUN_0c077008(auStack_a0,&uStack_124);
        uStack_54 = 0xffffffff;
        iStack_12c = 0x2c5e7a28;
        auStack_a0[0] = 0x2c5e7a3c;
        piStack_58 = piVar10;
        FUN_0c076bb8(&uStack_124);
        uStack_124 = 0x2c5e7944;
        piStack_104 = piVar10;
        piStack_100 = piVar10;
        piStack_fc = piVar10;
        piStack_f0 = piVar10;
        piStack_ec = piVar10;
        piStack_e8 = piVar10;
        piStack_e4 = piVar10;
        piStack_e0 = piVar10;
        func_0x0c4349c0(auStack_dc,0,0x18);
        func_0x0c4349c0(auStack_c4,0,0x18);
        iStack_1b0 = iStack_120;
        uStack_a4 = 0;
        uStack_a2 = 0;
        piStack_ac = piVar10;
        piStack_a8 = piVar10;
        FUN_0c076d6a();
        iVar9 = iStack_1b0;
        uVar4 = indexOf(0x200b85ec);
        iVar14 = *(int *)(iVar9 + 8);
        iVar2 = 0;
        if ((uVar4 < (uint)(*(int *)(iVar9 + 0xc) - iVar14 >> 2)) &&
           (iVar2 = *(int *)(iVar14 + uVar4 * 4), iVar2 != 0)) {
          iVar2 = 1;
        }
        FUN_0c06f082(&iStack_1b0);
        if (iVar2 != 0) {
          iStack_1b0 = iStack_120;
          FUN_0c076d6a();
          piStack_e0 = (int *)FUN_0c0735ec(&iStack_1b0,0x200b85ec);
          FUN_0c06f082(&iStack_1b0);
          uStack_a2 = (**(code **)(*piStack_e0 + 0x1c))();
        }
        FUN_0c075cc8(&uStack_124,0,0x1000);
        if ((int)((uint)*pbVar12 << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbVar12 + 8);
        }
        else {
          pbVar3 = pbVar12 + 1;
        }
        if (piStack_e4 == (int *)0x0) {
          piStack_e4 = (int *)FUN_0c064ea8(pbVar3,_FUN_0c37a5d8);
          if (piStack_e4 != (int *)0x0) {
            piStack_ac = (int *)0xc;
            iVar2 = (int)&iStack_12c + *(int *)(iStack_12c + -0xc);
            uVar4 = 0;
            goto LAB_0c37a46a;
          }
        }
        iVar2 = (int)&iStack_12c + *(int *)(iStack_12c + -0xc);
        uVar4 = *(uint *)((int)auStack_11c + *(int *)(iStack_12c + -0xc)) | 4;
LAB_0c37a46a:
        FUN_0c0785a8(iVar2,uVar4);
        FUN_0c077fa4(&iStack_1b0,&uStack_124,0,0,2,8);
        uVar1 = uStack_198;
        func_0x0c4349c0(&iStack_1b0,0,0x18);
        uStack_198 = 0;
        uStack_194 = 0;
        FUN_0c075df4(auStack_1d0,&uStack_124,iStack_1b0,uStack_1ac,uStack_1a8,uStack_1a4,piStack_1a0
                     ,uStack_19c,0,0,8);
        uVar5 = hal_dma_get_cur_src_remain_and_addr(uVar1);
        FUN_0c075a42(&uStack_124,uVar5,uVar1);
        iVar2 = FUN_0c0789b8(&uStack_124);
        if (iVar2 == 0) {
          FUN_0c0785a8((int)&iStack_12c + *(int *)(iStack_12c + -0xc),
                       *(uint *)((int)auStack_11c + *(int *)(iStack_12c + -0xc)) | 4);
        }
        piVar10 = (int *)FUN_0c085220(0x2c70fd2c,*(undefined4 *)(iVar8 + 0xc),uVar1,uVar5);
        FUN_0c4908d8(uVar5);
        if (piVar10 == (int *)0x0) {
          FUN_0c35e5e0(3,_FUN_0c37a5e0,0x2c74257e,0xa3);
        }
        else {
          FUN_0c07813e(&iStack_1b0,pbVar12);
          uStack_1a4 = 1;
          piStack_1a0 = piVar10;
          piVar13 = (int *)FUN_0c364220(iVar8,auStack_1d0,&iStack_1b0);
          if (*piVar13 == 0) {
            iVar2 = FUN_0c4916d8(0x24);
            if ((int *)(iVar2 + 0x10) != (int *)0x0) {
              *(int *)(iVar2 + 0x10) = iStack_1b0;
              *(undefined4 *)(iVar2 + 0x14) = uStack_1ac;
              *(undefined4 *)(iVar2 + 0x18) = uStack_1a8;
              *(undefined4 *)(iVar2 + 0x1c) = uStack_1a4;
              *(int **)(iVar2 + 0x20) = piStack_1a0;
              iStack_1b0 = 0;
              uStack_1ac = 0;
              uStack_1a8 = 0;
            }
            trial_restore_last_wf(iVar8,auStack_1d0[0],piVar13);
          }
          FUN_0c0761d8(&iStack_1b0);
        }
        FUN_0c07b650(&iStack_12c);
        return piVar10;
      }
      piVar13 = (int *)piVar10[1];
      piVar11 = piVar10;
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar10 = (int *)piVar11[2];
          bVar15 = piVar11 != (int *)*piVar10;
          piVar11 = piVar10;
        } while (bVar15);
      }
      else {
        do {
          piVar10 = piVar13;
          piVar13 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
    }
    param_1 = (int *)FUN_0c35e5e0(3,0x2c742557,0x2c742540,0xb9);
  }
  return param_1;
}


