// FUN_0cabf668 @ 0xcabf668  (thumb)

undefined4 FUN_0cabf668(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  uVar1 = FUN_0caaf2b4(0x2cd0ea3c);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd0ebf4,param_4);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    if (0xc < param_2) {
      iVar3 = FUN_0caaf2b4(0x2cd0ea3c);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd0eba4,0x2ce473b8,param_2);
      }
      return 6;
    }
    iVar3 = *(int *)(param_1 + 0x38) + param_2 * 0x30;
    iVar3 = FUN_0cabff90(*(undefined2 *)(iVar3 + 8),iVar3,param_3,param_4,uVar4);
    if (iVar3 == 0) {
      return 0;
    }
    iVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0ebd4,0x2ce473b8,iVar3);
    }
  }
  return 0x12;
}


