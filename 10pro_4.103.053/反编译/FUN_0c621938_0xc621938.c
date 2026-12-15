// FUN_0c621938 @ 0xc621938  (thumb)

void FUN_0c621938(void)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x84))();
  if (iVar2 == 0) {
    if (piVar1[0x2d] != 0) {
      func_0x0c596ec8();
      piVar1[0x2d] = 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x68);
  }
  else {
    if (piVar1[0x2d] != 0) {
      func_0x0c596ec8();
      piVar1[0x2d] = 0;
    }
    if (*piVar1 == 0) {
      return;
    }
    (**(code **)(*piVar1 + 0x54))();
    *(undefined1 *)(piVar1 + 4) = 0;
    func_0x0c5972e8(piVar1[1]);
    FUN_0c621300(piVar1[1]);
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0xc);
  }
                    /* WARNING: Could not recover jumptable at 0x0c62196a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


