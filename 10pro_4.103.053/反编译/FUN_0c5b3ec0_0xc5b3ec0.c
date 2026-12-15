// FUN_0c5b3ec0 @ 0xc5b3ec0  (thumb)

void FUN_0c5b3ec0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 0x2c); param_1 + 0x28 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
    pcVar1 = *(code **)(**(int **)(iVar2 + 8) + 0x18);
    (*pcVar1)(*(int **)(iVar2 + 8),*(undefined1 *)(param_2 + 0x71),param_3,pcVar1,param_4);
  }
  return;
}


