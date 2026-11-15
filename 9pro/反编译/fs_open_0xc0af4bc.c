// fs_open @ 0xc0af4bc  (thumb)

int fs_open(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c0af4a0(*(undefined1 *)(param_2 + 8));
  if (((iVar1 != 0) && (iVar1 = FUN_0c0ac724(*(undefined1 *)(iVar1 + 1)), param_1 == 1)) &&
     (iVar1 == 1)) {
    iVar1 = 2;
  }
  return iVar1;
}


