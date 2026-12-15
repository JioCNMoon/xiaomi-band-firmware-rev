// FUN_0c6c7e80 @ 0xc6c7e80  (thumb)

void FUN_0c6c7e80(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x16c + iVar1 * 8) == param_2) {
      *(undefined1 *)(param_1 + (iVar1 + 0x2d) * 8 + 8) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x46);
  (*(code *)0x1c0328ad)(param_2);
  return;
}


