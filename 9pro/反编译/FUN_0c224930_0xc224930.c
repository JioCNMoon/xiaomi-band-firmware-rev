// FUN_0c224930 @ 0xc224930  (thumb)

void FUN_0c224930(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[2];
  if (*param_1 == 0x17) {
    FUN_0c06b0e8(6,0x2c69d4af,0x2c69c996,0x2c69e32d,uVar1 & 0xffff);
    FUN_0c2247ec(uVar1 & 0xffff);
  }
  else if (*param_1 == 0x18) {
    FUN_0c06b0e8(6,0x2c69d4ca,0x2c69c996,0x2c69e32d,uVar1 & 0xffff);
    for (iVar2 = iRam200a393c; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a3938 + 4)) {
      if (*(int *)(iVar2 + 0xc) != 0) {
        FUN_0c1c1c88();
      }
    }
    FUN_0c1d84c4(0x200a3938);
    FUN_0c2248d8();
    FUN_0c221ab4();
  }
  return;
}


