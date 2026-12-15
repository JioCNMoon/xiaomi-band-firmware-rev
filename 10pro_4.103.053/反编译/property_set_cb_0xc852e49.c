// property_set_cb @ 0xc852e49  (thumb)

void property_set_cb(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c852500();
  if ((iVar1 != 0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)(iVar1 + 4))
              (*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]
               ,param_1[8],param_1[9],param_1[10],param_1[0xb],param_2);
  }
  return;
}


