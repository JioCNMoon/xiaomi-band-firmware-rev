// FUN_0c2ccc50 @ 0xc2ccc50  (thumb)

void FUN_0c2ccc50(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = *(char *)(*(int *)(iRam200d02b0 + 0x2c) + param_2 * 0xc + 1);
  if (cVar1 == '\x02') {
    uVar3 = 0xff666666;
  }
  else {
    uVar3 = 0xffffffff;
  }
  FUN_0c1c303a(*(undefined4 *)(param_1 + 0x24),uVar3,0,cVar1,param_4);
  vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x24),0x2c62996e);
  get_connect_state(*(undefined4 *)(param_1 + 0x24),0);
  FUN_0c1bc880(*(undefined4 *)(param_1 + 0x24));
  FUN_0c1baf58(*(undefined4 *)(param_1 + 0x24),0xf4,0x27d1);
  vibrate_custom_timer_cb
            (*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(*(int *)(iRam200d02b0 + 0x2c) + param_2 * 0xc + 4));
  FUN_0c1bc880(*(undefined4 *)(param_1 + 0x24));
  iVar2 = *(int *)(param_1 + 0x24);
  if (0x5f < (short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16))) {
    get_connect_state(iVar2,1);
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x24),0xf0,0x60);
  }
  FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x24),7,0x48,0);
  return;
}


