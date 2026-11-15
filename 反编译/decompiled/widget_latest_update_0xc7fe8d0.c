/* widget_latest_update @ 0xc7fe8d0 */

void widget_latest_update(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x50);
  iVar2 = *(int *)(param_1 + 0x54);
  while (iVar2 != iVar4) {
    while( true ) {
      piVar3 = *(int **)(iVar2 + -8);
      iVar2 = iVar2 + -0xc;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) break;
      if (iVar4 == iVar2) goto code_r0x0c7fe912;
    }
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c15cab4(piVar3);
  }
code_r0x0c7fe912:
  *(int *)(param_1 + 0x54) = iVar4;
  return;
}

