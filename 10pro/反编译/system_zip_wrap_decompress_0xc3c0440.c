// system_zip_wrap_decompress @ 0xc3c0440  (FUN_0c3a2658)

undefined4 * system_zip_wrap_decompress(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = param_1[3];
  *param_1 = 0x2cd13910;
  iVar4 = param_1[2];
  uVar2 = param_1[4];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[4] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while( true ) {
        if (uVar2 <= uVar1) {
          param_1[4] = uVar5;
          func_0x0c688860(param_1[1]);
          return param_1;
        }
        bVar6 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar6) break;
        param_1[4] = uVar2;
      }
    }
    else {
      while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[4] = uVar2;
      }
    }
  }
  func_0x0c688860(param_1[1]);
  return param_1;
}


