// FUN_0c612bbc @ 0xc612bbc  (thumb)

bool FUN_0c612bbc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_3 + 0x20);
    if (*(int *)(param_3 + 0x24) < 3) {
      iVar1 = iVar1 + -1;
    }
  }
  return param_2 == iVar1;
}


