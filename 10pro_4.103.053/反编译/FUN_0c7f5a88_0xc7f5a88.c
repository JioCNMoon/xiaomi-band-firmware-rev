// FUN_0c7f5a88 @ 0xc7f5a88  (thumb)

void FUN_0c7f5a88(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c7f49d4();
  if (param_1 < 2) {
    if (-1 < param_1) {
LAB_0c7f5aa4:
      uVar2 = (**(code **)(iVar1 + 0x1c))();
      (*(code *)0x1c065829)(param_3 + 0x5c,uVar2);
      return;
    }
  }
  else if (param_1 - 3U < 2) goto LAB_0c7f5aa4;
  return;
}


