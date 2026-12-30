// FUN_0c72a048 @ 0xc72a048  (thumb)

void FUN_0c72a048(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (cRam2013bd6c != '\0') {
    (*pcRam2013bd64)(0x1e,0x2cc2b630,param_3,pcRam2013bd64,param_4);
    cRam2013bd6c = '\0';
  }
  if (param_1 < 1) {
    (*pcRam2013bd64)(param_1,0x20139844);
    return;
  }
  iVar1 = 0x20139844;
  if (cRam20139844 == '\r') {
    param_1 = param_1 + -1;
    iVar1 = 0x20139845;
  }
  if ((1 < param_1) && (*(char *)(iVar1 + param_1 + -2) == '\r')) {
    *(undefined2 *)(iVar1 + param_1 + -2) = 10;
    (*pcRam2013bd64)(param_1 + -1);
    return;
  }
  (*pcRam2013bd64)(param_1);
  return;
}


