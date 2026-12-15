// FUN_0cb35d50 @ 0xcb35d50  (thumb)

void FUN_0cb35d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5)

{
  int iVar1;
  byte abStack_168 [68];
  byte abStack_124 [68];
  undefined1 auStack_e0 [196];
  
  func_0x0cbbb510(abStack_124,0,0x41);
  func_0x0cbbb510(abStack_168,0,0x41);
  if (0x40 < param_4) {
    FUN_0cb2bdc8(auStack_e0);
    FUN_0cb2d840(auStack_e0,param_3,param_4,0);
    FUN_0cb2db88(param_3,auStack_e0);
    param_4 = 0x14;
  }
  func_0x0cbbb510(abStack_124,0,0x41);
  func_0x0cbbb510(abStack_168,0,0x41);
  func_0x0cbbb388(abStack_124,param_3,param_4);
  func_0x0cbbb388(abStack_168,param_3,param_4);
  for (iVar1 = 0; iVar1 < 0x40; iVar1 = iVar1 + 1) {
    abStack_124[iVar1] = abStack_124[iVar1] ^ 0x36;
    abStack_168[iVar1] = abStack_168[iVar1] ^ 0x5c;
  }
  FUN_0cb2bdc8(auStack_e0);
  FUN_0cb2d840(auStack_e0,abStack_124,0x40,0);
  FUN_0cb2d840(auStack_e0,param_1,param_2,0);
  FUN_0cb2db88(param_5,auStack_e0);
  FUN_0cb2bdc8(auStack_e0);
  FUN_0cb2d840(auStack_e0,abStack_168,0x40,0);
  FUN_0cb2d840(auStack_e0,param_5,0x14,0);
  FUN_0cb2db88(param_5,auStack_e0);
  return;
}


