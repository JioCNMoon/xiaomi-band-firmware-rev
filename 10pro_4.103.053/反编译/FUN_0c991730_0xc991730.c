// FUN_0c991730 @ 0xc991730  (thumb)

int FUN_0c991730(int *param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    FUN_0c991a44(param_1[1]);
    iVar1 = FUN_0ca6543c(param_1 + 2,param_2,0xc,1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(7,0,0x2ccf1ac0,iVar1);
    }
    FUN_0c991a9c(param_1[1]);
  }
  return iVar1;
}


