// FUN_0c269ac4 @ 0xc269ac4  (thumb)

undefined4 FUN_0c269ac4(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int aiStack_68 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar4 = param_1[0x10];
  iVar5 = *param_1;
  if (param_3 == -0x35) {
    if (param_4 == 0) {
      do {
        if (param_1[4] == 0xffffff83) {
          iVar1 = param_1[8];
          if (param_1[10] != 0) goto LAB_0c269dca;
          if (iVar1 < 0xd4) {
            if (iVar1 == 0x29) goto LAB_0c269be2;
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar1 * 4);
            *piVar3 = *piVar3 + 1;
          }
          iVar6 = FUN_0c25fc14(param_1);
          if ((iVar6 != 0) || (iVar6 = FUN_0c261740(param_1,iVar1,0xffffffcb), iVar6 != 0))
          goto LAB_0c269c04;
          if (param_1[4] != 0x3d) goto LAB_0c269f28;
          iVar6 = FUN_0c25fc14(param_1);
          if ((iVar6 != 0) || (iVar6 = FUN_0c267b24(param_1,param_2), iVar6 != 0))
          goto LAB_0c269c04;
          FUN_0c212ff8(param_1,iVar1);
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c276d7c(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c276e3c(iVar7,0xbb);
          aiStack_68[0] = iVar1;
          if (iVar1 < 0xd4) {
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68);
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar1 * 4);
            *piVar3 = *piVar3 + 1;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68);
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar1 * 4);
            iVar1 = *piVar3 + -1;
            *piVar3 = iVar1;
            if (iVar1 < 1) {
              FUN_0c210220();
            }
          }
        }
        else {
          if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
             (iVar1 = FUN_0c260a24(param_1,&uStack_6c), iVar1 != 0x3d)) goto code_r0x0c25ede8;
          iVar1 = param_1[0x10];
          iVar6 = iVar1 + 0x100;
          if (*(int *)(iVar1 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar6,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c276d7c(iVar6,aiStack_68,4);
            *(int *)(iVar1 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
          FUN_0c276e3c(iVar6,6);
          iVar1 = FUN_0c268c30(param_1,0xffffffcb,0,1,uStack_6c & 2,1);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
        }
        if (param_1[4] != 0x2c) {
          return 0;
        }
        iVar1 = FUN_0c25fc14(param_1);
      } while (iVar1 == 0);
    }
    else {
      do {
        if (param_1[4] == 0xffffff83) {
          iVar1 = param_1[8];
          if (param_1[10] != 0) goto LAB_0c269dca;
          if (iVar1 < 0xd4) {
            if (iVar1 == 0x29) goto LAB_0c269be2;
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar1 * 4);
            *piVar3 = *piVar3 + 1;
          }
          iVar6 = FUN_0c25fc14(param_1);
          if (((iVar6 != 0) || (iVar6 = FUN_0c261740(param_1,iVar1,0xffffffcb), iVar6 != 0)) ||
             (iVar6 = FUN_0c25ee40(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),iVar1,
                                   iVar1,0), iVar6 == 0)) goto LAB_0c269c04;
          if (param_1[4] != 0x3d) goto LAB_0c269f28;
          iVar6 = FUN_0c25fc14(param_1);
          if ((iVar6 != 0) || (iVar6 = FUN_0c267b24(param_1,param_2), iVar6 != 0))
          goto LAB_0c269c04;
          FUN_0c212ff8(param_1,iVar1);
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c276d7c(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c276e3c(iVar7,0xbb);
          aiStack_68[0] = iVar1;
          if (iVar1 < 0xd4) {
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68);
          }
          else {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar1 * 4);
            *piVar3 = *piVar3 + 1;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68,4);
            aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68);
            piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar1 * 4);
            iVar1 = *piVar3 + -1;
            *piVar3 = iVar1;
            if (iVar1 < 1) {
              FUN_0c210220();
            }
          }
        }
        else {
          if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
             (iVar1 = FUN_0c260a24(param_1,&uStack_6c), iVar1 != 0x3d)) goto code_r0x0c25ede8;
          iVar1 = param_1[0x10];
          iVar6 = iVar1 + 0x100;
          if (*(int *)(iVar1 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar6,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c276d7c(iVar6,aiStack_68,4);
            *(int *)(iVar1 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
          FUN_0c276e3c(iVar6,6);
          iVar1 = FUN_0c268c30(param_1,0xffffffcb,0,1,uStack_6c & 2,1);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
        }
        if (param_1[4] != 0x2c) {
          return 0;
        }
        iVar1 = FUN_0c25fc14(param_1);
      } while (iVar1 == 0);
    }
  }
  else {
    do {
      if (param_1[4] == 0xffffff83) {
        iVar1 = param_1[8];
        if (param_1[10] != 0) {
LAB_0c269dca:
          uVar2 = FUN_0c211018(*(undefined4 *)(*param_1 + 0x10),aiStack_68,iVar1);
          uVar2 = FUN_0c25ede8(param_1,0x2cbe3380,uVar2);
          return uVar2;
        }
        if (iVar1 < 0xd4) {
          if ((iVar1 == 0x29) && (param_3 == -0x2d)) {
LAB_0c269be2:
            FUN_0c25ede8(param_1,0x2cbe3eac);
            return 0xffffffff;
          }
        }
        else {
          piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar1 * 4);
          *piVar3 = *piVar3 + 1;
        }
        iVar6 = FUN_0c25fc14(param_1);
        if (((iVar6 != 0) || (iVar6 = FUN_0c261740(param_1,iVar1), iVar6 != 0)) ||
           ((param_4 != 0 &&
            (iVar6 = FUN_0c25ee40(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),iVar1,
                                  iVar1,0), iVar6 == 0)))) goto LAB_0c269c04;
        if (param_1[4] == 0x3d) {
          iVar6 = FUN_0c25fc14(param_1);
          if (iVar6 != 0) goto LAB_0c269c04;
          if (param_3 != -0x4f) {
            iVar6 = FUN_0c267b24(param_1,param_2);
            if (iVar6 == 0) {
              FUN_0c212ff8(param_1,iVar1);
              if (param_3 == -0x2d) {
                uVar2 = 0xbb;
              }
              else {
                uVar2 = 0xb7;
              }
              iVar6 = param_1[0x10];
              iVar7 = iVar6 + 0x100;
              if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
                FUN_0c276e3c(iVar7,0xc0);
                aiStack_68[0] = param_1[1];
                FUN_0c276d7c(iVar7,aiStack_68,4);
                *(int *)(iVar6 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
              FUN_0c276e3c(iVar7,uVar2);
              goto joined_r0x0c269c8c;
            }
            goto LAB_0c269c04;
          }
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c276d7c(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c276e3c(iVar7,0xb6);
          if (0xd3 < iVar1) {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar1 * 4);
            *piVar3 = *piVar3 + 1;
          }
          aiStack_68[0] = iVar1;
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68,4);
          aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68,2);
          iVar6 = FUN_0c260d44(param_1,&uStack_74,&uStack_70,aiStack_68,&uStack_6c,0,0,0x3d);
          if (iVar6 < 0) goto LAB_0c269c04;
          iVar7 = FUN_0c267b24(param_1,param_2);
          iVar6 = aiStack_68[0];
          if (iVar7 != 0) {
            if (0xd3 < aiStack_68[0]) {
              FUN_0c212368(*(undefined4 *)(iVar5 + 0x10),aiStack_68[0]);
            }
            goto LAB_0c269c04;
          }
          FUN_0c212ff8(param_1,iVar1);
          FUN_0c213104(param_1,uStack_74,uStack_70,iVar6,uStack_6c,0,0);
        }
        else if (param_3 == -0x2d) {
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c276d7c(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c276e3c(iVar7,6);
          iVar6 = param_1[0x10];
          iVar7 = iVar6 + 0x100;
          if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar7,0xc0);
            aiStack_68[0] = param_1[1];
            FUN_0c276d7c(iVar7,aiStack_68,4);
            *(int *)(iVar6 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
          FUN_0c276e3c(iVar7,0xbb);
joined_r0x0c269c8c:
          if (0xd3 < iVar1) {
            piVar3 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar1 * 4);
            *piVar3 = *piVar3 + 1;
          }
          aiStack_68[0] = iVar1;
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68,4);
          aiStack_68[0] = CONCAT22(aiStack_68[0]._2_2_,(short)*(undefined4 *)(iVar4 + 0xbc));
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_68);
        }
        if ((iVar1 < 0xd4) ||
           (piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x10) + 0x38) + iVar1 * 4),
           iVar1 = *piVar3 + -1, *piVar3 = iVar1, 0 < iVar1)) goto LAB_0c269b4e;
        FUN_0c210220();
        iVar1 = param_1[4];
      }
      else {
        if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
           (iVar1 = FUN_0c260a24(param_1,&uStack_6c), iVar1 != 0x3d)) {
code_r0x0c25ede8:
          iStack_38 = 0;
          iVar4 = *param_1;
          FUN_0c23cb50(iVar4,3,0x2cbe3748);
          iStack_30 = param_1[0x10];
          if (iStack_30 != 0) {
            iStack_30 = *(int *)(iStack_30 + 0x68);
            if (iStack_30 != 0) {
              iStack_30 = 1;
            }
            iStack_30 = iStack_30 << 1;
          }
          iStack_34 = param_1[2];
          iStack_38 = param_1[3];
          FUN_0c225c98(iVar4,iStack_30,*(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x80),
                       *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x84));
          return 0xffffffff;
        }
        iVar1 = param_1[0x10];
        iVar6 = iVar1 + 0x100;
        if (param_1[1] != *(int *)(iVar1 + 0x11c)) {
          FUN_0c276e3c(iVar6,0xc0);
          aiStack_68[0] = param_1[1];
          FUN_0c276d7c(iVar6,aiStack_68,4);
          *(int *)(iVar1 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
        FUN_0c276e3c(iVar6,6);
        iVar1 = FUN_0c268c30(param_1,param_3,0,1,uStack_6c & 2,1);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
LAB_0c269b4e:
        iVar1 = param_1[4];
      }
      if (iVar1 != 0x2c) {
        return 0;
      }
      iVar1 = FUN_0c25fc14(param_1);
    } while (iVar1 == 0);
  }
  return 0xffffffff;
LAB_0c269f28:
  FUN_0c25ede8(param_1,0x2cbe3ed4);
LAB_0c269c04:
  if (iVar1 < 0xd4) {
    return 0xffffffff;
  }
  FUN_0c212368(*(undefined4 *)(iVar5 + 0x10),iVar1);
  return 0xffffffff;
}


