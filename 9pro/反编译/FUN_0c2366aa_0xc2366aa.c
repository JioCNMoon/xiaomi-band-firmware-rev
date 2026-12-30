// FUN_0c2366aa @ 0xc2366aa  (thumb)

void FUN_0c2366aa(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x71) = param_4;
  iVar1 = *(int *)(param_1 + 0x60);
  if (*(int *)(param_3 + 0x18) != 0) {
    FUN_0c1c11e4();
    close_sync_timer(param_1,*(undefined4 *)(param_3 + 0x18),7,param_2);
  }
  if (iVar1 != 0) {
    if (*(int *)(param_3 + 0x10) == 1) {
      FUN_0c1c11e4(iVar1,&UNK_0c2b83c5);
      close_sync_timer(iVar1,&UNK_0c2b83c5,0x1d,param_2);
    }
    FUN_0c1bbaba(iVar1,4);
  }
  return;
}


