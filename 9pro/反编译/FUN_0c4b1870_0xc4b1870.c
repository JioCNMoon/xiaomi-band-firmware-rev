// FUN_0c4b1870 @ 0xc4b1870  (thumb)

undefined4 FUN_0c4b1870(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = param_2 * 16000;
  if ((param_2 == 0) || (iVar1 = param_2 + -1, param_2 != 0 && iVar1 == 0)) {
    iVar1 = 1;
  }
  *(int *)(param_1 * 4 + 0x200eafa4) = iVar1;
  return 0;
}


