/* wechatPayment @ 0xc2ea1fa */

void wechatPayment(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar3 = iVar4 + 0xb4;
  while( true ) {
    func_0x0c21cdfc(iVar3);
    piVar2 = *(int **)(iVar4 + 0xf0);
    if (piVar2 == (int *)(iVar4 + 0xec)) break;
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    func_0x0c21ce18(iVar3);
    (*(code *)piVar2[2])(piVar2[3]);
    func_0x0c13904c(piVar2);
  }
  func_0x0c21ce18(iVar3);
  return;
}

