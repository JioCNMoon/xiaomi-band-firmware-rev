// FUN_0c2588c8 @ 0xc2588c8  (thumb)

int FUN_0c2588c8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(ushort *)(param_1 + 8 + iVar1 * 0x34) == param_2) {
      return param_1 + 8 + iVar1 * 0x34;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  return 0;
}


