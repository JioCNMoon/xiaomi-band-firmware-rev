// FUN_0c27cacc @ 0xc27cacc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c27cacc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_3 + 0x48);
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
  uVar2 = (uint)*(byte *)(param_3 + 0xa2);
  if (uVar2 == 0xfd) {
    iVar3 = param_3 + 0x20;
  }
  else if (uVar2 - 1 < 10) {
    iVar3 = FUN_0c27aab4(uVar2,0);
  }
  else {
    iVar3 = FUN_0c0645e0(*(undefined4 *)(iVar3 + 4));
  }
  FUN_0c06b0e8(6,_FUN_0c27cb50,0x2c6bf31a,0x2c6bffc8,*(undefined1 *)(param_3 + 0xa2));
  vibrate_custom_timer_cb(uVar1,iVar3);
  get_connect_state(uVar1,3);
  iVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1b916c(uVar1,(int)*(short *)(iVar3 + 8));
  return uVar1;
}


