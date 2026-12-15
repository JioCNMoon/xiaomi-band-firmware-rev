// FUN_0c6ca460 @ 0xc6ca460  (thumb)

void FUN_0c6ca460(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x35) != '\0')) {
    if (*piVar2 != 0) {
      (**(code **)(*piVar2 + 0x44))();
    }
    if (((piVar2[1] != 0) && (piVar2[4] != 0)) && (piVar2[5] != 0)) {
      if ((piVar2[3] != 0) && (piVar2[2] != 0)) {
        iVar1 = FUN_0c6cee00();
        func_0x0c5963f0(piVar2[3],piVar2[2]);
        if (iVar1 != 0) {
          func_0x0c5963f0(iVar1,piVar2[2]);
        }
      }
      func_0x0c5972e8(piVar2[1]);
      if (piVar2[2] != 0) {
        func_0x0c5972e8();
      }
      if (piVar2[0xe] != 0) {
        func_0x0c5972e8();
      }
      piVar2[3] = 0;
      iVar1 = func_0x0c595db0(*(undefined4 *)piVar2[5]);
      if (iVar1 != 0) {
        func_0x0c596428(*(undefined4 *)piVar2[4]);
        iVar1 = FUN_0c6ca1f8(piVar2[1],iVar1);
        piVar2[3] = iVar1;
        return;
      }
      FUN_0ca4ef40(4,0,0x2cc6d308,0x2cc6cf4c,0x2cdd1f78);
      return;
    }
  }
  return;
}


