// set_vitality_monitor_cb @ 0xc3e9448  (thumb)

undefined4 set_vitality_monitor_cb(int param_1,code *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c3e93dc();
  iVar2 = func_0x0c0ffea4(param_1,1);
  if (iVar2 < 1) {
    uVar3 = *puVar1;
  }
  else {
    uVar3 = FUN_0c3e7720(param_1,1);
    func_0x0c0ffd9e(param_1,1,0xffffffff);
    func_0x0c0ffd16(param_1,0xfffffffe);
  }
  uVar3 = (*param_2)(uVar3);
  iVar2 = FUN_0c3e7444(param_1,uVar3);
  *(undefined1 *)(iVar2 + 4) = 1;
  iVar2 = func_0x0c0ffea4(param_1,0xfffffffe);
  if (iVar2 == 5) {
    func_0x0c0ffd9e(param_1,0xfffffffe,1);
    func_0x0c10889c(param_1,0xfffffffe,0x2c65419c);
    iVar2 = FUN_0c3e4c60(param_1,0xffffffff);
    if (iVar2 == 0) {
      func_0x0c0ffd16(param_1,0xfffffffd);
      inter_reminder_start(param_1,0xffffffff,&UNK_0c46bde5,uVar3);
    }
    else {
      func_0x0c0ffd9e(param_1,0xfffffffd,1);
      func_0x0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x30,0);
      func_0x0c108804(param_1,uVar3);
      func_0x0c108f0e(param_1,0xfff0b9d8);
    }
  }
  return 1;
}


