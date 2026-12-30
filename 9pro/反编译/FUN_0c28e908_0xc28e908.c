// FUN_0c28e908 @ 0xc28e908  (thumb)

void FUN_0c28e908(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c1baf42();
  if (*(int *)(unaff_r4 + 0x30) != 0) {
    uVar1 = FUN_0c1deba0();
    FUN_0c28a868(uVar1,unaff_r4 + 0x44,*(undefined4 *)(unaff_r4 + 0x30));
    *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
    FUN_0c1bc880();
    FUN_0c1baf42(uVar1,(int)(short)((short)*(undefined4 *)(unaff_r7 + 4) + -3));
    if ((*(int *)(unaff_r4 + 0x28) != 0) && (*(char *)(*(int *)(unaff_r4 + 0x28) + 8) == '\x04')) {
      FUN_0c1bba44(uVar1,2);
      FUN_0c1bba44(uVar1,0x4000);
      FUN_0c1bbaba(uVar1,0x2000);
      close_sync_timer(uVar1,&UNK_0c30acc5,7);
      close_sync_timer(uVar1,&UNK_0c30a8d1,3,0);
    }
  }
  return;
}


