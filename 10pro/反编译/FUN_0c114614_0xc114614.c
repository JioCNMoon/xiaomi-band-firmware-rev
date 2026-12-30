// FUN_0c114614 @ 0xc114614  (thumb)

void FUN_0c114614(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x15c);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    *(int *)(iVar2 + 0x14) = param_2 + 0x20;
    *(int *)(param_2 + 0x20) = iVar1;
    *(int **)(param_2 + 0x24) = (int *)(iVar2 + 0x14);
    *(int *)(iVar1 + 4) = param_2 + 0x20;
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
    return;
  }
  FUN_0c114418(0x2cb27504,0x13d,param_3,0,param_4);
  return;
}


