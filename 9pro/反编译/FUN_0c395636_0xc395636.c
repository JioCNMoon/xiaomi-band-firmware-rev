// FUN_0c395636 @ 0xc395636  (thumb)

void FUN_0c395636(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x1c);
  }
  else {
    param_1 = param_1 + 0x15;
  }
  (**(code **)(*piVar2 + 0x48))(piVar2,iVar1,param_1,piVar2,param_4);
  return;
}


