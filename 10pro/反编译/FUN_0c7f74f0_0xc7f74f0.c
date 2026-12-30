// FUN_0c7f74f0 @ 0xc7f74f0  (thumb)

void FUN_0c7f74f0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined1 uStack_34;
  undefined2 uStack_33;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  
  FUN_0c85475c(1,0x2cc99a0c,0x2cc999f8,0x442);
  uVar2 = FUN_0c8519c0(param_1);
  FUN_0c1b8068();
  if ((iRam2013ceb4 != 0) && (iVar3 = FUN_0c1b8114(), iVar3 != 0)) {
    FUN_0c85475c(3,0x2cc99a30,0x2cc999f8,0x449);
    return;
  }
  on_action_v2(0x2013ceb4);
  FUN_0c7d6c38(uVar2,iRam2013ceb4,0x200eaaa8,0,0);
  uVar18 = arm_usagefault(uVar2,iRam2013ceb4);
  uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar4 = (undefined4)uVar18;
  hang_wrist_notify_set(uVar2,uVar8,uVar4,uVar8,0x2cda72b8,6);
  uVar18 = common_settings_ecb(uVar2,extraout_r1,uVar4,uVar8);
  uStack_34 = 0xe;
  uStack_2c = 0;
  uStack_33 = (undefined2)uRam2cc99a60;
  uStack_31 = (undefined1)((uint)uRam2cc99a60 >> 0x10);
  uStack_30 = (undefined1)((uint)uRam2cc99a60 >> 0x18);
  uStack_2f = (undefined1)uRam2cc99a64;
  uStack_2e = (undefined1)((ushort)uRam2cc99a64 >> 8);
  piVar16 = *(int **)(param_1 + 0x178);
  piVar7 = (int *)(param_1 + 0x178);
  uStack_2d = uRam2cc99a66;
