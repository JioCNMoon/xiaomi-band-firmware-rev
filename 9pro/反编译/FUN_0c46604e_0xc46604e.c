// FUN_0c46604e @ 0xc46604e  (thumb)

void FUN_0c46604e(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    FUN_0c0761d8(piVar2 + 7);
    FUN_0c4908d4(piVar2,0x28);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[1] << 2);
  }
  return;
}


