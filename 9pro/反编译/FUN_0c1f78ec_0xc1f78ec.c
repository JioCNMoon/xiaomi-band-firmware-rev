// FUN_0c1f78ec @ 0xc1f78ec  (thumb)

int FUN_0c1f78ec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c1f02b4();
  uVar3 = *(undefined4 *)(param_2 * 0x10 + 0x2c6915f8);
  param_2 = param_2 * 0x10;
  uVar2 = FUN_0c0645e0(*(undefined4 *)(param_2 + 0x2c6915fc));
  system_network_init(iVar1,uVar3,uVar2,0,0,0,*(undefined1 *)(param_2 + 0x2c691600));
  FUN_0c1f67f8(iVar1,2);
  FUN_0c1f5498(iVar1);
  FUN_0c1bbaba(iVar1,0x10);
  FUN_0c1c309a(*(undefined4 *)(iVar1 + 0x48),0,0);
  close_sync_timer(iVar1,*(undefined4 *)(param_2 + 0x2c691604),7,0);
  return iVar1;
}


