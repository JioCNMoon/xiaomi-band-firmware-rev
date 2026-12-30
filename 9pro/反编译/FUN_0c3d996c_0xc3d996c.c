// FUN_0c3d996c @ 0xc3d996c  (thumb)

void FUN_0c3d996c(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r9;
  
  if (param_3 == '\x02') {
    if (unaff_r6 == 1) {
      uVar2 = 8;
    }
    else {
      uVar2 = 4;
    }
    *(undefined1 *)(unaff_r4 + 0x50) = uVar2;
    FUN_0c1c0ad4();
  }
  FUN_0c1b9b68(0);
  iVar1 = FUN_0c1bbbac();
  *(int *)(unaff_r4 + 0x4c) = iVar1;
  if (iVar1 != 0) {
    FUN_0c1c11e4(iVar1,&UNK_0c451555);
    close_sync_timer(*(undefined4 *)(unaff_r4 + 0x4c),&UNK_0c451555,0x23);
    FUN_0c1c0ad4(*(undefined4 *)(unaff_r4 + 0x4c),*(undefined1 *)(unaff_r9 + 8));
  }
  return;
}


