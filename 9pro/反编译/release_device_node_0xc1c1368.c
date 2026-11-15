// release_device_node @ 0xc1c1368  (thumb)

void release_device_node(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = interconnect_control_cmd();
  if (iVar1 != 0) {
    FUN_0c1ba638(param_1);
    FUN_0c1c049a(iVar1,param_1);
  }
  return;
}


