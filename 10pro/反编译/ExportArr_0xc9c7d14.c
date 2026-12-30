// ExportArr @ 0xc9c7d14  (thumb)

undefined4 ExportArr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2ccb2644,0x2cb8991c,0x2cdbda8c,param_4);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    proxy_state_callback();
    return 0;
  }
  FUN_0c130d20(3,0x2ccb2620,0x2cb8991c,0x2cdbda8c,param_4);
  return 0xffffffff;
}


