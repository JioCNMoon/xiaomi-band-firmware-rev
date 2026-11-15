// FUN_0c4895d4 @ 0xc4895d4  (FUN_0c3a2658)

int FUN_0c4895d4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200eb658 + 0xc))();
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cba7da0,0x2cba7d94,0x2cd24078);
  }
  else {
    iVar2 = (**(code **)(iRam200eb658 + 0x34))(*(undefined2 *)(iVar1 + 0x10));
    if (iVar2 != 0) {
      func_0x0c487000(*(undefined4 *)(iVar1 + 8),0);
      return iVar2;
    }
    func_0x0c130d20(4,0x2cba7dcc,0x2cba7dc0,0x2cd24078);
  }
  return 0;
}


