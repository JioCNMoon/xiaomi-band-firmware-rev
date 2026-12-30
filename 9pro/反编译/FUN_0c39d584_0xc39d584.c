// FUN_0c39d584 @ 0xc39d584  (thumb)

undefined4 FUN_0c39d584(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_28;
  
  uStack_38 = param_3;
  uStack_34 = param_4;
  iVar1 = apply_touchpad_gesture(param_1 + 0x4c,&uStack_38);
  if (iVar1 != 0) {
    watchface_manager_get_watchface_info_from_file(param_1 + 0x4c,iVar1);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x240);
  iVar1 = *(int *)(param_1 + 4);
  puStack_28 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)FUN_0c4916d8(0x18);
  *puStack_28 = 0x2c745d24;
  puStack_28[4] = param_3;
  puStack_28[5] = param_4;
  puStack_28[2] = uVar2;
  FUN_0c3a09c8(iVar1 + 4,&uStack_38);
  stay_normal(&uStack_38);
  return 0;
}


