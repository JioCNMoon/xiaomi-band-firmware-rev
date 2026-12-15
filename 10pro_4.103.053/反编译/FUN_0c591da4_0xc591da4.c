// FUN_0c591da4 @ 0xc591da4  (thumb)

undefined4 * FUN_0c591da4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_1c [2];
  
  FUN_0c58f218(param_1 + 0x60,0x2cc35d68,param_2);
  *param_1 = 0x2cdbd7fc;
  param_1[0x60] = 0x2cdbd8b4;
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x0c596e18(param_1 + 3,0,0x23);
  func_0x0c596e18((int)param_1 + 0x2f,0,0x81);
  func_0x0c596e18(param_1 + 0x2c,0,200);
  param_1[0x5e] = 0xffffffff;
  FUN_0c591c78(param_1,param_2);
  auStack_1c[0] = 0;
  iVar1 = FUN_0c287824(0x2cdbc2dc,0,auStack_1c,1,0);
  param_1[0x5e] = iVar1;
  if (-1 < iVar1) {
    return param_1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc35d1c,0x2cc30ae0,iVar1,*puVar2);
  return param_1;
}


