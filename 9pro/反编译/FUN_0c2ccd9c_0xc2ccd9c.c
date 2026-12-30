// FUN_0c2ccd9c @ 0xc2ccd9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2ccd9c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c1bc880();
  iVar1 = FUN_0c1bef90(0x2c6e190c,param_1);
  pag_main_anim_state_changed_cb();
  FUN_0c2cccec(iVar1);
  uVar2 = FUN_0c1d8e0c(iVar1);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  FUN_0c1baf58(uVar2,0x30);
  FUN_0c1c2f4a(*(undefined4 *)(iVar1 + 0x30),0);
  if (*(char *)(*(int *)(iRam200d02b0 + 0x2c) + param_2 * 0xc + 1) == '\x01') {
    uVar2 = 0x2c6dd05b;
  }
  else {
    uVar2 = 0x2c6dd07e;
  }
  FUN_0c3bda96(*(undefined4 *)(iVar1 + 0x30),uVar2);
  FUN_0c1bafe2(*(undefined4 *)(iVar1 + 0x30),7,0xc,0);
  close_sync_timer(*(undefined4 *)(iVar1 + 0x30),&UNK_0c3547ed,7,param_2);
  uVar2 = FUN_0c1debbc(iVar1);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar3 = FUN_0c2f3b20(_FUN_0c2cce7c);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c303a(*(undefined4 *)(iVar1 + 0x24),0xffffffff,0);
  FUN_0c2ccc50(iVar1,param_2);
  if (*(int *)(iVar1 + 0x24) != 0) {
    FUN_0c1bc880();
  }
  FUN_0c1bbaba(iVar1,0x10);
  FUN_0c1bba44(iVar1,2);
  FUN_0c2cccec(iVar1);
  close_sync_timer(iVar1,&UNK_0c34ece5,7,param_2);
  return iVar1;
}


