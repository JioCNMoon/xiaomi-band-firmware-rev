// FUN_0c237978 @ 0xc237978  (thumb)

undefined4 FUN_0c237978(int param_1,undefined4 param_2,int param_3,uint *param_4,int *param_5)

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
    *param_5 = piVar6[0x25];
  }
  else if (param_3 == 4) {
    if ((*piVar6 - 4U < 2) && ((int)((uint)*(byte *)(piVar6 + 0x55) << 0x1f) < 0)) {
      iVar3 = piVar6[0x51];
      iVar4 = piVar6[0x52];
      iVar5 = piVar6[0x53];
      *param_5 = piVar6[0x50];
      param_5[1] = iVar3;
      param_5[2] = iVar4;
      param_5[3] = iVar5;
    }
    else {
      iVar3 = piVar6[0x4d];
      iVar4 = piVar6[0x4e];
      iVar5 = piVar6[0x4f];
      *param_5 = piVar6[0x4c];
      param_5[1] = iVar3;
      param_5[2] = iVar4;
      param_5[3] = iVar5;
    }
  }
  else {
    if (param_3 != 2) {
      if (*(int **)(param_1 + 4) == (int *)0x0) {
        uVar1 = 0x30;
      }
      else {
        uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x38))();
      }
      return uVar1;
    }
    if ((int)((uint)*(byte *)(piVar6 + 0x55) << 0x1f) < 0) {
      uVar7 = FUN_0c261590(piVar6[0x50],piVar6[0x51],piVar6[0x52],piVar6[0x53],piVar6[0x48],
                           piVar6[0x49],piVar6[0x4a],piVar6[0x4b]);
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


