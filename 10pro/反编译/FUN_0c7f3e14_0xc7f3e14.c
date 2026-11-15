// FUN_0c7f3e14 @ 0xc7f3e14  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7f3e14(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c7f833c();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x5c) != 0) {
      piVar3 = *(int **)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar3 + 8))(piVar3);
        func_0x0c15ca60(piVar3);
      }
    }
    iVar2 = func_0x0c7e3d34(iVar1);
    if (iVar2 != 0) {
      piVar3 = (int *)func_0x0c7e3d34(iVar1);
      (**(code **)(*piVar3 + 0x10))
                (piVar3,*(code **)(*piVar3 + 0x10),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24));
      piVar3 = (int *)func_0x0c7e3d34(iVar1);
      (**(code **)(*piVar3 + 0x10))
                (piVar3,*(code **)(*piVar3 + 0x10),*(undefined4 *)(param_1 + 0x78),
                 *(undefined4 *)(param_1 + 0x7c));
    }
    piVar3 = *(int **)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      func_0x0c15ca60(piVar3);
    }
    iVar1 = *(int *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x10);
      func_0x0c7ff0f8(iVar1);
      iVar1 = iVar2;
    }
    func_0x0c7f8890(param_1);
    return;
  }
  func_0x0c85475c(3,0x2cc960e0,0x2cc8f538,0x295,0x2cc99140,0x2cc99118,0x2cb343d8,0x2cc98af4);
  func_0x0c124180(0x2cc987ac,0x295,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


