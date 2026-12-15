// FUN_0c8258fc @ 0xc8258fc  (thumb)

void FUN_0c8258fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1f0) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0x38))();
    if (iVar1 == 0) {
      iVar1 = 0x2ccef414;
    }
    (*(code *)0x1c065865)(param_1 + 0x2d4,iVar1,param_3,param_4);
    return;
  }
  return;
}


