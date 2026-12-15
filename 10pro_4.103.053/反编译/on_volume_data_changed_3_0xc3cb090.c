// on_volume_data_changed_3 @ 0xc3cb090  (thumb)

void on_volume_data_changed_3(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c3c750c(1,0x2cc11cb8,0x2cc12ea4,0x205,0x2cc12d20,0x2cc12ea4);
  uVar1 = FUN_0c3a1014(param_2);
  uVar1 = FUN_0c3a0e88(uVar1,0x2cc39684);
  iVar2 = FUN_0c9c1e5c(0x30);
  if (iVar2 != 0) {
    FUN_0c3c844c(iVar2,param_2,uVar1);
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 0x18) = iVar2;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


