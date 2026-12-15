// FUN_0c294f94 @ 0xc294f94  (thumb)

undefined4 FUN_0c294f94(int param_1,undefined4 param_2,int param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  piVar6 = *(int **)(param_1 + 8);
  if (param_3 == 3) {
    *param_5 = piVar6[0x26];
  }
  else if (param_3 == 4) {
    if ((1 < *piVar6 - 4U) || (-1 < (int)((uint)*(byte *)(piVar6 + 0x57) << 0x1f))) {
      iVar3 = piVar6[0x4f];
      iVar4 = piVar6[0x50];
      iVar5 = piVar6[0x51];
      *param_5 = piVar6[0x4e];
      param_5[1] = iVar3;
      param_5[2] = iVar4;
      param_5[3] = iVar5;
      return 0;
    }
    iVar3 = piVar6[0x53];
    iVar4 = piVar6[0x54];
    iVar5 = piVar6[0x55];
    *param_5 = piVar6[0x52];
    param_5[1] = iVar3;
    param_5[2] = iVar4;
    param_5[3] = iVar5;
  }
  else {
    if (param_3 != 2) {
      if (*(int **)(param_1 + 4) == (int *)0x0) {
        return 0x30;
      }
                    /* WARNING: Could not recover jumptable at 0x0c294fbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x38))();
      return uVar1;
    }
    if ((int)((uint)*(byte *)(piVar6 + 0x57) << 0x1f) < 0) {
      uVar7 = FUN_0c2be7e4(piVar6[0x52],piVar6[0x53],piVar6[0x54],piVar6[0x55],piVar6[0x4a],
                           piVar6[0x4b],piVar6[0x4c],piVar6[0x4d]);
      uVar2 = (uint)uVar7;
      if ((int)(uint)(uVar2 < 0x80000000) <= (int)((ulonglong)uVar7 >> 0x20)) {
        uVar2 = 0x7fffffff;
      }
      *param_4 = uVar2;
    }
    else {
      *param_4 = 0xffffffff;
    }
  }
  return 0;
}


