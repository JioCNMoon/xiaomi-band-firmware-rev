// FUN_0c1d239c @ 0xc1d239c  (thumb)

undefined4 FUN_0c1d239c(int *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  
  iVar7 = param_1[5];
  if (iVar7 != 0) {
    FUN_0c1b8294(*param_1);
    return 0xffffffff;
  }
  uVar3 = 0;
  if (param_4 == 0xfffffff9) {
    uVar8 = param_3[1] & 0x7fffffff;
    iVar6 = -7;
    if (uVar8 == 0) goto LAB_0c1d2446;
LAB_0c1d23c6:
    uVar9 = CONCAT44(iVar6,param_3);
    if (*(char *)((int)param_3 + 7) < '\0') {
      uVar3 = FUN_0c1d21a4(param_1,param_3,0,uVar8);
    }
    else {
      iVar7 = param_1[2];
      if (param_1[3] < (int)(uVar8 + iVar7)) {
        iVar7 = FUN_0c1d20bc(param_1,uVar8 + iVar7,0);
        if (iVar7 != 0) {
          uVar3 = 0xffffffff;
          uVar9 = CONCAT44(iVar6,param_3);
          goto LAB_0c1d2436;
        }
        iVar4 = param_1[4];
        iVar7 = param_1[2];
        iVar2 = param_1[1];
      }
      else {
        iVar4 = param_1[4];
        iVar2 = param_1[1];
      }
      if (iVar4 == 0) {
        func_0x0c4c8db0(iVar2 + iVar7 + 0x10,param_3 + 4,uVar8);
        param_1[2] = param_1[2] + uVar8;
        uVar9 = CONCAT44(iVar6,param_3);
      }
      else {
        *(ushort *)(iVar2 + (iVar7 + 8) * 2) = (ushort)*(byte *)(param_3 + 4);
        if (uVar8 != 1) {
          pbVar5 = (byte *)(param_3 + 4);
          do {
            pbVar1 = pbVar5 + 1;
            *(ushort *)(param_1[1] + (int)(pbVar5 + (param_1[2] - (int)param_3) + -7) * 2) =
                 (ushort)*pbVar1;
            pbVar5 = pbVar1;
          } while ((byte *)((int)param_3 + uVar8 + 0xf) != pbVar1);
        }
        param_1[2] = param_1[2] + uVar8;
        uVar9 = CONCAT44(iVar6,param_3);
      }
    }
  }
  else {
    iVar2 = *param_1;
    uVar9 = FUN_0c1bdc28(iVar2);
    iVar6 = (int)(uVar9 >> 0x20);
    if ((0xfffffff4 < param_4) && (iVar4 = *param_3, *param_3 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(iVar2 + 0x10),iVar6,param_3,param_4,iVar7);
    }
    if (iVar6 == 6) {
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
      return 0xffffffff;
    }
    uVar8 = ((int *)uVar9)[1] & 0x7fffffff;
    param_3 = (int *)uVar9;
    if (uVar8 != 0) goto LAB_0c1d23c6;
  }
LAB_0c1d2436:
  iVar6 = (int)(uVar9 >> 0x20);
  param_3 = (int *)uVar9;
  if (uVar9 < 0xfffffff500000000) {
    return uVar3;
  }
LAB_0c1d2446:
  iVar2 = *param_3;
  iVar7 = *param_1;
  *param_3 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(iVar7 + 0x10),iVar7,param_3,iVar6);
    return uVar3;
  }
  return uVar3;
}


