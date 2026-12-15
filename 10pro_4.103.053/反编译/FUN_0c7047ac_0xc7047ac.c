// FUN_0c7047ac @ 0xc7047ac  (thumb)

void FUN_0c7047ac(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = FUN_0c7045c8();
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) goto LAB_0c596508;
  }
  (**(code **)(iVar1 + 0x3c))(param_2);
LAB_0c596508:
  (*(code *)0x1c065829)(param_1 + 0x58,param_2);
  return;
}


