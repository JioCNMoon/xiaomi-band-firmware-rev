// FUN_0c17fe16 @ 0xc17fe16  (thumb)

void FUN_0c17fe16(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = *param_1;
  pcVar1 = *(code **)(**(int **)(iVar2 + 0x60) + 0x38);
  (*pcVar1)(*(int **)(iVar2 + 0x60),iVar2,param_3,pcVar1,param_4);
  (**(code **)(**(int **)(iVar2 + 0x60) + 0x5c))();
  (**(code **)(**(int **)(iVar2 + 0x60) + 0x60))();
  return;
}


