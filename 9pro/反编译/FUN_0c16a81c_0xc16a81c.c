// FUN_0c16a81c @ 0xc16a81c  (thumb)

undefined4 FUN_0c16a81c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_14;
  
  iVar1 = videography_bt_state(param_1,&uStack_14);
  if (iVar1 == 0) {
    if ((int)(uStack_14 << 0x1f) < 0) {
      *param_2 = uStack_14 >> 1 | 0x80000000;
      uVar2 = 0;
    }
    else {
      uVar2 = end_anim_view_delete_cb(param_1,param_2);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


