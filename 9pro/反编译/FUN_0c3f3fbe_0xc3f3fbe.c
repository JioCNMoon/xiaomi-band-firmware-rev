// FUN_0c3f3fbe @ 0xc3f3fbe  (thumb)

void FUN_0c3f3fbe(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_13c [288];
  
  func_0x0c4349c0(auStack_13c,0,0x11c);
  FUN_0c4686fc(auStack_13c);
  func_0x0c4349f0(param_1 + 0xd8,auStack_13c,0x11c);
  piVar2 = *(int **)(param_1 + 0x1fc);
  piVar4 = *(int **)(param_1 + 0x200);
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
  for (; piVar4 != piVar2; piVar2 = piVar2 + 1) {
    if (param_1 != *(int *)(*piVar2 + 0x1f8)) {
      iVar1 = draw_message_detail(*(undefined4 *)(param_1 + 0x208),*piVar2,param_1,iVar3,param_2);
      *piVar2 = iVar1;
      *(int *)(iVar1 + 0x1f8) = param_1;
    }
    iVar3 = iVar3 + 1;
    FUN_0c3f3fbe(*piVar2,param_2);
  }
  return;
}


