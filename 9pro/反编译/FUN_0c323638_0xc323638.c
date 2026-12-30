// FUN_0c323638 @ 0xc323638  (thumb)

void FUN_0c323638(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  char acStack_18 [4];
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  *(char *)(param_1 + 6) = param_3;
  acStack_18[0] = param_3 + -6;
  iVar1 = *(int *)(param_1 + 0xc);
  acStack_18[1] = 1;
  acStack_18[2] = (char)param_2;
  if (iVar1 == 0) {
    uStack_14 = 0;
    uStack_12 = 0;
  }
  else {
    uStack_14 = *(undefined2 *)(iVar1 + 0xc);
    uStack_12 = *(undefined1 *)(iVar1 + 0xe);
  }
  FUN_0c3235b4(param_2,0x8966039,acStack_18,8,&UNK_0c39fc5d);
  return;
}


