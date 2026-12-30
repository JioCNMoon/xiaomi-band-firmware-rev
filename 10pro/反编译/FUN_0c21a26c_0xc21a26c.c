// FUN_0c21a26c @ 0xc21a26c  (thumb)

undefined4 FUN_0c21a26c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_a8 [128];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0c12aa44(auStack_a8,0x80,param_2,&uStack_8);
  if (uVar1 < 0x80) {
    iVar2 = param_1[1];
    uVar4 = uVar1 + iVar2;
    if ((uint)param_1[2] < uVar4) {
      if (param_1[3] != 0) {
        return 0xffffffff;
      }
      uVar5 = (uint)(param_1[2] * 3) >> 1;
      if (uVar5 < uVar4) {
        uVar5 = uVar4;
      }
      iVar3 = (*(code *)param_1[4])(param_1[5],*param_1,uVar5);
      if (iVar3 == 0) goto LAB_0c21a33a;
      iVar2 = param_1[1];
      *param_1 = iVar3;
      param_1[2] = uVar5;
    }
    else {
      iVar3 = *param_1;
    }
    if (uVar1 != 0) {
      func_0x0c4c8db0(iVar3 + iVar2,auStack_a8,uVar1);
      iVar2 = param_1[1];
    }
    param_1[1] = iVar2 + uVar1;
  }
  else {
    iVar2 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = iVar2 + 1 + uVar1;
    if (uVar4 < uVar5) {
      if (param_1[3] != 0) {
        return 0xffffffff;
      }
      uVar4 = uVar4 * 3 >> 1;
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
      iVar2 = (*(code *)param_1[4])(param_1[5],*param_1,uVar4);
      if (iVar2 == 0) {
LAB_0c21a33a:
        param_1[3] = 1;
        return 0xffffffff;
      }
      *param_1 = iVar2;
      iVar2 = param_1[1];
      param_1[2] = uVar4;
    }
    FUN_0c12aa44(iVar2 + *param_1,uVar4 - iVar2,param_2,&uStack_8);
    param_1[1] = param_1[1] + uVar1;
  }
  return 0;
}


