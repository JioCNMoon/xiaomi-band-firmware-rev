// FUN_0c74b55c @ 0xc74b55c  (thumb)

undefined4 FUN_0c74b55c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *piRam2013c118;
  if (*(char *)((int)param_1 + 6) == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  update_train_info_bak(*(undefined4 *)(iVar1 + 0x88));
  *(undefined4 *)(iVar1 + 0x88) = 0;
  update_train_info_bak(*(undefined4 *)(iVar1 + 0x8c));
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  if (*param_1 == 0) {
    *param_1 = *(int *)(iVar1 + 0x70);
  }
  FUN_0c739804(0,0,0,0,param_4);
  return 0;
}


