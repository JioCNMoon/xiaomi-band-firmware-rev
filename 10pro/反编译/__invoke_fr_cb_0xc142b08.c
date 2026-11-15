// __invoke_fr_cb @ 0xc142b08  (FUN_0c3a2658)

undefined4 __invoke_fr_cb(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c145910();
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x40);
    *(uint *)(iVar1 + 0x40) = uVar2 | 0x2000;
    if ((uVar2 & 3) == 1) {
      func_0x0c1450b4(param_1);
      return 0;
    }
    func_0x0c149218();
  }
  return 0;
}


