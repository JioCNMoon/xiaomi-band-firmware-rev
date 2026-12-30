// FUN_0c1d250c @ 0xc1d250c  (thumb)

undefined4 FUN_0c1d250c(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  
  iVar7 = param_1[5];
  if (iVar7 == 0) {
    if (param_4 == -7) {
      uVar6 = *(uint *)(param_3 + 4) & 0x7fffffff;
      if (uVar6 == 0) {
        return 0;
      }
      if (*(char *)(param_3 + 7) < '\0') {
        uVar2 = FUN_0c1d21a4(param_1,param_3,0,uVar6);
        return uVar2;
      }
      iVar7 = param_1[2];
      if (param_1[3] < (int)(uVar6 + iVar7)) {
        iVar7 = FUN_0c1d20bc(param_1,uVar6 + iVar7,0);
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        iVar4 = param_1[4];
        iVar7 = param_1[2];
        iVar1 = param_1[1];
      }
      else {
        iVar4 = param_1[4];
        iVar1 = param_1[1];
      }
      if (iVar4 == 0) {
        func_0x0c4c8db0(iVar1 + iVar7 + 0x10,param_3 + 0x10,uVar6);
        param_1[2] = param_1[2] + uVar6;
        return 0;
      }
      *(ushort *)(iVar1 + (iVar7 + 8) * 2) = (ushort)*(byte *)(param_3 + 0x10);
      if (uVar6 != 1) {
        uVar5 = 1;
        do {
          iVar7 = uVar5 + param_3;
          iVar1 = uVar5 + param_1[2];
          uVar5 = uVar5 + 1;
          *(ushort *)(param_1[1] + (iVar1 + 8) * 2) = (ushort)*(byte *)(iVar7 + 0x10);
        } while (uVar6 != uVar5);
      }
      param_1[2] = param_1[2] + uVar6;
      return 0;
    }
    uVar8 = FUN_0c1bdc28(*param_1);
    iVar1 = (int)(uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    if (iVar1 != 6) {
      uVar2 = FUN_0c1d22f4(param_1,piVar3,0,piVar3[1] & 0x7fffffff,iVar7);
      if (uVar8 < 0xfffffff500000000) {
        return uVar2;
      }
      iVar4 = *piVar3;
      iVar7 = *param_1;
      *piVar3 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(iVar7 + 0x10),iVar7,piVar3,iVar1);
        return uVar2;
      }
      return uVar2;
    }
    (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[5] = -1;
  }
  return 0xffffffff;
}


