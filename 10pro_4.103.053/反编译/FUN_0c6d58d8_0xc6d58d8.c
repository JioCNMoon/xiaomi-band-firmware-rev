// FUN_0c6d58d8 @ 0xc6d58d8  (thumb)

void FUN_0c6d58d8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2, iVar1 != 0)) {
    *(undefined1 *)((int)piVar2 + 0xa6) = 0;
    if (((char)piVar2[0x29] != '\0') && (piVar2[9] != 0)) {
      func_0x0c5966b0(piVar2[9],0xc6d5409);
      iVar1 = *piVar2;
      *(undefined1 *)(piVar2 + 0x29) = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0c6d590a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x1c))();
    return;
  }
  return;
}


