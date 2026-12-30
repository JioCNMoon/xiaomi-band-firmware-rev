// FUN_0c142b08 @ 0xc142b08  (thumb)

undefined4 FUN_0c142b08(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c145910();
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x40);
    *(uint *)(iVar1 + 0x40) = uVar2 | 0x2000;
    if ((uVar2 & 3) == 1) {
      FUN_0c1450b4(param_1);
      return 0;
    }
    FUN_0c149218();
  }
  return 0;
}


