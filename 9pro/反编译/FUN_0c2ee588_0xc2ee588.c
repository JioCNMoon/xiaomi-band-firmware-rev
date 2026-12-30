// FUN_0c2ee588 @ 0xc2ee588  (thumb)

void FUN_0c2ee588(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar1 + 0x2e) != '\0') {
    if (*param_2 == '\0') {
      (**(code **)(*piVar1 + 0x40))(piVar1,piVar1[6],param_3,*(code **)(*piVar1 + 0x40),param_4);
    }
    else if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c1d8698();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


