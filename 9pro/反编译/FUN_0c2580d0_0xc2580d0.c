// FUN_0c2580d0 @ 0xc2580d0  (thumb)

int FUN_0c2580d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c1f02b4();
  FUN_0c1c309a(iVar1,0x18,0);
  system_network_init(iVar1,0,param_2,0,0,0,10);
  FUN_0c24995c(iVar1,0x130);
  FUN_0c1baf58(iVar1,0x148,0x70);
  iVar2 = *(int *)(iVar1 + 0x50);
  if (iVar2 != 0) {
    FUN_0c2eee14(iVar2,0x200c90a8,0xff,0);
    get_connect_state(iVar2,0);
    FUN_0c1efff6(iVar2);
  }
  return iVar1;
}


