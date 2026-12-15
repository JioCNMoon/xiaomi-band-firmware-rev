// FUN_0c4ba934 @ 0xc4ba934  (thumb)

void FUN_0c4ba934(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x30);
  if (piVar2 == (int *)0x0) {
    FUN_0c3a1188(**(undefined4 **)(param_1 + 0x14));
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0c9c1e9c(*(int *)(param_1 + 0x14),0xc);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x18) != '\0') {
      (**(code **)(*piVar2 + 200))(piVar2);
    }
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar1 = param_1 + 5;
    }
    (**(code **)(*piVar2 + 0xbc))
              (piVar2,iVar1,&UNK_0c4baa79,&UNK_0c4bab09,*(undefined4 *)(param_1 + 0x14));
  }
  return;
}


