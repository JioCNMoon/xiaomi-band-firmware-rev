// FUN_0c621a70 @ 0xc621a70  (thumb)

void FUN_0c621a70(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(*piVar1 + 0x54))();
    *(undefined1 *)(piVar1 + 4) = 0;
    func_0x0c5972e8(piVar1[1]);
    FUN_0c621300(piVar1[1]);
                    /* WARNING: Could not recover jumptable at 0x0c621a9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


