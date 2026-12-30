// FUN_0c0d8e90 @ 0xc0d8e90  (thumb)

int FUN_0c0d8e90(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = iRam200ec27c;
  if (param_1 != 0) {
    param_1 = func_0x0c4c8980(param_1 + iRam200ec27c,0,param_2 * 8);
    iRam200ec27c = iVar1 + param_2 * 8;
  }
  return param_1;
}


