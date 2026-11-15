// startup_upgrade_timer_cb @ 0xc1572ec  (thumb)

undefined4 startup_upgrade_timer_cb(int *param_1)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  iVar2 = *param_1;
  FUN_0c14d10e(iVar2,3,in_stack_00000000,&stack0x00000004,0);
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x68);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 << 1;
  }
  FUN_0c1504b0(iVar2,extraout_r1,*(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x80),
               *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x84),param_1[3],param_1[2],iVar1);
  return 0xffffffff;
}


