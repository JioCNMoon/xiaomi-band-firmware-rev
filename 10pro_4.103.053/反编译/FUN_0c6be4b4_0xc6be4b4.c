// FUN_0c6be4b4 @ 0xc6be4b4  (thumb)

void FUN_0c6be4b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (((*(int *)(param_1 + 0x100) != 0) &&
      (pcVar2 = *(code **)(*(int *)(param_1 + 0x100) + 0x54), pcVar2 != (code *)0x0)) &&
     (param_2 != 0)) {
    uVar1 = (*pcVar2)(param_2);
    (*(code *)0x1c065829)(param_1 + 0x388,uVar1,param_3,param_4);
    return;
  }
  return;
}


