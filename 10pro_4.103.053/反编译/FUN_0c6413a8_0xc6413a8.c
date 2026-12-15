// FUN_0c6413a8 @ 0xc6413a8  (thumb)

void FUN_0c6413a8(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc49bb4,0x2cc42cdc,0x2cdc97c4);
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(undefined2 *)((int)piVar1 + 0x41) = 0;
    if (piVar1[0x1d] != 0) {
      func_0x0c596ec8();
      piVar1[0x1d] = 0;
    }
    if ((*(char *)((int)piVar1 + 0x3d) == '\x01') && (iRam2010681c != 0)) {
      FUN_0c6412fc(piVar1);
    }
                    /* WARNING: Could not recover jumptable at 0x0c6413ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


