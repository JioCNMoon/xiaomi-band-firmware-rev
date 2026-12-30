// nandflash_erase_block @ 0xc9fc248  (FUN_0c3a2658)

undefined4 nandflash_erase_block(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c9fa7d4(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x48))(param_1,iVar1);
    func_0x0c138ff8(iVar1);
  }
  return uVar2;
}


