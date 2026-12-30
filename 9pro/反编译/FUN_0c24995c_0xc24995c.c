// FUN_0c24995c @ 0xc24995c  (thumb)

void FUN_0c24995c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0c1bbaba(param_1,4);
  FUN_0c1bbaba(param_1,0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  FUN_0c1baf58(uVar1,param_2,0x27d1);
  FUN_0c44f120(uVar1,param_2);
  FUN_0c434f78(uVar1,0xd0);
  if (*(int *)(param_1 + 0x54) != 0) {
    watch_sport_swim_outdoor(*(int *)(param_1 + 0x54),uVar1,0xd,0,2);
  }
  return;
}


