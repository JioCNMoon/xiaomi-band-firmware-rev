// FUN_0c20ce24 @ 0xc20ce24  (thumb)

undefined4 FUN_0c20ce24(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int aiStack_68 [17];
  
  param_3 = param_3 + 0xc;
  iVar4 = param_1[0x10];
  iVar5 = *param_1;
  if (param_3 == -0x35) {
    if (param_4 == 0) {
      do {
        if (param_1[4] == 0xffffff83) {
          iVar2 = param_1[8];
          if (param_1[10] != 0) goto LAB_0c20d136;
          if (iVar2 < 0xd4) {
            if (iVar2 == 0x29) goto LAB_0c20cf4e;
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar2 * 4);
            *piVar3 = *piVar3 + 1;
          }
          iVar6 = FUN_0c20305c(param_1);
          if ((iVar6 != 0) || (iVar6 = FUN_0c204b6c(param_1,iVar2,0xffffffcb), iVar6 != 0))
          goto LAB_0c20cf70;
          if (param_1[4] != 0x3d) goto LAB_0c20d294;
          iVar6 = FUN_0c20305c(param_1);
          if ((iVar6 != 0) || (iVar6 = FUN_0c20ae9c(param_1,param_2), iVar6 != 0))
          goto LAB_0c20cf70;
          FUN_0c1b7140(param_1,iVar2);
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c21a158(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c21a21c(iVar7,0xbb);
          aiStack_68[0] = iVar2;
          if (iVar2 < 0xd4) {
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,2);
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar2 * 4);
            *piVar3 = *piVar3 + 1;
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,2);
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar2 * 4);
            iVar2 = *piVar3 + -1;
            *piVar3 = iVar2;
            if (iVar2 < 1) {
              FUN_0c1b3ab0();
            }
          }
        }
        else {
          if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
             (iVar2 = FUN_0c203e7c(param_1,&uStack_6c,0), iVar2 != 0x3d)) goto LAB_0c20ce58;
          iVar2 = param_1[0x10];
          iVar6 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar6,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c21a158(iVar6,aiStack_68,4);
            *(int *)(iVar2 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c21a21c(iVar6,6);
          iVar2 = FUN_0c20bf70(param_1,0xffffffcb,0,1,uStack_6c & 2,1);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
        }
        if (param_1[4] != 0x2c) {
          return 0;
        }
        iVar2 = FUN_0c20305c(param_1);
      } while (iVar2 == 0);
    }
    else {
      do {
        if (param_1[4] == 0xffffff83) {
          iVar2 = param_1[8];
          if (param_1[10] != 0) goto LAB_0c20d136;
          if (iVar2 < 0xd4) {
            if (iVar2 == 0x29) goto LAB_0c20cf4e;
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar2 * 4);
            *piVar3 = *piVar3 + 1;
          }
          iVar6 = FUN_0c20305c(param_1);
          if (((iVar6 != 0) || (iVar6 = FUN_0c204b6c(param_1,iVar2,0xffffffcb), iVar6 != 0)) ||
             (iVar6 = FUN_0c202278(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),iVar2,
                                   iVar2,0), iVar6 == 0)) goto LAB_0c20cf70;
          if (param_1[4] != 0x3d) goto LAB_0c20d294;
          iVar6 = FUN_0c20305c(param_1);
          if ((iVar6 != 0) || (iVar6 = FUN_0c20ae9c(param_1,param_2), iVar6 != 0))
          goto LAB_0c20cf70;
          FUN_0c1b7140(param_1,iVar2);
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c21a158(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c21a21c(iVar7,0xbb);
          aiStack_68[0] = iVar2;
          if (iVar2 < 0xd4) {
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,2);
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar2 * 4);
            *piVar3 = *piVar3 + 1;
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,2);
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar2 * 4);
            iVar2 = *piVar3 + -1;
            *piVar3 = iVar2;
            if (iVar2 < 1) {
              FUN_0c1b3ab0();
            }
          }
        }
        else {
          if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
             (iVar2 = FUN_0c203e7c(param_1,&uStack_6c,0), iVar2 != 0x3d)) goto LAB_0c20ce58;
          iVar2 = param_1[0x10];
          iVar6 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar6,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c21a158(iVar6,aiStack_68,4);
            *(int *)(iVar2 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c21a21c(iVar6,6);
          iVar2 = FUN_0c20bf70(param_1,0xffffffcb,0,1,uStack_6c & 2,1);
          if (iVar2 < 0) {
            return 0xffffffff;
          }
        }
        if (param_1[4] != 0x2c) {
          return 0;
        }
        iVar2 = FUN_0c20305c(param_1);
      } while (iVar2 == 0);
    }
  }
  else {
    do {
      if (param_1[4] == 0xffffff83) {
        iVar2 = param_1[8];
        if (param_1[10] != 0) {
LAB_0c20d136:
          uVar1 = FUN_0c1b4970(*(undefined4 *)(*param_1 + 0x10),aiStack_68,iVar2);
          uVar1 = FUN_0c202220(param_1,0x2cb3bfe0,uVar1);
          return uVar1;
        }
        if (iVar2 < 0xd4) {
          if ((iVar2 == 0x29) && (param_3 == -0x2d)) {
LAB_0c20cf4e:
            FUN_0c202220(param_1,0x2cb3cb0c);
            return 0xffffffff;
          }
        }
        else {
          piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar2 * 4);
          *piVar3 = *piVar3 + 1;
        }
        iVar6 = FUN_0c20305c(param_1);
        if (((iVar6 != 0) || (iVar6 = FUN_0c204b6c(param_1,iVar2,param_3), iVar6 != 0)) ||
           ((param_4 != 0 &&
            (iVar6 = FUN_0c202278(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),iVar2,
                                  iVar2,0), iVar6 == 0)))) goto LAB_0c20cf70;
        if (param_1[4] == 0x3d) {
          iVar6 = FUN_0c20305c(param_1);
          if (iVar6 != 0) goto LAB_0c20cf70;
          if (param_3 != -0x4f) {
            iVar6 = FUN_0c20ae9c(param_1,param_2);
            if (iVar6 == 0) {
              FUN_0c1b7140(param_1,iVar2);
              if (param_3 == -0x2d) {
                uVar1 = 0xbb;
              }
              else {
                uVar1 = 0xb7;
              }
              iVar6 = param_1[0x10];
              iVar7 = iVar6 + 0x100;
              if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
                FUN_0c21a21c(iVar7,0xc0);
                aiStack_68[0] = param_1[1];
                FUN_0c21a158(iVar7,aiStack_68,4);
                *(int *)(iVar6 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
              FUN_0c21a21c(iVar7,uVar1);
              goto joined_r0x0c20cff8;
            }
            goto LAB_0c20cf70;
          }
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c21a158(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c21a21c(iVar7,0xb6);
          if (0xd3 < iVar2) {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar2 * 4);
            *piVar3 = *piVar3 + 1;
          }
          aiStack_68[0] = iVar2;
          FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,4);
          aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
          FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,2);
          iVar6 = FUN_0c20418c(param_1,&uStack_74,&uStack_70,aiStack_68,&uStack_6c,0,0,0x3d);
          if (iVar6 < 0) goto LAB_0c20cf70;
          iVar7 = FUN_0c20ae9c(param_1,param_2);
          iVar6 = aiStack_68[0];
          if (iVar7 != 0) {
            if (0xd3 < aiStack_68[0]) {
              FUN_0c1b64b4(*(undefined4 *)(iVar5 + 0x10),aiStack_68[0]);
            }
            goto LAB_0c20cf70;
          }
          FUN_0c1b7140(param_1,iVar2);
          FUN_0c1b724c(param_1,uStack_74,uStack_70,iVar6,uStack_6c,0,0);
        }
        else if (param_3 == -0x2d) {
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c21a158(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c21a21c(iVar7,6);
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c21a158(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c21a21c(iVar7,0xbb);
joined_r0x0c20cff8:
          if (0xd3 < iVar2) {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar2 * 4);
            *piVar3 = *piVar3 + 1;
          }
          aiStack_68[0] = iVar2;
          FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,4);
          aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
          FUN_0c21a158(param_1[0x10] + 0x100,aiStack_68,2);
        }
        if ((iVar2 < 0xd4) ||
           (piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar2 * 4),
           iVar2 = *piVar3 + -1, *piVar3 = iVar2, 0 < iVar2)) goto LAB_0c20ceb2;
        FUN_0c1b3ab0();
        iVar2 = param_1[4];
      }
      else {
        if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
           (iVar2 = FUN_0c203e7c(param_1,&uStack_6c,0), iVar2 != 0x3d)) {
LAB_0c20ce58:
          uVar1 = FUN_0c202220(param_1,0x2cb3c3a8);
          return uVar1;
        }
        iVar2 = param_1[0x10];
        iVar6 = iVar2 + 0x100;
        if (param_1[1] != *(int *)(iVar2 + 0x11c)) {
          FUN_0c21a21c(iVar6,0xc0);
          aiStack_68[0] = param_1[1];
          FUN_0c21a158(iVar6,aiStack_68,4);
          *(int *)(iVar2 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c21a21c(iVar6,6);
        iVar2 = FUN_0c20bf70(param_1,param_3,0,1,uStack_6c & 2,1);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
LAB_0c20ceb2:
        iVar2 = param_1[4];
      }
      if (iVar2 != 0x2c) {
        return 0;
      }
      iVar2 = FUN_0c20305c(param_1);
    } while (iVar2 == 0);
  }
  return 0xffffffff;
LAB_0c20d294:
  FUN_0c202220(param_1,0x2cb3cb34);
LAB_0c20cf70:
  if (iVar2 < 0xd4) {
    return 0xffffffff;
  }
  FUN_0c1b64b4(*(undefined4 *)(iVar5 + 0x10),iVar2);
  return 0xffffffff;
}


