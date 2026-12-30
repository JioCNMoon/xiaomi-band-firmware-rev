// FUN_0c3f0ba0 @ 0xc3f0ba0  (thumb)

void FUN_0c3f0ba0(short *param_1)

{
  short *psVar1;
  
  if (param_1 == (short *)0x0) {
    return;
  }
  psVar1 = (short *)0x0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (0 < param_1[1]) {
    psVar1 = param_1 + 0xc + (*param_1 + 0x3fffffff) * 2;
  }
  *(short **)(param_1 + 10) = psVar1;
  if (*(int *)(param_1 + 8) == 0) {
    (*(code *)0x27674d)(param_1 + 0xc,0,(*param_1 + -1) * 4);
    return;
  }
  (*(code *)0x276661)();
  return;
}


