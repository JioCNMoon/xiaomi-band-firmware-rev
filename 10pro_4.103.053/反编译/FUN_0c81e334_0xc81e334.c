// FUN_0c81e334 @ 0xc81e334  (thumb)

void FUN_0c81e334(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  piVar2 = (int *)func_0x0c597408(param_1);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_0c81e09c();
    *puVar3 = piVar2 + 1;
    *(undefined1 *)(piVar2 + 9) = 1;
    (**(code **)(*piVar2 + 0x5c))();
    (**(code **)(*piVar2 + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x0c81e37e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x20))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafc24,0x2ccc1534,0x2cdec524);
  return;
}


