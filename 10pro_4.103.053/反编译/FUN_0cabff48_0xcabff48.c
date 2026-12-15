// FUN_0cabff48 @ 0xcabff48  (thumb)

undefined4 FUN_0cabff48(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 10) = param_2;
    *(undefined1 *)(param_1 + 0xe) = 0;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    FUN_0cac0394(param_1);
    return 0;
  }
  iVar1 = FUN_0caaf2b4(0x2cd0ee5c);
  if (iVar1 != 0) {
    FUN_0c1e805c(0x2cd0ee9c,0x2ce47490);
  }
  return 1;
}


