// FUN_0c3bbb72 @ 0xc3bbb72  (thumb)

int FUN_0c3bbb72(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (*(short *)(param_1 + 0x1a) < *(short *)(iVar1 + 0x16))) {
      param_1 = 0;
    }
    else if (*(short *)(iVar1 + 0x1a) < *(short *)(param_1 + 0x16)) {
      param_1 = 0;
    }
    else {
      param_1 = 1;
    }
  }
  return param_1;
}


