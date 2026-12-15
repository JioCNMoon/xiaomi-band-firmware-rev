// FUN_0c84a410 @ 0xc84a410  (thumb)

void FUN_0c84a410(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  if ((((puRam201164d0 != (undefined4 *)0x0) &&
       (piVar2 = (int *)*puRam201164d0, piVar2 != (int *)0x0)) && (*piVar2 != 0)) &&
     (*(char *)((int)piVar2 + 0xe) != '\0')) {
    *(undefined1 *)((int)piVar2 + 0xe) = 0;
    uVar1 = func_0x0c5974a8();
    func_0x0c596960(uVar1,0);
    FUN_0c8948c8(*(undefined4 *)*puRam201164d0);
    func_0x0c596960(uVar1,1);
    func_0x0c5974f0(*(undefined4 *)*puRam201164d0);
    FUN_0c844f10();
    FUN_0c846be8();
    FUN_0c846508();
    if ((cRam200ea2a8 != '\0') && (pcRam200ea2ac != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8497e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam200ea2ac)();
      return;
    }
    return;
  }
  return;
}


