// FUN_0c0b6bf6 @ 0xc0b6bf6  (thumb)

void FUN_0c0b6bf6(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))(param_2);
  }
  pcVar1 = *(code **)(*(int *)(param_3 + 0xc) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FUN_0c0b66ba(param_1,*(undefined4 *)(param_2 + 0x28));
  *(undefined4 *)(param_2 + 0x28) = 0;
  FUN_0c0b66ba(param_1,param_2);
  return;
}


