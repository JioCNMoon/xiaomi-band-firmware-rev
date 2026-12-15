// FUN_0ca611c0 @ 0xca611c0  (thumb)

int FUN_0ca611c0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = 50000;
  }
  else {
    iVar1 = 99999;
    if (param_2 != 2) {
      iVar1 = 0;
    }
  }
  return (uint)(iVar1 + param_1[2]) / 100000 + *param_1 * 10;
}


