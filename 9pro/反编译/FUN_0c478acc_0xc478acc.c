// FUN_0c478acc @ 0xc478acc  (thumb)

void FUN_0c478acc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (799 < param_1) {
    param_1 = 800;
  }
  if (param_1 < 3) {
    param_1 = 3;
  }
  gattc_discovery_start(10,param_1,param_3,param_4,param_4);
  uRam200b571e = (short)param_1;
  return;
}


