// FUN_0c0f05d8 @ 0xc0f05d8  (thumb)

void FUN_0c0f05d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c0f04a4(param_2);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x2c);
    if (*(code **)(iVar1 + 100) != (code *)0x0) {
      (**(code **)(iVar1 + 100))(iVar1,iVar1 + 0x18,param_3);
    }
  }
  return;
}


