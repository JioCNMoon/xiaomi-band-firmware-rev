// FUN_0c074fde @ 0xc074fde  (thumb)

int FUN_0c074fde(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  piVar2 = (int *)(iVar1 + 1);
  bVar3 = piVar2 != (int *)0x0;
  if (bVar3) {
    piVar2 = (int *)param_1[3];
    param_3 = piVar2 + 1;
  }
  if (bVar3) {
    param_1[3] = (int)param_3;
    iVar1 = *piVar2;
  }
  return iVar1;
}


