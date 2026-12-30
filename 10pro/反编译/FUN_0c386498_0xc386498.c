// FUN_0c386498 @ 0xc386498  (thumb)

undefined4 * FUN_0c386498(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r5;
  
  *param_1 = param_2;
  param_1[0x32] = param_3;
  param_1[0x4c] = unaff_r5;
  if (0 < param_4) {
    FUN_0c366f1c(param_1 + 0x4c);
  }
  g_mnfc_hashmap_id(param_1 + 0x4c);
  param_1[0x45] = unaff_r5;
  if (0 < (int)param_1[0x46]) {
    FUN_0c366f1c(param_1 + 0x45);
  }
  g_mnfc_hashmap_id(param_1 + 0x45);
  param_1[0x3e] = unaff_r5;
  if (0 < (int)param_1[0x3f]) {
    FUN_0c366f1c(param_1 + 0x3e);
  }
  g_mnfc_hashmap_id(param_1 + 0x3e);
  param_1[0x34] = unaff_r5;
  if (0 < (int)param_1[0x35]) {
    FUN_0c366f1c(param_1 + 0x34);
  }
  g_mnfc_hashmap_id(param_1 + 0x34);
  return param_1;
}


