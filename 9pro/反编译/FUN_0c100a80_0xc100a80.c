// FUN_0c100a80 @ 0xc100a80  (thumb)

int FUN_0c100a80(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = param_1[2];
  if (param_2 <= param_1[1] - uVar8) {
    return *param_1 + uVar8;
  }
  uVar9 = param_2 + uVar8;
  iVar7 = param_1[3];
  uVar5 = param_1[1] << 1;
  if (CARRY4(param_2,uVar8)) {
    FUN_0c100968(iVar7,0x2c64b4be,param_3,uVar5,param_4);
  }
  else {
    if (uVar9 < uVar5) {
      uVar9 = uVar5;
    }
    if ((int *)*param_1 == param_1 + 4) {
      FUN_0c106ea8(iVar7);
      puVar2 = (undefined4 *)FUN_0c10a58c(iVar7,8,0);
      *puVar2 = 0;
      puVar2[1] = 0;
      iVar3 = FUN_0c0ffe44(iVar7,0x2c64b4cf);
      if (iVar3 != 0) {
        FUN_0c1009cc(iVar7,0x2c64b704,0);
      }
      FUN_0c476750(iVar7,0xfffffffe);
      iVar3 = 2;
      FUN_0c0ffd9e(iVar7,param_3 + -1);
      iVar6 = *(int *)(iVar7 + 0x14);
      sVar1 = *(short *)(iVar6 + 0x20);
      home_backspace_scheduling(iVar7,*(int *)(iVar7 + 0xc) + param_3 * 0x10);
      sVar4 = (short)iVar6;
      if (-2 < sVar1) {
        iVar3 = *(int *)(iVar7 + 0x14);
        sVar4 = -3 - sVar1;
      }
      if (-2 < sVar1) {
        *(short *)(iVar3 + 0x20) = sVar4;
      }
      iVar7 = FUN_0c100a34(iVar7,param_3,uVar9);
      func_0x0c4349f0(iVar7,*param_1,param_1[2]);
      goto LAB_0c100b46;
    }
  }
  iVar7 = FUN_0c100a34(iVar7,param_3,uVar9);
LAB_0c100b46:
  *param_1 = iVar7;
  param_1[1] = uVar9;
  return param_1[2] + iVar7;
}


