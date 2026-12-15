// FUN_0c395bf4 @ 0xc395bf4  (thumb)

int * FUN_0c395bf4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar2 = param_1[1];
    if (iVar4 != iVar2) {
      do {
        while( true ) {
          iVar3 = iVar2 + -0x38;
          piVar1 = *(int **)(iVar2 + -8);
          if (piVar1 == (int *)(iVar2 + -0x18)) {
            (**(code **)(*piVar1 + 0x10))();
          }
          else if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x14))();
          }
          piVar1 = *(int **)(iVar2 + -0x20);
          if (piVar1 != (int *)(iVar2 + -0x30)) break;
          (**(code **)(*piVar1 + 0x10))();
          iVar2 = iVar3;
          if (iVar4 == iVar3) goto LAB_0c395c3a;
        }
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))();
        }
        iVar2 = iVar3;
      } while (iVar4 != iVar3);
LAB_0c395c3a:
      iVar2 = *param_1;
    }
    param_1[1] = iVar4;
    FUN_0c9c1eac(iVar2,param_1[2] - iVar2);
  }
  return param_1;
}


