// FUN_0c8aca20 @ 0xc8aca20  (FUN_0c3a2658)

int * FUN_0c8aca20(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    func_0x0c688864(piVar1,0x10);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    func_0x0c688864(iVar2,param_1[1] << 2);
  }
  return param_1;
}


