// FUN_0cabf5dc @ 0xcabf5dc  (thumb)

undefined4 FUN_0cabf5dc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0caaf2b4(0x2cd0ea3c);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd0eb7c,0x2ce473e8,param_2);
  }
  if (param_2 < 0xd) {
    iVar2 = param_1 + param_2 * 0x30;
    *(int *)(iVar2 + 0x2c) = param_1;
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(*(int *)(param_1 + 0x2f4) + 0xe);
    FUN_0cabff48(iVar2,param_2);
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0eba4,0x2ce473e8,param_2);
      return 0;
    }
  }
  return 0;
}


