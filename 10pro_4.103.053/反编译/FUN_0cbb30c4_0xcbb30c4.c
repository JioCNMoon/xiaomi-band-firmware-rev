// FUN_0cbb30c4 @ 0xcbb30c4  (thumb)

int FUN_0cbb30c4(uint param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2014fb30 + 0x28);
  if (iVar1 != 0) {
    do {
      if (((*(uint *)(iVar1 + 8) & 0xff00) == param_2 * 0x100) &&
         (*(ushort *)(iVar1 + 0x10) == param_1)) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + -4);
    } while (iVar1 != 0);
  }
  return iVar1;
}


