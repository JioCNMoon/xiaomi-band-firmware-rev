// FUN_0c6afc78 @ 0xc6afc78  (thumb)

void FUN_0c6afc78(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = func_0x0c596998();
  if (iVar2 == 5) {
    FUN_0ca4ef40(6,0,0x2cc68a40,0x2cc68e54,0x2cdd062c);
    iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
    if (((iVar2 != 0) && (piVar3 = *(int **)(iVar2 + 0x44), piVar3 != (int *)0x0)) && (*piVar3 != 0)
       ) {
      uVar1 = func_0x0c597408(param_1);
      iVar2 = FUN_0c6ae2d4();
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x48))(iVar2,uVar1);
        FUN_0c6ae320(iVar2);
      }
      (**(code **)(*piVar3 + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x0c6afce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x38))();
      return;
    }
  }
  return;
}


