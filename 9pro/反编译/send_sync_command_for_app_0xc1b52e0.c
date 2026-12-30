// send_sync_command_for_app @ 0xc1b52e0  (thumb)

void send_sync_command_for_app(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined1 uStack_18;
  
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  FUN_0c1b0c88();
  func_0x0c4349c0(&uStack_20,0,0x10);
  uStack_18 = 1;
  uStack_20 = create_worldclock_list();
  FUN_0c187aaa(0x2c6784c0,*(undefined4 *)(param_1 + 0x10),&uStack_20);
  uVar1 = refresh_cur_watchface();
  FUN_0c182bb4(uVar1,9,uStack_18);
  uVar1 = refresh_cur_watchface();
  uVar2 = FUN_0c486a24((undefined4)uStack_20,uStack_20._4_4_,1000000,0);
  FUN_0c182bb4(uVar1,8,uVar2);
  FUN_0c06b0e8(6,0x2c67b916,0x2c67ae66);
  return;
}


