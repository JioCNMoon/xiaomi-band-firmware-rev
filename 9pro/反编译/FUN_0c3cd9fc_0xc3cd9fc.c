// FUN_0c3cd9fc @ 0xc3cd9fc  (thumb)

void FUN_0c3cd9fc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0c3ca5ac(0xffffffff);
  if (param_1[2] == 0x200d120c) {
    FUN_0c1d7f98(0x200d1210,param_1,0);
  }
  else {
    FUN_0c1d7f1e(0x200d1104,0x200d1210,param_1,0,param_4);
    param_1[2] = 0x200d120c;
    sRam200d120e = sRam200d120e + *(short *)(param_1 + 1);
    sRam200d1102 = sRam200d1102 - *(short *)(param_1 + 1);
    sRam200d1100 = sRam200d1100 + -1;
  }
  for (piVar2 = (int *)param_1[4]; (piVar2 != (int *)0x0 && (iVar3 = *piVar2, iVar3 != param_2));
      piVar2 = *(int **)((int)piVar2 + param_1[3] + 4)) {
    if (iVar3 != iVar1) {
      if (iVar3 != 0) {
        FUN_0c3cd49c(iVar3);
        FUN_0c3c6ffc(iVar3);
      }
      FUN_0c3c77a8(*piVar2);
    }
  }
  (**(code **)(iRam200a1de8 + 0x2c))(*param_1,0);
  return;
}


