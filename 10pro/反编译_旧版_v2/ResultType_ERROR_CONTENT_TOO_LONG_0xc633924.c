// ResultType_ERROR_CONTENT_TOO_LONG @ 0xc633924  (FUN_0c3a2658)

undefined4
ResultType_ERROR_CONTENT_TOO_LONG(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_3;
  uVar1 = func_0x0c4c85b0(uVar3);
  if (0x3f < uVar1) {
    func_0x0c12ab30(0x2cc09b60);
    return 0xffffffff;
  }
  iVar2 = func_0x0c2ef5c8(param_1,uVar3);
  if (iVar2 == 0) {
    func_0x0c12a810(0x2cc09b80,uVar3);
    return 0;
  }
  return 0xfffffff7;
}


