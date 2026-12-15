// FUN_0c3e8a5c @ 0xc3e8a5c  (thumb)

int * FUN_0c3e8a5c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0c9c1eac(piVar1,0x20);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,param_1[1] << 2);
  }
  return param_1;
}


