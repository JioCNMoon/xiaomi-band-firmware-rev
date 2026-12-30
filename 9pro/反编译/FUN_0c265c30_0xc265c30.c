// FUN_0c265c30 @ 0xc265c30  (thumb)

void FUN_0c265c30(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 4);
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)piVar3[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 0x2c68da78) {
        piVar3 = piVar2;
      }
    }
    FUN_0c265bf8(*(undefined4 *)(piVar3[4] + 4));
    FUN_0c23673c(param_1);
    is_group_def(piVar3[1]);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc265c62);
  (*pcVar1)();
}


