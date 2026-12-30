// FUN_0c1529e0 @ 0xc1529e0  (thumb)

undefined4 FUN_0c1529e0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_18;
  uint uStack_14;
  
  iVar1 = FUN_0c152754(param_1,&uStack_18);
  if (iVar1 == 0) {
    if (uStack_14 < 0x200000) {
      *param_2 = uStack_18;
      param_2[1] = uStack_14;
      return 0;
    }
    FUN_0c14d9ea(param_1,0x2c661565);
    *param_2 = 0;
    param_2[1] = 0;
  }
  return 0xffffffff;
}


