// render_unlock_view @ 0xc16a852  (thumb)

undefined4 render_unlock_view(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 auStack_14 [4];
  
  iVar1 = videography_bt_state(param_1,auStack_14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    auStack_14[0] = 0;
    uVar2 = 0xffffffff;
  }
  *param_2 = auStack_14[0];
  return uVar2;
}


