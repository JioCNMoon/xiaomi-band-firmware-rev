// FUN_0c1d0854 @ 0xc1d0854  (thumb)

void FUN_0c1d0854(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 4);
  }
  FUN_0c1c0ed0(param_2,0);
  compass_test(param_2,0);
  uVar1 = FUN_0c1d75d0(param_2);
  FUN_0c1d9196(uVar1,0x2c6826b1);
  close_sync_timer(uVar1,&UNK_0c252801,0x1d,uVar2);
  FUN_0c1c971c(uVar1,1);
  uVar1 = FUN_0c1d75d0(param_2);
  FUN_0c1d9196(uVar1,0x2c682918);
  close_sync_timer(uVar1,&UNK_0c25281f,0x1d,uVar2);
  FUN_0c1c971c(uVar1,1);
  close_sync_timer(param_2,&UNK_0c2508ed,0x1d,0);
  FUN_0c1c0ad4(param_2,0x1d,0);
  return;
}


