// FUN_0c6be39c @ 0xc6be39c  (thumb)

void FUN_0c6be39c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 0x100) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x100) + 0x24), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)(param_2);
    (*(code *)0x1c0658c5)(param_1 + 0x3a8,uVar1,param_3,param_4);
    return;
  }
  return;
}


