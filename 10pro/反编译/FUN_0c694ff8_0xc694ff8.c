// FUN_0c694ff8 @ 0xc694ff8  (thumb)

void FUN_0c694ff8(short *param_1)

{
  short *psVar1;
  
  if (param_1 == (short *)0x0) {
    return;
  }
  psVar1 = (short *)0x0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (0 < param_1[1]) {
    psVar1 = param_1 + (*param_1 + 0x3fffffff) * 2 + 0xc;
  }
  *(short **)(param_1 + 10) = psVar1;
  if (*(int *)(param_1 + 8) == 0) {
    func_0x0c4c8980(param_1 + 0xc,0,(*param_1 + -1) * 4);
    return;
  }
  func_0x0c4c8db0();
  return;
}


