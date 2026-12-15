// FUN_0cabf574 @ 0xcabf574  (thumb)

undefined4 FUN_0cabf574(int param_1,uint param_2)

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
    if (iVar2 != 0) {
      *(char *)(iVar2 + 10) = (char)param_2;
      *(undefined1 *)(iVar2 + 0xe) = 0;
      if (*(int *)(iVar2 + 0x1c) != 0) {
        FUN_0c1e7488();
        FUN_0c1e7398(*(undefined4 *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      FUN_0cac0394(iVar2);
      return 0;
    }
    iVar2 = FUN_0caaf2b4(0x2cd0ee5c);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0ee9c,0x2ce47490);
    }
    return 1;
  }
  iVar2 = FUN_0caaf2b4(0x2cd0ea3c);
  if (iVar2 == 0) {
    return 1;
  }
  FUN_0c1e805c(0x2cd0eba4,0x2ce473e8,param_2);
  return 1;
}


