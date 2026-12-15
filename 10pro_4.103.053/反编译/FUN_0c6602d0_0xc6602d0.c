// FUN_0c6602d0 @ 0xc6602d0  (thumb)

void FUN_0c6602d0(int param_1)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0ca4fa14(&uStack_18);
  *(undefined4 *)(param_1 + 0x68) = uStack_18;
  *(undefined4 *)(param_1 + 0x6c) = uStack_14;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  iStack_1c = 0;
  iVar1 = FUN_0c9176b4(&iStack_1c);
  if (iVar1 < 1) {
    if (iStack_1c == 0) goto LAB_0c66031c;
  }
  else if ((int)(uint)(*(uint *)(iStack_1c + 0x14) < *(uint *)(param_1 + 0x68) - 0x3b) <=
           (int)-(*(int *)(param_1 + 0x6c) + -1 + (uint)(0x3a < *(uint *)(param_1 + 0x68)))) {
    *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(iStack_1c + 0x13);
  }
  FUN_0ca57f88();
LAB_0c66031c:
  iStack_1c = 0;
  FUN_0ca4ef40(6,0,0x2cc58e80,0x2cc59350,0x2cdcbab0);
  return;
}


