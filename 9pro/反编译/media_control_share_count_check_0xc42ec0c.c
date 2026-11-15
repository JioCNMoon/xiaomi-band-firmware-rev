// media_control_share_count_check @ 0xc42ec0c  (thumb)

void media_control_share_count_check(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [156];
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined8 uStack_78;
  
  func_0x0c4349c0(&uStack_148,0,0x130);
  if (param_2 != 0) {
    uStack_148 = *(undefined4 *)(param_2 + 4);
    uStack_144 = *(undefined4 *)(param_2 + 8);
    uStack_140 = *(undefined4 *)(param_2 + 0xc);
    uStack_13c = *(undefined4 *)(param_2 + 0x10);
    uStack_138 = *(undefined4 *)(param_2 + 0x14);
    uStack_134 = *(undefined4 *)(param_2 + 0x18);
    uStack_130 = *(undefined4 *)(param_2 + 0x1c);
    uStack_12c = *(undefined4 *)(param_2 + 0x20);
    uStack_128 = func_0x0c2606ac(7);
  }
  iVar2 = func_0x0c2588ec(0x60);
  if (*(int *)(iVar2 + 0x10) != 0) {
    func_0x0c4349f0(auStack_124,*(int *)(iVar2 + 0x10),0x98);
  }
  uStack_88 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(2);
  uStack_78 = func_0x0c2606ac(3);
  uStack_80 = uVar1;
  func_0x0c06b0e8(6,0x2c76c801,0x2c6bf31a,0x2c76d559,uStack_88,uVar1);
  bt_event_setupwizard_status_update(param_1,0,0,&uStack_148);
  return;
}


