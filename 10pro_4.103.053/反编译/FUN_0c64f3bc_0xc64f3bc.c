// FUN_0c64f3bc @ 0xc64f3bc  (thumb)

undefined4 FUN_0c64f3bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_1 == *(int *)(param_4 + 0x24)) {
    iVar1 = 0;
  }
  else {
    if (param_1 != *(int *)(param_4 + 0x28)) {
      FUN_0ca4ef40(3,0,0x2cc54ba8,0x2cdca74c,param_1);
      return 0xffffffff;
    }
    iVar1 = 1;
  }
  FUN_0c651af0(*(undefined4 *)(param_4 + iVar1 * 4 + 0x2c));
  return 0;
}


