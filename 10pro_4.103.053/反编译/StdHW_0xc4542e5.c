// StdHW @ 0xc4542e5  (thumb)

int * StdHW(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    func_0x0c9c1eac(piVar1,0x10);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    func_0x0c9c1eac(iVar2,param_1[1] << 2);
  }
  return param_1;
}


