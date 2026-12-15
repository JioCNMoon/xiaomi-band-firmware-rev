// FUN_0c3d5aa8 @ 0xc3d5aa8  (thumb)

void FUN_0c3d5aa8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar1 = func_0x0c596998();
  piVar2 = (int *)func_0x0c597408(param_1);
  if (piVar2 != (int *)0x0) {
    if (iVar1 == 0x27) {
      if ((code *)piVar2[5] != (code *)0x0) {
        iStack_14 = piVar2[4];
        uStack_18 = 0;
        (*(code *)piVar2[5])(3,&uStack_18);
        return;
      }
    }
    else if (*(code **)(*piVar2 + 0x20) != (code *)0xc3d5a45) {
                    /* WARNING: Could not recover jumptable at 0x0c3d5af6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x20))(piVar2,param_1);
      return;
    }
  }
  return;
}


