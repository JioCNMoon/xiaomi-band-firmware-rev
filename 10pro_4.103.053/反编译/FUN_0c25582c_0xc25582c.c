// FUN_0c25582c @ 0xc25582c  (thumb)

undefined4
FUN_0c25582c(int param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,uint param_6,
            int param_7)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  uVar3 = param_6;
  if (param_7 != 0) {
    do {
      if (param_4 - 2U < 2) goto LAB_0c2559b0;
      piVar2 = param_5;
      if (param_6 != 0xffffffff) {
        if (param_6 != 2) goto LAB_0c2559b0;
        piVar2 = (int *)0x0;
      }
      if (param_4 != -1) {
        return 1;
      }
      if (*(short *)((int)param_3 + 6) != 0x29) goto LAB_0c25585e;
      piVar2 = (int *)FUN_0c22c3a8(param_1,&uStack_38,param_3,0xffffffff,0x62);
      if (piVar2 == (int *)0x0) {
        return 0xffffffff;
      }
      param_3 = (int *)*piVar2;
      param_4 = piVar2[1];
    } while (iStack_34 == 3);
LAB_0c255910:
    uStack_24 = param_6;
    piStack_28 = param_5;
    piStack_30 = param_3;
    iStack_2c = param_4;
    uVar8 = FUN_0c2211e8(param_1,&piStack_30,uStack_38,iStack_34,*(undefined8 *)(piVar2 + 2),2,
                         &piStack_30);
    iVar7 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar7 == 6) {
      return 0xffffffff;
    }
    iVar7 = FUN_0c215e58(param_1,iVar7,(int)uVar8,iVar7);
    if (iVar7 == 0) {
      if (param_7 != 0) {
        FUN_0c22687c(param_1,0x2cbe2db0);
        return 0xffffffff;
      }
      return 0;
    }
    iVar5 = *piVar2;
    iVar6 = piVar2[1];
    iVar7 = iVar6 + 1;
    if (iVar7 == 0) {
      if (*(short *)(iVar5 + 6) == 0x29) {
        uVar9 = FUN_0c224910(param_1);
        if ((int)uVar9 < 0) {
          return 0xffffffff;
        }
      }
      else {
        uVar9 = (ulonglong)CONCAT24(*(short *)(iVar5 + 6),(uint)*(byte *)(iVar5 + 5)) &
                0xffffffff00000001;
      }
      iVar7 = (int)(uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        return 1;
      }
      iVar5 = *piVar2;
      iVar6 = piVar2[1];
    }
    uVar8 = FUN_0c254a28(param_1,iVar7,iVar5,iVar6);
    iVar7 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar7 == 6) {
      return 0xffffffff;
    }
    if (param_5 != (int *)uVar8) {
      FUN_0c214a60(param_1,iVar7,(int *)uVar8,iVar7);
      FUN_0c22687c(param_1,0x2cbe2d3c);
      return 0xffffffff;
    }
    FUN_0c214a60(param_1,iVar7,param_5,iVar7);
    return 1;
  }
  if (param_4 == -1) {
    if (param_6 == 0xffffffff) goto LAB_0c2558e4;
    if (param_6 == 2) {
      piVar2 = (int *)0x0;
      do {
        if (*(short *)((int)param_3 + 6) != 0x29) {
LAB_0c25585e:
          if (*(int **)(param_3[4] + 0x2c) == piVar2) {
            return 1;
          }
          if (-1 < (int)((uint)*(byte *)((int)param_3 + 5) << 0x1f)) {
            if (param_7 != 0) {
              FUN_0c22687c(param_1,0x2cbe211c);
              return 0xffffffff;
            }
            return 0;
          }
          piVar4 = piVar2;
          if (piVar2 != (int *)0x0) {
            do {
              if (piVar4 == param_3) {
                if (param_7 != 0) {
                  FUN_0c22687c(param_1,0x2cbe2dc8);
                  return 0xffffffff;
                }
                return 0;
              }
              piVar1 = piVar4 + 4;
              piVar4 = *(int **)(*piVar1 + 0x2c);
            } while (*(int **)(*piVar1 + 0x2c) != (int *)0x0);
            if (0xfffffff4 < uVar3) {
              *param_5 = *param_5 + 1;
            }
          }
          uVar8 = FUN_0c236d60(param_1,param_3,0);
          if ((int)uVar8 != 0) {
            return 0xffffffff;
          }
          iVar7 = param_3[4];
          piVar4 = *(int **)(iVar7 + 0x2c);
          if ((piVar4 != (int *)0x0) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar4,
                         0xffffffff);
          }
          *(int **)(iVar7 + 0x2c) = piVar2;
          return 1;
        }
        piVar2 = (int *)FUN_0c22c3a8(param_1,&uStack_38,param_3,0xffffffff,0x62);
        if (piVar2 == (int *)0x0) {
          return 0xffffffff;
        }
        param_3 = (int *)*piVar2;
        param_4 = piVar2[1];
        if (iStack_34 != 3) goto LAB_0c255910;
        if (param_4 != -1) break;
        uVar3 = 2;
        piVar2 = (int *)0x0;
        if (param_6 == 0xffffffff) {
LAB_0c2558e4:
          uVar3 = 0xffffffff;
          piVar2 = param_5;
        }
      } while( true );
    }
  }
LAB_0c2559b0:
  FUN_0c22687c(param_1,0x2cbe2f54);
  return 0xffffffff;
}


