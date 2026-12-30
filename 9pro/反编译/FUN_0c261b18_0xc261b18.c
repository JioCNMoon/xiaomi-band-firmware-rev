// FUN_0c261b18 @ 0xc261b18  (thumb)

int FUN_0c261b18(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_3;
  uVar1 = FUN_0c261ac4(*(undefined4 *)(param_3[1] + 0x1c));
  uVar3 = FUN_0c260900(uVar1,uVar3,9);
  uVar1 = FUN_0c260a34(uVar1);
  if (param_2 == 0) {
    param_2 = FUN_0c1f02b4(param_1);
    system_network_init(param_2,0,uVar3,0,0,0,1);
  }
  else {
    FUN_0c1f6ab8(param_2,uVar3);
    FUN_0c1c11e4(param_2,&UNK_0c2e43b9);
  }
  FUN_0c1f67f8(param_2,2);
  iVar2 = *(int *)(param_2 + 0x60);
  *(undefined4 **)(param_2 + 0x10) = param_3;
  if (iVar2 == 0) {
    uVar3 = *param_3;
    iVar2 = param_2;
  }
  else {
    FUN_0c1bba44(iVar2,0x4000);
    FUN_0c1bbaba(iVar2,2);
    uVar3 = *param_3;
  }
  close_sync_timer(iVar2,&UNK_0c2e43b9,7,uVar3);
  FUN_0c1f02ec(param_2,uVar1);
  return param_2;
}


