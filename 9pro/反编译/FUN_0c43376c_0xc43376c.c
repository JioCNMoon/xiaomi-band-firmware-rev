// FUN_0c43376c @ 0xc43376c  (thumb)

int FUN_0c43376c(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = FUN_0c1bf09c(0);
  iVar4 = FUN_0c1debbc();
  FUN_0c1b913a(iVar4,0x120);
  get_connect_state(iVar4,0);
  uVar5 = FUN_0c2f3b20(0x200c90b8);
  FUN_0c1c305a(iVar4,uVar5,0);
  vibrate_custom_timer_cb(iVar4,param_1);
  FUN_0c1bc880(iVar4);
  sVar1 = *(short *)(iVar4 + 0x1a);
  sVar2 = *(short *)(iVar4 + 0x16);
  FUN_0c1c2784(uVar3);
  return (int)(short)((sVar1 + 1) - sVar2);
}


