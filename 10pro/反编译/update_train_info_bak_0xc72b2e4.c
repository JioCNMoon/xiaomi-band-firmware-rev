// update_train_info_bak @ 0xc72b2e4  (thumb)

undefined4
update_train_info_bak(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c780c98(uRam2013bd80);
  iVar1 = iRam2013bd8c;
  while( true ) {
    if (iVar1 == 0) {
      FUN_0c780ca8(uRam2013bd80);
      return 0;
    }
    if (param_1 == *(int *)(iVar1 + 0x10)) break;
    iVar1 = *(int *)(iVar1 + -8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  FUN_0c72ad28(0x2013bd8c,iVar1,param_3,*(int *)(iVar1 + 0x10),param_4);
  FUN_0c780ca8(uRam2013bd80);
  ctrl_start_reminder(*(undefined4 *)(iVar1 + 0x10));
  status_init(iVar1 + -8);
  return uVar2;
}


