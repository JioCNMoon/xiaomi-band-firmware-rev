// FUN_0c5122bc @ 0xc5122bc  (thumb)

int * FUN_0c5122bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint unaff_r6;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  int iStack_a4;
  int *piStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  
  uVar4 = *(undefined4 *)(param_1 + 8);
  iVar15 = *(int *)(param_2 + 0x148);
  if (iVar15 == 0) {
    iVar5 = 0x2c1;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc27800,0x2c1,0x2cc27878,0x2cc27810,0x2cd054b0,0x2cc21b90);
    FUN_0ca3dfe4(0x2cc278c0,0x2c1,0);
LAB_0c5126e8:
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc27800,0x2c4,0x2cc27904,0x2cc27810,0x2cd054b0,0x2cc260e4);
    FUN_0ca3dfe4(0x2cc278c0,0x2c4,iVar5);
  }
  else {
    iVar5 = FUN_0c4f8524(param_2);
    if (iVar5 == 0) goto LAB_0c5126e8;
    uVar12 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 0x10);
    uVar16 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 0x14);
    iVar6 = FUN_0c4f0eec(uVar4);
    piVar21 = *(int **)(iVar5 + 0xb0);
    uVar17 = *(undefined4 *)(param_5 + 0x10);
    if (piVar21 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar10 = piVar21 + 1;
    piVar9 = (int *)*piVar21;
joined_r0x0c512316:
    if (piVar9 != piVar10) {
      unaff_r6 = (uint)(piVar9 + 4);
      if (*(char *)(piVar9[7] + 0x10) != '\0') {
        uVar7 = func_0x0c5975d8(uVar17);
        iVar5 = piVar21[3];
        if (uVar7 < 0xb) {
          uStack_50 = (int *)CONCAT31(uStack_50._1_3_,(char)(uVar7 << 1));
          iVar11 = (int)&uStack_50 + 1;
          if (uVar7 != 0) goto LAB_0c5125c0;
        }
        else {
          uVar19 = uVar7 + 0x10 & 0xfffffff0;
          iVar11 = FUN_0c9c1e5c(uVar19);
          uStack_50 = (int *)(uVar19 | 1);
          uStack_4c = uVar7;
          iStack_48 = iVar11;
LAB_0c5125c0:
          iVar11 = func_0x0c595c58(iVar11,uVar17,uVar7);
        }
        *(undefined1 *)(iVar11 + uVar7) = 0;
        iVar5 = FUN_0c510908(iVar5,&uStack_50,unaff_r6);
        if ((int)uStack_50 << 0x1f < 0) {
          FUN_0c9c1eac(iStack_48,(uint)uStack_50 & 0xfffffffe);
        }
        if (iVar5 != 0) {
          piVar21 = (int *)piVar9[7];
          goto LAB_0c51241c;
        }
      }
      piVar18 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar18 = (int *)piVar9[2];
          bVar22 = piVar9 == (int *)*piVar18;
          piVar9 = piVar18;
          if (bVar22) break;
          piVar9 = (int *)piVar18[2];
        } while (piVar18 != (int *)*piVar9);
      }
      else {
        do {
          piVar9 = piVar18;
          piVar18 = (int *)*piVar9;
        } while (piVar18 != (int *)0x0);
      }
      goto joined_r0x0c512316;
    }
    uVar7 = func_0x0c5975d8(uVar17);
    if (uVar7 < 0xb) {
      uStack_50 = (int *)CONCAT31(uStack_50._1_3_,(char)(uVar7 << 1));
      iVar5 = (int)&uStack_50 + 1;
      if (uVar7 != 0) goto LAB_0c5126a2;
    }
    else {
      uVar19 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c9c1e5c(uVar19);
      unaff_r6 = uVar19 | 1;
      uStack_50 = (int *)unaff_r6;
      uStack_4c = uVar7;
      iStack_48 = iVar5;
LAB_0c5126a2:
      iVar5 = func_0x0c595c58(iVar5,uVar17,uVar7);
    }
    uVar19 = (uint)uStack_50;
    *(undefined1 *)(iVar5 + uVar7) = 0;
    iVar5 = iStack_48;
    uVar7 = uStack_4c;
    if ((int *)piVar21[1] != (int *)0x0) {
      uVar14 = (uint)uStack_50 & 1;
      uVar2 = (uint)uStack_50 & 1;
      uVar3 = (uint)uStack_50 & 1;
      bVar22 = ((uint)uStack_50 & 1) == 0;
      if (bVar22) {
        unaff_r6 = (uint)uStack_50 >> 1 & 0x7f;
      }
      iVar11 = iStack_48;
      uVar1 = uStack_4c;
      if (bVar22) {
        iVar11 = (int)&uStack_50 + 1;
        uVar1 = unaff_r6;
      }
      iStack_a4 = iStack_48;
      piVar21 = (int *)piVar21[1];
      piVar9 = piVar10;
      do {
        while( true ) {
          piVar18 = piVar21;
          if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
            uVar20 = piVar18[5];
            iVar8 = piVar18[6];
          }
          else {
            uVar20 = (uint)(*(byte *)(piVar18 + 4) >> 1);
            iVar8 = (int)piVar18 + 0x11;
          }
          uVar13 = uVar1;
          if (uVar20 <= uVar1) {
            uVar13 = uVar20;
          }
          iVar8 = FUN_0ca4ed90(iVar8,iVar11,uVar13);
          if (iVar8 != 0) break;
          if (uVar20 < uVar1) goto LAB_0c5125d2;
LAB_0c5123c4:
          piVar21 = (int *)*piVar18;
          piVar9 = piVar18;
          if ((int *)*piVar18 == (int *)0x0) goto LAB_0c5123cc;
        }
        if (-1 < iVar8) goto LAB_0c5123c4;
LAB_0c5125d2:
        piVar21 = (int *)piVar18[1];
      } while ((int *)piVar18[1] != (int *)0x0);
