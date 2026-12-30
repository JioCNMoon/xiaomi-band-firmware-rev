// FUN_0c1ef4f8 @ 0xc1ef4f8  (thumb)

void FUN_0c1ef4f8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 8) == 6)) && (*(int *)(iVar1 + 0x34) == 0x60000)) &&
     ((*(int *)(iVar1 + 0x38) == 2 || (*(int *)(iVar1 + 0x38) == 4)))) {
    if (*(int *)(iVar1 + 0x40) != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    FUN_0c068350(*(undefined4 *)(iVar1 + 0x2c),0x10,0x2c69c717,*(undefined4 *)(iVar1 + 0x40));
  }
  return;
}


