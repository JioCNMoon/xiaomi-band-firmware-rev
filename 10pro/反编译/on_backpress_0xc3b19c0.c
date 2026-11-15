// on_backpress @ 0xc3b19c0  (FUN_0c3a2658)

void on_backpress(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 0x24); param_1 + 0x20 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
    pcVar1 = *(code **)(**(int **)(iVar2 + 8) + 0x18);
    (*pcVar1)(*(int **)(iVar2 + 8),*(undefined1 *)(param_2 + 0xa0),param_3,pcVar1,param_4);
  }
  return;
}


