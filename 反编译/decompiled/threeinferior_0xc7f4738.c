/* threeinferior @ 0xc7f4738 */

void threeinferior(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  iVar3 = *(int *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 == (int *)0x0) {
    if (iVar3 != 0) {
      func_0x0c6888b8(iVar3,8);
    }
  }
  else {
    in_stack_00000000 = 4;
    if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar2 = param_1 + 0xd;
    }
    *(int *)(iVar3 + 4) = iVar2;
    in_stack_00000004 = *(undefined4 *)(param_1 + 8);
    (**(code **)(*piVar1 + 0xac))(piVar1,uRam0c7f4788,&stack0x00000000);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c6888b8(*(int *)(param_1 + 8),8);
    }
  }
  return;
}

