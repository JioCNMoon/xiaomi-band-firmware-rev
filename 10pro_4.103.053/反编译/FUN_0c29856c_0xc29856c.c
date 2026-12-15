// FUN_0c29856c @ 0xc29856c  (thumb)

void FUN_0c29856c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xc);
  do {
    piVar1 = piVar1 + 1;
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x10) != 0) {
        FUN_0c296cd4(iVar2 + 0x10,param_2,param_3,*(int *)(iVar2 + 0x10),param_4);
      }
      (*pcRam200d3014)(iVar2);
    }
    *piVar1 = 0;
  } while (piVar1 != (int *)(param_1 + 0x14));
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c296cd4(iVar2 + 0x10,param_2,param_3,*(int *)(iVar2 + 0x10),param_4);
    }
    (*pcRam200d3014)(iVar2);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


