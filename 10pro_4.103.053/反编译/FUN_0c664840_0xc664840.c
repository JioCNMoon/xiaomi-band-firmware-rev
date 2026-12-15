// FUN_0c664840 @ 0xc664840  (thumb)

void FUN_0c664840(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc59ca8,0x2cc59350,0x2cdcbccc);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59a30,0x2cc59350,0x2cdcbccc);
  }
  else {
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)((int)piVar1 + 0xe) = 0;
      if (*piVar1 != 0) {
        FUN_0c661320();
        *piVar1 = 0;
      }
      piVar1[2] = 0;
      func_0x0c596b38(piVar1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


