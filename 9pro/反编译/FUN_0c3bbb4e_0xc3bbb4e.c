// FUN_0c3bbb4e @ 0xc3bbb4e  (thumb)

int FUN_0c3bbb4e(int param_1,short *param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0xc0) == *param_2) {
    iVar1 = (int)*(short *)(param_1 + 0xc2) - (int)param_2[1];
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


