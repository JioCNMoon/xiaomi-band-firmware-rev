// FUN_0c2ef510 @ 0xc2ef510  (thumb)

void FUN_0c2ef510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(char *)(iVar2 + 0x30) == '\0') {
    FUN_0c06b0e8(7,0x2c6ed611,*(undefined1 *)(iVar2 + 0x2f),iVar2,param_4);
    piVar1 = *(int **)(param_1 + 4);
    if (*(char *)((int)piVar1 + 0x2f) == '\0') {
      (**(code **)(*piVar1 + 0x24))(piVar1,0xd);
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c6ed5e2,*(char *)(iVar2 + 0x30),iVar2,param_4);
  }
  return;
}


