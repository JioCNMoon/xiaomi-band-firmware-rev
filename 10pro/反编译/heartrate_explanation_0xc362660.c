// heartrate_explanation @ 0xc362660  (FUN_0c3a2658)

void heartrate_explanation(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = **(int **)(iVar3 + 0x90);
  pcVar1 = *(code **)(iVar2 + 0x38);
  if (pcVar1 != (code *)&UNK_0c4210b1) {
    (*pcVar1)(*(int **)(iVar3 + 0x90),iVar3,pcVar1,iVar2,param_4);
    iVar2 = **(int **)(iVar3 + 0x90);
  }
  (**(code **)(iVar2 + 0x5c))();
  (**(code **)(**(int **)(iVar3 + 0x90) + 0x60))();
  return;
}


