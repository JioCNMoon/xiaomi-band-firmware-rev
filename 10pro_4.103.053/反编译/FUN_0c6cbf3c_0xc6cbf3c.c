// FUN_0c6cbf3c @ 0xc6cbf3c  (thumb)

void FUN_0c6cbf3c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xc);
  if ((((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x35) != '\0')) &&
      (*(short *)(param_1 + 8) == 0xd)) && (iVar1 = func_0x0c5971f8(), iVar1 != 0)) {
    if (((char)piVar3[0xd] != '\0') && (iVar2 = func_0x0c597318(), iVar2 == 0x1e0)) {
      func_0x0c5976a0(0xc6c9889,piVar3);
      func_0x0c596d60(0xc6c9889,piVar3);
    }
    iVar1 = func_0x0c597318(iVar1);
    if (iVar1 == 0) {
      FUN_0c6cbea8();
                    /* WARNING: Could not recover jumptable at 0x0c6cbf7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x34))();
      return;
    }
  }
  return;
}


