/* Int16Array @ 0xc3b29c0 */

void Int16Array(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_3 + 8);
  iVar5 = *piVar4;
  iVar2 = *(int *)(iVar5 + 4);
  *piVar4 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar4;
  }
  piVar3 = (int *)piVar4[2];
  *(int **)(iVar5 + 8) = piVar3;
  piVar1 = (int *)*piVar3;
  if (piVar4 == piVar1) {
    *piVar3 = iVar5;
  }
  if (piVar4 != piVar1) {
    piVar3[1] = iVar5;
  }
  *(int **)(iVar5 + 4) = piVar4;
  piVar4[2] = iVar5;
  func_0x0c6888b8(param_1,0x14);
  func_0x0c360ea0();
  func_0x0c6888b8();
  return;
}

