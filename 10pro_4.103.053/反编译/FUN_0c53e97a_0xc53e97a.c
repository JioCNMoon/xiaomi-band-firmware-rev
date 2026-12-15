// FUN_0c53e97a @ 0xc53e97a  (thumb)

void FUN_0c53e97a(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  *param_2 = 0x2cdbb234;
  func_0x0c595e30(param_2 + 2,param_1 + 8,0x188);
  iVar2 = *(int *)(param_1 + 0x194);
  param_2[100] = *(undefined4 *)(param_1 + 400);
  param_2[0x65] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}


