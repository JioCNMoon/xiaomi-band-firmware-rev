// FUN_0c0dd0d0 @ 0xc0dd0d0  (thumb)

int FUN_0c0dd0d0(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = param_1[1];
  if (1000000000 < param_3) {
    FUN_0c0d88a8(param_1,9,param_3,1000000000,param_4);
  }
  uVar4 = param_3 + 0xf & 0xfffffff0;
  if (0x3b9ac9f4 < uVar4) {
    *(undefined4 *)(*param_1 + 0x14) = 0x46;
    (**(code **)*param_1)(param_1);
  }
  uVar5 = 0x3b9ac9f4 / uVar4;
  if ((int)param_4 <= (int)(0x3b9ac9f4 / uVar4)) {
    uVar5 = param_4;
  }
  *(uint *)(iVar6 + 0x50) = uVar5;
  iVar6 = FUN_0c0dcea4(param_1,param_2,param_4 << 2);
  uVar7 = 0;
  while (uVar7 < param_4) {
    if (param_4 - uVar7 <= uVar5) {
      uVar5 = param_4 - uVar7;
    }
    iVar2 = FUN_0c0dd03c(param_1,param_2,uVar4 * uVar5);
    iVar1 = uVar7 * 4;
    uVar7 = uVar7 + uVar5;
    for (piVar3 = (int *)(iVar6 + iVar1); piVar3 != (int *)(iVar6 + uVar7 * 4); piVar3 = piVar3 + 1)
    {
      *piVar3 = iVar2;
      iVar2 = iVar2 + uVar4;
    }
  }
  return iVar6;
}


