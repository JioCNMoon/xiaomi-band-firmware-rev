// FUN_0c19f164 @ 0xc19f164  (thumb)

void FUN_0c19f164(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 0x14); iVar2 != param_1 + 0x10; iVar2 = *(int *)(iVar2 + 4)) {
    pcVar1 = *(code **)(**(int **)(iVar2 + 8) + 8);
    (*pcVar1)(*(int **)(iVar2 + 8),param_2,param_3,pcVar1,param_4);
  }
  return;
}


