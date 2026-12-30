// FUN_0c3863aa @ 0xc3863aa  (thumb)

int * FUN_0c3863aa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  weather_flag_write_data(param_1[2]);
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[1] << 2,param_3,0,param_4);
  }
  return param_1;
}


