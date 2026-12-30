// FUN_0c20bb98 @ 0xc20bb98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20bb98(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  
  iVar2 = *param_1;
  if (param_2 == 0) {
    if (param_1[4] == -0x7e) {
      iVar7 = 0;
      do {
        piVar10 = (int *)param_1[8];
        uVar8 = param_1[9];
        iStack_50 = param_1[4];
        iStack_4c = param_1[5];
        iStack_48 = param_1[6];
        iStack_44 = param_1[7];
        uStack_40 = *(undefined8 *)(param_1 + 8);
        iStack_38 = param_1[10];
        iStack_34 = param_1[0xb];
        iVar5 = param_1[6] + 1;
        iStack_58 = iVar5;
        if ((0xfffffff4 < uVar8) && (iVar3 = *piVar10, *piVar10 = iVar3 + -1, iVar3 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iVar2 + 0x10),iVar2,piVar10,uVar8);
        }
        param_1[8] = 0;
        param_1[9] = 3;
        uVar13 = FUN_0c204de4(param_1,1,iVar5,&iStack_50,&iStack_58);
        if ((int)uVar13 != 0) {
          return 0xffffffff;
        }
        piVar10 = (int *)uStack_40;
        uVar8 = uStack_40._4_4_;
        if (((((int *)uStack_40)[1] & 0x7fffffffU) == 0) && (iVar7 != 0)) {
          if (0xfffffff4 < uStack_40._4_4_) {
            iVar3 = *(int *)uStack_40;
            iVar5 = *param_1;
            *(int *)uStack_40 = iVar3 + -1;
            if (iVar3 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),iVar5,(int *)uStack_40,uStack_40._4_4_);
            }
          }
          iVar5 = param_1[10];
        }
        else {
          iVar5 = FUN_0c1d0e88(param_1,(int)((ulonglong)uVar13 >> 0x20),(int *)uStack_40,
                               uStack_40._4_4_,1);
          iVar3 = *param_1;
          if ((0xfffffff4 < uVar8) && (iVar4 = *piVar10, *piVar10 = iVar4 + -1, iVar4 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),iVar3,piVar10,uVar8);
          }
          if (iVar5 != 0) {
            return 0xffffffff;
          }
          iVar5 = param_1[10];
          if (iVar7 == 0) {
            if (iVar5 == 0x60) goto LAB_0c20bef6;
            iVar5 = param_1[0x10];
            iVar3 = iVar5 + 0x100;
            if (param_1[1] != *(int *)(iVar5 + 0x11c)) {
              FUN_0c21a21c(iVar3,0xc0);
              iStack_54 = param_1[1];
              FUN_0c21a158(iVar3,&iStack_54,4);
              *(int *)(iVar5 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
            FUN_0c21a21c(iVar3,0x42);
            iStack_54 = 0x5e;
            FUN_0c21a158(param_1[0x10] + 0x100,&iStack_54,4);
            iVar5 = param_1[10];
          }
          iVar7 = iVar7 + 1;
        }
        if (iVar5 == 0x60) {
          FUN_0c1b3f50(param_1,0x24);
          iStack_54 = CONCAT22(iStack_54._2_2_,(short)iVar7 + -1);
          FUN_0c21a158(param_1[0x10] + 0x100,&iStack_54,2);
          goto LAB_0c20bef6;
        }
        iVar5 = FUN_0c20305c(param_1);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        iVar5 = FUN_0c20b77c(param_1,1);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        iVar7 = iVar7 + 1;
        if (param_1[4] != 0x7d) goto LAB_0c20bf08;
        FUN_0c1b952c(param_1,param_1 + 4);
        param_1[0xc] = 0;
        param_1[1] = param_1[5];
        iVar5 = FGh(param_1,param_1[0xe]);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
      } while (param_1[4] == -0x7e);
    }
