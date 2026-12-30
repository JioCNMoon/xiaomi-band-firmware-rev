// FUN_0c0dd164 @ 0xc0dd164  (thumb)

int FUN_0c0dd164(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = param_3 * 0x80;
  iVar6 = param_1[1];
  uVar9 = param_4;
  if (0x3b9ac9f4 < uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 0x46;
    (**(code **)*param_1)();
  }
  uVar5 = 0x3b9ac9f4 / uVar8;
  if ((int)param_4 <= (int)(0x3b9ac9f4 / uVar8)) {
    uVar5 = param_4;
  }
  *(uint *)(iVar6 + 0x50) = uVar5;
  iVar6 = FUN_0c0dcea4(param_1,param_2,param_4 << 2);
  uVar7 = 0;
  while (uVar7 < param_4) {
    uVar3 = param_4 - uVar7;
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    iVar2 = FUN_0c0dd03c(param_1,param_2,uVar5 * uVar8,uVar3,uVar9);
    iVar1 = uVar7 * 4;
    uVar7 = uVar7 + uVar5;
    for (piVar4 = (int *)(iVar6 + iVar1); piVar4 != (int *)(iVar6 + uVar7 * 4); piVar4 = piVar4 + 1)
    {
      *piVar4 = iVar2;
      iVar2 = iVar2 + uVar8;
    }
  }
  return iVar6;
}


