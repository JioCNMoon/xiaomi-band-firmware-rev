// FUN_0c2e922c @ 0xc2e922c  (thumb)

int FUN_0c2e922c(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb52814,0x67);
    param_2 = extraout_r1;
  }
  else if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == param_1) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return param_2;
}


