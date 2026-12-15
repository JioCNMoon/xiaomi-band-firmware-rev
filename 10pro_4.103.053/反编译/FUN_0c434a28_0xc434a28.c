// FUN_0c434a28 @ 0xc434a28  (thumb)

void FUN_0c434a28(int *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (*(code **)(*param_1 + 0xb8) == (code *)0xc431435) {
    lVar2 = *(longlong *)(param_1 + 0x24);
  }
  else {
    lVar2 = (**(code **)(*param_1 + 0xb8))();
  }
  if (lVar2 != -1) {
    uVar1 = FUN_0c3e3288();
    FUN_0c37b408((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_1[0x24],param_1[0x25],param_2);
  }
  return;
}


