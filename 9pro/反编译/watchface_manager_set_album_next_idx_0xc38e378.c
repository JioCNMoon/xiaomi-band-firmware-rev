// watchface_manager_set_album_next_idx @ 0xc38e378  (thumb)

void watchface_manager_set_album_next_idx(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack00000004;
  
  uStack00000004 = param_2;
  iVar1 = FUN_0c37e3fc(param_1,0x200d5e8c,&stack0x00000004,param_3);
  if (iVar1 != 0) {
    FUN_0c38607c(param_1,uStack00000004,param_3);
  }
  return;
}


