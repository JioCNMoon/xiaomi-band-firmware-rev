// FUN_0c2a6114 @ 0xc2a6114  (thumb)

void FUN_0c2a6114(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6d03b5,0x2c6af358,0x2c6d22d3,0,param_2);
  }
  else {
    close_sync_timer(param_1,param_2,uRam200c8b68,param_3);
    close_sync_timer(param_1,&UNK_0c326509,0x23,param_2);
    piVar1 = (int *)FUN_0c1d7e94(0x200c8b6c);
    *piVar1 = param_1;
  }
  return;
}


