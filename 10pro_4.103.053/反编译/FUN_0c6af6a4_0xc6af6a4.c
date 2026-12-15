// FUN_0c6af6a4 @ 0xc6af6a4  (thumb)

void FUN_0c6af6a4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  (**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc687a8,0,*(code **)(iRam200eb21c + 0xb4),in_r3);
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) {
    func_0x0c596ec8(*(undefined4 *)(iVar1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  return;
}


