// FUN_0c6ca6b0 @ 0xc6ca6b0  (thumb)

void FUN_0c6ca6b0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x44);
  if ((piVar2 != (int *)0x0) && ((char)piVar2[0xc] != '\0')) {
    if (*piVar2 != 0) {
      (**(code **)(*piVar2 + 0x44))();
    }
    if (((piVar2[1] != 0) && (piVar2[3] != 0)) && (piVar2[4] != 0)) {
      func_0x0c5972e8();
      if (piVar2[0xd] != 0) {
        func_0x0c5972e8();
      }
      piVar2[2] = 0;
      iVar1 = func_0x0c595db0(*(undefined4 *)piVar2[4]);
      if (iVar1 != 0) {
        func_0x0c596428(*(undefined4 *)piVar2[3]);
        iVar1 = FUN_0c6ca1f8(piVar2[1],iVar1);
        piVar2[2] = iVar1;
        (*(code *)0x2c6c0d)(iVar1,0xc6c992d,5,piVar2);
        return;
      }
      FUN_0ca4ef40(4,0,0x2cc6d308,0x2cc6cf4c,0x2cdd1ec0);
      return;
    }
  }
  return;
}