joined_r0x0c7f7592:
  piVar14 = piVar7;
  if (piVar16 != (int *)0x0) {
    do {
      if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
        uVar15 = piVar16[5];
        iVar3 = piVar16[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar16 + 4) >> 1);
        iVar3 = (int)piVar16 + 0x11;
      }
      uVar10 = uVar15;
      if (6 < uVar15) {
        uVar10 = 7;
      }
      iVar3 = FUN_0c130b48(&uStack_33,iVar3,uVar10);
      piVar7 = piVar16;
      if (iVar3 == 0) {
        if (7 < uVar15) goto LAB_0c7f77b0;
      }
      else if (iVar3 < 0) goto LAB_0c7f77b0;
      if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
        uVar15 = piVar16[5];
        iVar3 = piVar16[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar16 + 4) >> 1);
        iVar3 = (int)piVar16 + 0x11;
      }
      uVar10 = uVar15;
      if (6 < uVar15) {
        uVar10 = 7;
      }
      iVar3 = FUN_0c130b48(iVar3,&uStack_33,uVar10);
      if (iVar3 == 0) {
        if (6 < uVar15) {
LAB_0c7f75f2:
          if (*piVar14 == 0) break;
          piVar16 = (int *)(*piVar14 + 0x10);
          goto LAB_0c7f7606;
        }
      }
      else if (-1 < iVar3) goto LAB_0c7f75f2;
      if ((int *)piVar16[1] == (int *)0x0) {
        piVar14 = piVar16 + 1;
        break;
      }
      piVar14 = piVar16 + 1;
      piVar16 = (int *)piVar16[1];
    } while( true );
  }
  piVar6 = (int *)FUN_0c689664(0x28);
  piVar16 = piVar6 + 4;
  if (piVar16 != (int *)0x0) {
    piVar6[8] = 0;
    piVar6[9] = 0;
    *piVar16 = CONCAT13(uStack_31,CONCAT21(uStack_33,uStack_34));
    piVar6[5] = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    piVar6[6] = CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
    uStack_34 = 0;
    uStack_33 = 0;
    uStack_31 = 0;
    uStack_30 = 0;
    uStack_2f = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_2c = 0;
    uStack_2b = 0;
    uStack_2a = 0;
  }
  piVar6[2] = (int)piVar7;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar14 = (int)piVar6;
  piVar7 = piVar6;
  if (**(int **)(param_1 + 0x174) != 0) {
    *(int *)(param_1 + 0x174) = **(int **)(param_1 + 0x174);
    piVar7 = (int *)*piVar14;
  }
  piVar14 = *(int **)(param_1 + 0x178);
  bVar17 = piVar14 == piVar7;
  if (bVar17) {
    piVar6 = (int *)0x1;
  }
  uVar12 = SUB41(piVar6,0);
  if (!bVar17) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar12;
  do {
    if ((bVar17) || (piVar6 = (int *)piVar7[2], (char)piVar6[3] != '\0')) {
LAB_0c7f791e:
      *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + 1;
LAB_0c7f7606:
      iVar3 = iRam2013ceb4;
      *(undefined8 *)(piVar16 + 4) = uVar18;
      FUN_0c1b899c(uVar2,iVar3,uVar4,uVar8);
      uStack_34 = 6;
      uStack_33 = uRam2cc99a68;
      uStack_31 = uRam2cc99a6a;
      uStack_30 = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda72a8,1);
      uStack_34 = 0xc;
      uStack_2f = (undefined1)uRam2cb96cf8;
      uStack_2e = (undefined1)((ushort)uRam2cb96cf8 >> 8);
      uStack_33 = (undefined2)uRam2cb96cf4;
      uStack_31 = (undefined1)((uint)uRam2cb96cf4 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cb96cf4 >> 0x18);
      uStack_2d = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda7288,2);
      uStack_34 = 0xc;
      uStack_2f = (undefined1)uRam2cc986b4;
      uStack_2e = (undefined1)((ushort)uRam2cc986b4 >> 8);
      uStack_33 = (undefined2)uRam2cc986b0;
      uStack_31 = (undefined1)((uint)uRam2cc986b0 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc986b0 >> 0x18);
      uStack_2d = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda7278,1);
      uStack_34 = 0xe;
      uStack_2f = (undefined1)uRam2cc99a70;
      uStack_2e = (undefined1)((ushort)uRam2cc99a70 >> 8);
      uStack_2d = uRam2cc99a72;
      uStack_33 = (undefined2)uRam2cc99a6c;
      uStack_31 = (undefined1)((uint)uRam2cc99a6c >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc99a6c >> 0x18);
      uStack_2c = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda7258,2);
      uStack_34 = 10;
      uStack_2f = uRam2ccb0870;
      uStack_33 = (undefined2)uRam2ccb086c;
      uStack_31 = (undefined1)((uint)uRam2ccb086c >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2ccb086c >> 0x18);
      uStack_2e = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda7238,2);
      puVar5 = (undefined4 *)FUN_0c689664(0x10);
      uStack_30 = 0xe;
      uStack_2f = 0;
      uStack_2e = 0;
      uStack_2d = 0;
      *(undefined1 *)((int)puVar5 + 0xe) = 0;
      uVar8 = uRam2cc99a78;
      uVar4 = uRam2cc99a74;
      uStack_2c = SUB41(puVar5,0);
      uStack_2b = (undefined1)((uint)puVar5 >> 8);
      uStack_2a = (undefined2)((uint)puVar5 >> 0x10);
      puVar5[2] = uRam2cc99a7c;
      uVar1 = uRam2cc99a80;
      uStack_34 = 0x11;
      uStack_33 = 0;
      uStack_31 = 0;
      *puVar5 = uVar4;
      puVar5[1] = uVar8;
      *(undefined2 *)(puVar5 + 3) = uVar1;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda71e8,5);
      FUN_0c688864(puVar5,0x10);
      uStack_34 = 8;
      uStack_33 = (undefined2)uRam2cb9e780;
      uStack_31 = (undefined1)((uint)uRam2cb9e780 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cb9e780 >> 0x18);
      uStack_2f = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda71c8,2);
      uStack_34 = 0x10;
      uStack_33 = (undefined2)uRam2cc99a84;
      uStack_31 = (undefined1)((uint)uRam2cc99a84 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cc99a84 >> 0x18);
      uStack_2f = (undefined1)uRam2cc99a88;
      uStack_2e = (undefined1)((uint)uRam2cc99a88 >> 8);
      uStack_2d = (undefined1)((uint)uRam2cc99a88 >> 0x10);
      uStack_2c = (undefined1)((uint)uRam2cc99a88 >> 0x18);
      uStack_2b = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda7168,6);
      uStack_34 = 10;
      uStack_2f = uRam2cbe1130;
      uStack_33 = (undefined2)uRam2cbe112c;
      uStack_31 = (undefined1)((uint)uRam2cbe112c >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2cbe112c >> 0x18);
      uStack_2e = 0;
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda7158,1);
      uStack_2d = 0;
      uStack_34 = 0xc;
      uStack_33 = (undefined2)uRam2ccaad74;
      uStack_31 = (undefined1)((uint)uRam2ccaad74 >> 0x10);
      uStack_30 = (undefined1)((uint)uRam2ccaad74 >> 0x18);
      uStack_2f = (undefined1)uRam2ccaad78;
      uStack_2e = (undefined1)((ushort)uRam2ccaad78 >> 8);
      FUN_0c7f5da0(uVar2,&uStack_34,0x2cda7148,1);
      return;
    }
    piVar13 = (int *)piVar6[2];
    piVar9 = (int *)*piVar13;
    if (piVar6 == piVar9) {
      piVar9 = (int *)piVar13[1];
      if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar6 != piVar7) {
          piVar7 = (int *)piVar6[1];
          iVar3 = *piVar7;
          piVar6[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar6;
            piVar13 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar13;
          piVar14 = (int *)*piVar13;
          if (piVar6 == piVar14) {
            *piVar13 = (int)piVar7;
          }
          if (piVar6 != piVar14) {
            piVar13[1] = (int)piVar7;
          }
          *piVar7 = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar13 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar11 = *piVar13;
        iVar3 = *(int *)(iVar11 + 4);
        *piVar13 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar13;
        }
        piVar7 = (int *)piVar13[2];
        *(int **)(iVar11 + 8) = piVar7;
        piVar14 = (int *)*piVar7;
        if (piVar14 == piVar13) {
          *piVar7 = iVar11;
        }
        if (piVar14 != piVar13) {
          piVar7[1] = iVar11;
        }
        *(int **)(iVar11 + 4) = piVar13;
        piVar13[2] = iVar11;
        goto LAB_0c7f791e;
      }
    }
    else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
      if ((int *)*piVar6 == piVar7) {
        iVar3 = piVar7[1];
        *piVar6 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar6;
          piVar13 = (int *)piVar6[2];
        }
        piVar7[2] = (int)piVar13;
        piVar14 = (int *)*piVar13;
        if (piVar6 == piVar14) {
          *piVar13 = (int)piVar7;
        }
        if (piVar6 != piVar14) {
          piVar13[1] = (int)piVar7;
        }
        piVar7[1] = (int)piVar6;
        piVar6[2] = (int)piVar7;
        piVar13 = (int *)piVar7[2];
        piVar6 = piVar7;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(undefined1 *)(piVar13 + 3) = 0;
      piVar7 = (int *)piVar13[1];
      iVar3 = *piVar7;
      piVar13[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar13;
      }
      puVar5 = (undefined4 *)piVar13[2];
      piVar7[2] = (int)puVar5;
      piVar14 = (int *)*puVar5;
      if (piVar14 == piVar13) {
        *puVar5 = piVar7;
      }
      if (piVar14 != piVar13) {
        puVar5[1] = piVar7;
      }
      *piVar7 = (int)piVar13;
      piVar13[2] = (int)piVar7;
      goto LAB_0c7f791e;
    }
    *(undefined1 *)(piVar6 + 3) = 1;
    bVar17 = piVar14 == piVar13;
    *(bool *)(piVar13 + 3) = piVar14 == piVar13;
    *(undefined1 *)(piVar9 + 3) = 1;
    piVar7 = piVar13;
  } while( true );
LAB_0c7f77b0:
  piVar16 = (int *)*piVar16;
  goto joined_r0x0c7f7592;
}


