// FUN_0c4c7ccc @ 0xc4c7ccc  (thumb)

undefined4 FUN_0c4c7ccc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if ((piVar2 == (int *)0x0) ||
     (iVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_1,param_3,*(code **)(*piVar2 + 8),param_4),
     iVar3 == 0)) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x38);
  if (bVar1 == 4) {
    *(undefined1 *)(param_1 + 0x38) = 2;
  }
  else {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x38) = 2;
      return 1;
    }
    if ((bVar1 & 0xfb) == 1) {
      return 1;
    }
  }
  FUN_0c4d564c(param_1);
  return 1;
}


