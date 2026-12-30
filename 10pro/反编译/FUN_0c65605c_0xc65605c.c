// FUN_0c65605c @ 0xc65605c  (thumb)

int FUN_0c65605c(int *param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    FUN_0c65634c(param_1[1]);
    iVar1 = FUN_0c144074(param_1 + 2,param_2,0xc,1);
    if (iVar1 < 0) {
      FUN_0c130d20(7,0x2cc17564,iVar1);
    }
    FUN_0c6563a4(param_1[1]);
  }
  return iVar1;
}


