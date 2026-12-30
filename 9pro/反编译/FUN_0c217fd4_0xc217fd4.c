// FUN_0c217fd4 @ 0xc217fd4  (thumb)

int FUN_0c217fd4(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1[1];
    for (sVar1 = 0; (iVar2 != 0 && (param_2 != sVar1)); sVar1 = sVar1 + 1) {
      iVar2 = *(int *)(iVar2 + *param_1 + 4);
    }
  }
  return iVar2;
}


