// FUN_0c2cce7c @ 0xc2cce7c  (thumb)

void FUN_0c2cce7c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  undefined4 in_cr0;
  
  coprocessor_storelong(0xc,in_cr0,unaff_r5);
  FUN_0c2cccec(param_2);
  if (*(char *)(*(int *)(iRam200d02b0 + 0x2c) + param_3 * 0xc + 1) == '\x01') {
    uVar1 = 0x2c6dd05b;
  }
  else {
    uVar1 = 0x2c6dd07e;
  }
  FUN_0c3bda96(*(undefined4 *)(param_2 + 0x30),uVar1);
  FUN_0c2ccc50(param_2,param_3);
  FUN_0c2cccec(param_2);
  FUN_0c1c11e4(param_2,&UNK_0c34ece5);
  close_sync_timer(param_2,&UNK_0c34ece5,7,param_3);
  FUN_0c1c11e4(*(undefined4 *)(param_2 + 0x30),&UNK_0c3547ed);
  close_sync_timer(*(undefined4 *)(param_2 + 0x30),&UNK_0c3547ed,7,param_3);
  return;
}


