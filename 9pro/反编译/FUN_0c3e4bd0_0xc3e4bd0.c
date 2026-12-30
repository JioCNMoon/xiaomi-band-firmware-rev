// FUN_0c3e4bd0 @ 0xc3e4bd0  (thumb)

undefined4 FUN_0c3e4bd0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    FUN_0c106ea8();
  }
  else {
    FUN_0c108804();
    create_compass_view(param_1,0xfff0b9d8);
    iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
    if (iVar1 < 1) {
      FUN_0c0ffd16(param_1,0xfffffffe);
      piVar2 = (int *)FUN_0c10a58c(param_1,4,1);
      *piVar2 = param_2;
      FUN_0c10889c(param_1,0xfff0b9d8,0x2c759451);
      FUN_0c476750(param_1,0xfffffffe);
      FUN_0c108804(param_1,param_2);
      FUN_0c0ffe22(param_1,0xfffffffe);
      update_status_bar(param_1,0xfff0b9d8);
    }
  }
  return 1;
}


