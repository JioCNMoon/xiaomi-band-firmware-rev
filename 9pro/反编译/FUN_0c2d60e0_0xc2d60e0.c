// FUN_0c2d60e0 @ 0xc2d60e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d60e0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  iVar1 = FUN_0c2cd078(uRam200d01b0,param_3);
  if (*(int *)(param_2 + 0x24) == 0) {
    FUN_0c2cd1f4();
  }
  else {
    FUN_0c2cd13c(param_2);
  }
  iVar2 = *(int *)(param_2 + 0x38);
  if (*(short *)(iVar1 + 0x30) == 0) {
    if (iVar2 != 0) {
      vibrate_custom_timer_cb(iVar2,0x2c62996e);
      *(undefined4 *)(param_2 + 0x38) = 0;
    }
  }
  else if (iVar2 == 0) {
    FUN_0c2cd2d0(param_2);
  }
  else {
    FUN_0c2cd254(param_2,iVar1 + 8);
  }
  iVar2 = *(int *)(param_2 + 0x2c);
  if (*(char *)(iVar1 + 0x14) == '\x0f') {
    if (iVar2 != 0) {
      vibrate_custom_timer_cb(iVar2,0x2c62996e);
      *(undefined4 *)(param_2 + 0x2c) = 0;
    }
  }
  else if (iVar2 == 0) {
    FUN_0c2d5c80(param_2);
  }
  else {
    FUN_0c2d52a8(param_2,iVar1);
  }
  FUN_0c2d5fc4(param_2);
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x24);
    if (*(int *)(param_2 + 0x38) != 0) {
      watch_sport_swim_outdoor(*(int *)(param_2 + 0x38),uVar3,0xd,0,2);
      uVar3 = *(undefined4 *)(param_2 + 0x38);
      iVar2 = *(int *)(param_2 + 0x2c);
    }
    watch_sport_swim_outdoor(iVar2,uVar3,0xd,0,2);
  }
  FUN_0c1c11e4(param_2,&UNK_0c34c789);
  FUN_0c1c11e4(param_2,&UNK_0c34fae1);
  if (*(short *)(iVar1 + 0x30) == 0) {
    puVar4 = &UNK_0c34fae1;
  }
  else {
    puVar4 = &UNK_0c34c789;
  }
  close_sync_timer(param_2,puVar4,7,param_3);
  FUN_0c1c11e4(*(undefined4 *)(param_2 + 0x34),_FUN_0c2d61fc);
  close_sync_timer(*(undefined4 *)(param_2 + 0x34),_FUN_0c2d61fc,7,param_3);
  return;
}


