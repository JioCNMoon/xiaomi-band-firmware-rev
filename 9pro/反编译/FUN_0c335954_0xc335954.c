// FUN_0c335954 @ 0xc335954  (thumb)

void FUN_0c335954(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d5140 + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + -4)) {
    if ((*(uint *)(iVar1 + 8) & 0xff00) == param_1 * 0x100) {
      if ((uint)(param_1 * 0x100) < 0x300) {
        FUN_0c333af0(iVar1);
      }
      else {
        FUN_0c335650(iVar1,0);
      }
    }
  }
  return;
}