LAB_0c20bce0:
    uVar1 = FUN_0c202220(param_1,0x2cb3bf24,0xffffff82);
    return uVar1;
  }
  **(int **)(iVar2 + 0x24) = **(int **)(iVar2 + 0x24) + 1;
  uVar14 = FUN_0c1f02fc(iVar2);
  iVar7 = (int)(uVar14 >> 0x20);
  piVar10 = (int *)uVar14;
  if (iVar7 != 6) {
    iVar5 = FUN_0c1d0e88(param_1,0,piVar10,iVar7,0);
    if ((0xfffffff4ffffffff < uVar14) && (iVar3 = *piVar10, *piVar10 = iVar3 + -1, iVar3 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(iVar2 + 0x10),iVar2,piVar10,iVar7);
    }
    if (iVar5 == 0) {
      **(int **)(iVar2 + 0x24) = **(int **)(iVar2 + 0x24) + 1;
      uVar13 = FUN_0c1f02fc(iVar2);
      iVar5 = (int)((ulonglong)uVar13 >> 0x20);
      if ((iVar5 != 6) && (iVar3 = FUN_0c1c8f68(iVar2,iVar5,piVar10,iVar7,0x72), -1 < iVar3)) {
        if (param_1[4] == -0x7e) {
          uVar8 = 0;
          iVar3 = 0;
          do {
            piVar11 = (int *)param_1[8];
            uVar9 = param_1[9];
            iStack_50 = param_1[4];
            iStack_4c = param_1[5];
            iStack_48 = param_1[6];
            iStack_44 = param_1[7];
            iVar4 = param_1[9];
            iStack_38 = param_1[10];
            iStack_34 = param_1[0xb];
            iVar6 = param_1[6];
                    /* WARNING: Ignoring partial resolution of indirect */
            uStack_40._0_4_ = (int *)param_1[8];
            if (0xfffffff4 < uVar9) {
              *piVar11 = *piVar11 + 1;
            }
            iStack_58 = iVar6 + 1;
            iVar4 = FUN_0c1c9408(iVar2,iVar4,(int)uVar13,iVar5,uVar8,iVar3,piVar11,uVar9,0x4004);
            if (iVar4 < 0) {
              return 0xffffffff;
            }
            uVar15 = FUN_0c204de4(param_1,0,iVar6 + 1,&iStack_50,&iStack_58);
            if ((int)uVar15 == 0) {
            }
            else {
              uStack_40._0_4_ = (int *)0x0;
              uStack_40._4_4_ = 3;
              uStack_40 = 0x300000000;
            }
            uVar15 = FUN_0c1c9408(iVar2,(int)((ulonglong)uVar15 >> 0x20),piVar10,iVar7,uVar8,iVar3,
                                  (int *)uStack_40,uStack_40._4_4_,0x4004);
            if ((int)uVar15 < 0) {
              return 0xffffffff;
            }
            if (param_1[10] == 0x60) {
              FUN_0c1db8e4(iVar2,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,iVar5);
              FUN_0c1db8e4(iVar2,extraout_r1,piVar10,iVar7);
              *param_3 = uVar8 + 1;
LAB_0c20bef6:
              uVar1 = FUN_0c20305c(param_1);
              return uVar1;
            }
            iVar4 = FUN_0c20305c(param_1);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            iVar4 = FUN_0c20b77c(param_1,1);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            if (param_1[4] != 0x7d) {
LAB_0c20bf08:
              uVar1 = FUN_0c202220(param_1,_FUN_0c20bf6c);
              return uVar1;
            }
            FUN_0c1b952c(param_1,param_1 + 4);
            param_1[0xc] = 0;
            param_1[1] = param_1[5];
            iVar4 = FGh(param_1,param_1[0xe]);
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            bVar12 = 0xfffffffe < uVar8;
            uVar8 = uVar8 + 1;
            iVar3 = iVar3 + (uint)bVar12;
          } while (param_1[4] == -0x7e);
        }
        goto LAB_0c20bce0;
      }
    }
  }
  return 0xffffffff;
}


