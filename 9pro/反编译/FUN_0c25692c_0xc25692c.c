// FUN_0c25692c @ 0xc25692c  (thumb)

int FUN_0c25692c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6af531,0x2c6655dc,0x2c6af8e4);
    iVar1 = 0;
  }
  else {
    FUN_0c1bc880();
    iVar1 = FUN_0c1f02b4(param_1);
    FUN_0c1baf58(iVar1,0x148,0x70);
    FUN_0c1c309a(iVar1,0x18,0);
    system_network_init(iVar1,0,*(undefined4 *)(param_2 * 0xc + 0x2c6affcc),0,0,0,10);
    FUN_0c24995c(iVar1,0x130);
    iVar2 = *(int *)(iVar1 + 0x50);
    if (iVar2 != 0) {
      FUN_0c2eee14(iVar2,0x200c90a8,0xff,0);
      FUN_0c1c308a(iVar2,1,0);
      get_connect_state(iVar2,0);
    }
    FUN_0c1f02fe(iVar1);
    close_sync_timer(iVar1,&UNK_0c2d372d,7,param_2);
    FUN_0c1bbaba(iVar1,0x10);
    FUN_0c1f0074(iVar1,0);
  }
  return iVar1;
}


