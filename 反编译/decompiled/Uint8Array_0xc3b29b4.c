/* Uint8Array @ 0xc3b29b4 */

void Uint8Array(int *param_1,undefined1 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 in_r12;
  int iVar5;
  
  *param_1 = (int)param_3;
  param_1[1] = param_4;
  *(undefined1 *)(param_3 + 3) = in_r12;
  *(undefined1 *)(param_4 + 0xc) = param_2;
  *(undefined1 *)(*param_3 + 0xc) = param_2;
  piVar4 = (int *)param_3[2];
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
  func_0x0c6888b8(param_1 + 2,0x14);
  func_0x0c360ea0();
  func_0x0c6888b8();
  return;
}

