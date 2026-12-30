// FUN_0c428980 @ 0xc428980  (thumb)

int FUN_0c428980(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    if (*(short *)(iVar1 * 4 + 0x200d4992) < 1) {
      iVar2 = iVar1 * 4 + 0x200d4990;
      func_0x0c4349c0(iVar2,0,4);
      *(undefined2 *)(iVar1 * 4 + 0x200d4990) = 0xffff;
      *(undefined2 *)(iVar1 * 4 + 0x200d4992) = 1;
      *param_1 = iVar2;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 100);
  return -1;
}


