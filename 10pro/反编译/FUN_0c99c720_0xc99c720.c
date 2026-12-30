// FUN_0c99c720 @ 0xc99c720  (thumb)

void FUN_0c99c720(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x70))
                    (param_1,*(undefined4 *)(param_1 + 0x5c),param_3,*(code **)(param_1 + 0x70),
                     param_4);
  if (*(char *)(param_1 + 0xb8) != '\0') {
    return;
  }
  FUN_0c99baf0(param_1,iVar1 + -1);
  return;
}


