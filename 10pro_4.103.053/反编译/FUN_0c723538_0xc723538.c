// FUN_0c723538 @ 0xc723538  (thumb)

/* WARNING: Possible PIC construction at 0x0c723568: Changing call to branch */

void FUN_0c723538(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c596998();
  piVar2 = (int *)func_0x0c597408(param_1);
  if (iVar1 == 1) {
    if (piVar2[4] != 0) {
      func_0x0c5963e8(piVar2[4],0x2cc802b0);
      iVar1 = piVar2[4];
      goto SUB_0c597290;
    }
  }
  else if (iVar1 == 8) {
    if (piVar2[4] == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c723578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x14))(*piVar2,0);
      return;
    }
    func_0x0c5963e8(piVar2[4],0x2cc802e4);
    iVar1 = piVar2[4];
SUB_0c597290:
    (*(code *)0x1c02afdd)(iVar1,9,0);
    return;
  }
  return;
}


