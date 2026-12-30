// FUN_0c74d414 @ 0xc74d414  (thumb)

int * FUN_0c74d414(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int *apiStack_24 [2];
  
  piVar1 = (int *)FUN_0c72ac14(0x20);
  piVar1[6] = param_5;
  *piVar1 = param_2;
  apiStack_24[0] = piVar1;
  if (param_2 << 1 < 0) {
    iVar2 = FUN_0c72ac14(8);
    piVar1[2] = iVar2;
  }
  piVar1 = apiStack_24[0];
  if ((param_3 != 0) && (param_4 != 0)) {
    iVar2 = ctrl_data_init(param_4);
    piVar1[4] = iVar2;
    func_0x0c4c8db0(apiStack_24[0][4],param_3,param_4);
    piVar1 = apiStack_24[0];
  }
  apiStack_24[0] = piVar1;
  if (param_2 << 3 < 0) {
    piVar1[1] = param_1;
  }
  else {
    iVar2 = FUN_0c72bdfc(0x1000,4,apiStack_24,param_1);
    piVar1[1] = iVar2;
  }
  apiStack_24[0][7] = 0;
  return apiStack_24[0];
}