LAB_0c5123cc:
      if (piVar10 != piVar9) {
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          uVar19 = piVar9[5];
          iVar11 = piVar9[6];
        }
        else {
          iVar11 = (int)piVar9 + 0x11;
          uVar19 = (uint)(*(byte *)(piVar9 + 4) >> 1);
        }
        iVar8 = iVar5;
        if (uVar14 == 0) {
          iVar8 = (int)&uStack_50 + 1;
          uVar7 = uVar1;
        }
        uVar14 = uVar19;
        if (uVar7 <= uVar19) {
          uVar14 = uVar7;
        }
        iVar11 = FUN_0ca4ed90(iVar8,iVar11,uVar14);
        if (iVar11 == 0) {
          if (uVar19 <= uVar7) {
LAB_0c512410:
            if (uVar2 != 0) {
              FUN_0c9c1eac(iVar5,(uint)uStack_50 & 0xfffffffe);
            }
            piVar21 = (int *)piVar9[7];
LAB_0c51241c:
            if (piVar21 == (int *)0x0) {
              return (int *)0x0;
            }
            if (iVar6 == 0) {
              return (int *)0x0;
            }
            (**(code **)(*piVar21 + 8))(&piStack_74,piVar21);
            piVar9 = (int *)FUN_0c9c1e5c(0x198);
            if (piVar9 != (int *)0x0) {
              uStack_50 = piStack_74;
              piStack_74 = (int *)0x0;
              FUN_0c4caaec(piVar9,0,&uStack_50);
              piVar10 = uStack_50;
              uStack_50 = (int *)0x0;
              if (piVar10 != (int *)0x0) {
                (**(code **)(*piVar10 + 4))();
              }
            }
            uVar23 = (**(code **)(*(int *)piVar9[100] + 8))();
            iVar5 = FUN_0c9c1e5c(0x60);
            if (iVar5 != 0) {
              FUN_0c51733c(iVar5,uVar4,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar12,uVar16,
                           piVar9,uVar17);
            }
            piVar10 = (int *)piVar9[0x65];
            piVar9[0x65] = iVar5;
            if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 4))();
            }
            piVar9[0x52] = iVar15;
            FUN_0c4c9630(param_2,piVar9);
            piVar10 = (int *)piVar9[0x65];
            FUN_0c4f254c(piVar10,iVar6);
            FUN_0c4f2404(iVar6,piVar10);
            if ((*(int *)(param_5 + 0x20) == 0) || (*(int *)(param_5 + 0x1c) == 0)) {
              uVar23 = 0x300000000;
            }
            else {
              uVar23 = FUN_0c4dbde0(uVar4,extraout_r1,param_3,param_4,*(int *)(param_5 + 0x20),
                                    *(int *)(param_5 + 0x1c));
            }
            uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar16 = (undefined4)uVar23;
            FUN_0c4c0444(&uStack_50,uVar4,uVar16,uVar12);
            while (uVar7 = FUN_0c4c04a8(&uStack_50), uVar7 != 0) {
              if (iStack_34 == 0) {
                iStack_34 = FUN_0c4c1b0c(uStack_50,*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
              }
              FUN_0c4fa6a8(uVar4,piVar10,iStack_34);
            }
            FUN_0c4fa5cc(uVar4,piVar10,uVar16,uVar12,piVar21);
            FUN_0c4c1044(uVar4,extraout_r1_00,uVar16,uVar12);
            uStack_60 = 2;
            uStack_5c = 2;
            uStack_58 = 2;
            uStack_54 = 2;
            uStack_70 = uVar7;
            uStack_6c = uVar7;
            uStack_68 = uVar7;
            uStack_64 = uVar7;
            (**(code **)(*piVar10 + 0x30))(piVar10,&uStack_70);
            (**(code **)(*piVar9 + 0x44))(piVar9);
            (**(code **)(*piVar10 + 0x28))(piVar10);
            if ((int)(uStack_70 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
            }
            FUN_0c4c051c(&uStack_50);
            piVar21 = piStack_74;
            piStack_74 = (int *)0x0;
            if (piVar21 != (int *)0x0) {
              (**(code **)(*piVar21 + 4))();
            }
            return piVar9;
          }
        }
        else if (-1 < iVar11) goto LAB_0c512410;
        if (uVar3 == 0) {
          return (int *)0x0;
        }
        goto LAB_0c512718;
      }
    }
    if ((uVar19 & 1) == 0) {
      return (int *)0x0;
    }
  }
  iStack_a4 = iStack_48;
LAB_0c512718:
  FUN_0c9c1eac(iStack_a4,(uint)uStack_50 & 0xfffffffe);
  return (int *)0x0;
}


