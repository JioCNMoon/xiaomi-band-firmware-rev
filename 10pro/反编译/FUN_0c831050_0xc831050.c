// FUN_0c831050 @ 0xc831050  (thumb)

undefined4 FUN_0c831050(int param_1,uint param_2)

{
  int iVar1;
  
  if (-1 < (int)param_2) {
    iVar1 = *(int *)(param_1 + 0x58);
    if ((param_2 <= (uint)(*(int *)(param_1 + 0x5c) - iVar1 >> 2)) &&
       (iVar1 != *(int *)(param_1 + 0x5c))) {
      return *(undefined4 *)(iVar1 + param_2 * 4);
    }
  }
  return 0;
}


