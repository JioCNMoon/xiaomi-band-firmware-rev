// on_unsub_prop_v2 @ 0xc7a617c  (FUN_0c3a2658)

void on_unsub_prop_v2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
  iVar2 = *(int *)(param_1 + 0x1c);
  while (iVar1 = iVar3, iVar2 != param_1 + 0x18) {
    (**(code **)(*(int *)(iVar2 + -8) + 0x38))(iVar2 + -8);
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  return;
}


