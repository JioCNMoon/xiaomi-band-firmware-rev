// FUN_0ca71988 @ 0xca71988  (thumb)

undefined4 FUN_0ca71988(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    iVar3 = ps_record_2(1,4);
    if (iVar3 == 0) {
      return 0xfffffff0;
    }
    if (param_1[2] != 0) {
      FUN_0ca87d4c(param_1[2],0);
      FUN_0ca57f88(param_1[2]);
    }
    iVar1 = 4;
    param_1[1] = 1;
    param_1[2] = iVar3;
  }
  else {
    iVar3 = param_1[2];
    iVar1 = param_1[1] << 2;
  }
  func_0x0cbbb510(iVar3,0,iVar1);
  if (param_2 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
  }
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  *(int *)param_1[2] = param_2;
  *param_1 = uVar2;
  return 0;
}


