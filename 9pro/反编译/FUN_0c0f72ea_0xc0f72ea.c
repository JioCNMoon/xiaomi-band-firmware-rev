// FUN_0c0f72ea @ 0xc0f72ea  (thumb)

int FUN_0c0f72ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = *(int **)(param_1 + 0x78); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    iVar2 = iVar2 + 1;
    if ((*(byte *)((int)piVar1 + 5) & 0x18) != 0) {
      FUN_0c0f7210(param_1,piVar1,param_3,*(byte *)((int)piVar1 + 5),param_4);
    }
  }
  return iVar2;
}


