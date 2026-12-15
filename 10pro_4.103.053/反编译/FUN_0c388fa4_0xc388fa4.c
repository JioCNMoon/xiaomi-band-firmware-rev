// FUN_0c388fa4 @ 0xc388fa4  (thumb)

void FUN_0c388fa4(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    iVar1 = iVar1 + piVar2[7];
    *(int *)(param_1 + 0x18) = iVar1;
    if (*(char *)(param_1 + 0x10) == '\0') {
      if (*(code **)(*piVar2 + 4) == (code *)0xc382ca1) {
        iVar1 = piVar2[10];
        *piVar2 = 0x2cda323c;
        if (iVar1 != 0) {
          piVar2[0xb] = iVar1;
          FUN_0c9c1eac(iVar1,piVar2[0xc] - iVar1);
        }
        FUN_0c9c1eac(piVar2,0x38);
        iVar1 = *(int *)(param_1 + 0x18);
      }
      else {
        (**(code **)(*piVar2 + 4))(piVar2);
        iVar1 = *(int *)(param_1 + 0x18);
      }
    }
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(undefined1 *)(param_1 + 0x10) = param_3;
  *(int *)(param_1 + 0x18) = iVar1 - *(int *)(param_2 + 0x1c);
  return;
}


