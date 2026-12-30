// FUN_0c24b5c0 @ 0xc24b5c0  (thumb)

int FUN_0c24b5c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6ad795);
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_0c24b508(param_2);
    iVar2 = iVar1;
    if (iVar1 != 0) {
      iVar2 = FUN_0c1f02b4(param_1);
      uVar3 = FUN_0c0645e0(*(undefined4 *)(iVar1 + 4));
      system_network_init(iVar2,0,uVar3,0,0,0,*(undefined1 *)(iVar1 + 0x10));
      FUN_0c1f67f8(iVar2,2);
      close_sync_timer(iVar2,*(undefined4 *)(iVar1 + 0x14),0,param_2);
      FUN_0c1bbaba(iVar2,0x10);
    }
  }
  return iVar2;
}


