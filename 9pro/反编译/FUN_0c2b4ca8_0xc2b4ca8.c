// FUN_0c2b4ca8 @ 0xc2b4ca8  (thumb)

void FUN_0c2b4ca8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    FUN_0c06b0e8(4,0x2c6d54ac,0x2c6c1982,0x2c6d71cd);
  }
  else {
    FUN_0c1bba44(iVar1,2);
    close_sync_timer(iVar1,&UNK_0c333d65,7,0);
  }
  return;
}


