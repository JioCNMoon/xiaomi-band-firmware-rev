// FUN_0c1f9154 @ 0xc1f9154  (thumb)

undefined4
FUN_0c1f9154(int param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,uint param_6,
            int param_7)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  piVar2 = param_5;
  if (param_7 == 0) {
    if (param_4 != -1) goto LAB_0c1f92c8;
    if (param_6 != 0xffffffff) {
      if (param_6 != 2) goto LAB_0c1f92c8;
      piVar2 = (int *)0x0;
    }
  }
  else {
    if (param_4 - 2U < 2) {
LAB_0c1f92c8:
      ActResBP(param_1,0x2cb3bc8c);
      return 0xffffffff;
    }
    if (param_6 != 0xffffffff) {
      if (param_6 != 2) goto LAB_0c1f92c8;
      piVar2 = (int *)0x0;
    }
    if (param_4 != -1) {
      return 1;
    }
  }
  if (*(short *)((int)param_3 + 6) == 0x29) {
    piVar2 = (int *)FUN_0c1cfd74(param_1,&uStack_38,param_3,0xffffffff,0x62);
    if (piVar2 != (int *)0x0) {
      iStack_30 = *piVar2;
      iStack_2c = piVar2[1];
      if (iStack_34 == 3) {
        uVar3 = FUN_0c1f9154(param_1,iStack_2c,iStack_30,iStack_2c,param_5,param_6,param_7);
        return uVar3;
      }
      piStack_28 = param_5;
      uStack_24 = param_6;
      uVar8 = FUN_0c1c48b8(param_1,&iStack_30,uStack_38,iStack_34,piVar2[2],piVar2[3],2,&iStack_30);
      iVar7 = (int)((ulonglong)uVar8 >> 0x20);
      if (iVar7 != 6) {
        iVar7 = FUN_0c1b9610(param_1,iVar7,(int)uVar8,iVar7);
        if (iVar7 == 0) {
          if (param_7 == 0) {
            return 0;
          }
          ActResBP(param_1,0x2cb3ba18);
        }
        else {
          iVar5 = *piVar2;
          iVar6 = piVar2[1];
          iVar7 = iVar6 + 1;
          if (iVar7 == 0) {
            if (*(short *)(iVar5 + 6) == 0x29) {
              uVar9 = FUN_0c1c8248(param_1);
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
          uVar8 = FUN_0c1f8348(param_1,iVar7,iVar5,iVar6);
          iVar7 = (int)((ulonglong)uVar8 >> 0x20);
          if (iVar7 != 6) {
            if (param_5 == (int *)uVar8) {
              FUN_0c1b8294(param_1,iVar7,param_5,iVar7);
              return 1;
            }
            FUN_0c1b8294(param_1,iVar7,(int *)uVar8,iVar7);
            ActResBP(param_1,0x2cb3b9a4);
          }
        }
      }
    }
  }
  else {
    if (*(int **)(param_3[4] + 0x2c) == piVar2) {
      return 1;
    }
    if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x1f) < 0) {
      piVar4 = piVar2;
      if (piVar2 != (int *)0x0) {
        do {
          if (piVar4 == param_3) {
            if (param_7 != 0) {
              ActResBP(param_1,0x2cb3ba30);
              return 0xffffffff;
            }
            return 0;
          }
          piVar1 = piVar4 + 4;
          piVar4 = *(int **)(*piVar1 + 0x2c);
        } while (*(int **)(*piVar1 + 0x2c) != (int *)0x0);
        if (0xfffffff4 < param_6) {
          *param_5 = *param_5 + 1;
        }
      }
      uVar8 = FUN_0c1da9e8(param_1,param_3,0);
      if ((int)uVar8 == 0) {
        iVar7 = param_3[4];
        piVar4 = *(int **)(iVar7 + 0x2c);
        if ((piVar4 != (int *)0x0) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar4,
                       0xffffffff);
        }
        *(int **)(iVar7 + 0x2c) = piVar2;
        return 1;
      }
    }
    else {
      if (param_7 == 0) {
        return 0;
      }
      ActResBP(param_1,0x2cb3ad80);
    }
  }
  return 0xffffffff;
}


