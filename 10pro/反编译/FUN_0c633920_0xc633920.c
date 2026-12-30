// FUN_0c633920 @ 0xc633920  (thumb)

undefined4 FUN_0c633920(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  uVar3 = *param_3;
  uVar1 = func_0x0c4c85b0(uVar3);
  if (uVar1 < 0x40) {
    iVar2 = FUN_0c2ef5c8(param_1,uVar3);
    if (iVar2 == 0) {
      FUN_0c12a810(0x2cc09b80,uVar3);
      return 0;
    }
    return 0xfffffff7;
  }
  FUN_0c12ab30(0x2cc09b60);
  return 0xffffffff;
}


