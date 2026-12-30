// FUN_0c0a63b0 @ 0xc0a63b0  (thumb)

void FUN_0c0a63b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[0x38] = 0;
  puVar2 = param_1 + 0x9d;
  func_0x0c4349c0(param_1 + 0x39,0,400,param_4,param_4);
  FUN_0c0a36d4(puVar2);
  *param_1 = 0;
  map_blended(param_1 + 2);
  iVar1 = FUN_0c0a3702(puVar2);
  if (iVar1 == 0) {
    iVar1 = param_1[0x38];
    if (iVar1 < 0x14) {
      param_1[iVar1 * 5 + 0x39] = &UNK_0c13c73d;
      param_1[iVar1 * 5 + 0x3a] = 0;
      param_1[iVar1 * 5 + 0x3c] = 0x20;
      param_1[iVar1 * 5 + 0x3d] = 1;
      param_1[0x38] = iVar1 + 1;
    }
    algo_rhr(puVar2);
  }
  return;
}


