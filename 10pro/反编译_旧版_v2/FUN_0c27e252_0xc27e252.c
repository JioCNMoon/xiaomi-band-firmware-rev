// FUN_0c27e252 @ 0xc27e252  (FUN_0c3a2658)

void FUN_0c27e252(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))();
  }
  if (param_2 == 0) {
    pcVar1 = *(code **)(iVar2 + 8);
    (*pcVar1)(iVar2,param_1,param_3,pcVar1,param_4);
  }
  return;
}


