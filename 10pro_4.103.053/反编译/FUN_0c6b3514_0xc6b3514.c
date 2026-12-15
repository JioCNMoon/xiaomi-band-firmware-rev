// FUN_0c6b3514 @ 0xc6b3514  (thumb)

int FUN_0c6b3514(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((((param_1 == 0) || (piVar2 = *(int **)(param_1 + 0x44), piVar2 == (int *)0x0)) ||
      (piVar2[3] == 0)) || (iVar1 = FUN_0c89a3c0(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else if (piVar2[3] != 0) {
    if (piVar2[0x1c] == 0x16) {
      (**(code **)(*piVar2 + 0x24))();
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x100001;
      (*pcRam200eae90)(auStack_3c);
    }
    else {
      FUN_0c89a39c();
    }
  }
  return iVar1;
}


