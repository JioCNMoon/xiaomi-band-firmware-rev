// FUN_0c3c653e @ 0xc3c653e  (thumb)

int FUN_0c3c653e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = 0x200d29d0;
  do {
    if (*(int *)(iVar1 + 0x14) == param_1) {
      return (int)(char)param_4;
    }
    param_4 = param_4 + 1;
    iVar1 = iVar1 + 0x30;
  } while (param_4 != 0x14);
  return -1;
}


