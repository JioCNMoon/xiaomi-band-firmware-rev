// FUN_0c395618 @ 0xc395618  (thumb)

void FUN_0c395618(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar1 = param_1 + 0xd;
  }
  (**(code **)(*piVar2 + 0x4c))(piVar2,*(undefined4 *)(param_1 + 8),iVar1,piVar2,param_4);
  return;
}


