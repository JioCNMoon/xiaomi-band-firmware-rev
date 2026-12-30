// FUN_0c4bf6a4 @ 0xc4bf6a4  (thumb)

undefined4 FUN_0c4bf6a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c4bdd68(0xb);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 * 0x10 + 0x2c7aeca8);
    if (iVar1 != 0) {
      FUN_0c4be484(iVar1,0x200ed954,0x70,2,in_r3);
    }
    func_0x0c4349c0(0x200ed954,0,0x70);
    uVar2 = 1;
  }
  return uVar2;
}


