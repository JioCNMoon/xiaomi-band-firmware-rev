// FUN_0cb1db1c @ 0xcb1db1c  (thumb)

int FUN_0cb1db1c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar1 = (*(byte *)(param_1 + iVar2) - 0x30) + iVar1 * 10;
  }
  return iVar1;
}


