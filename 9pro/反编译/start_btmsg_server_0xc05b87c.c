// start_btmsg_server @ 0xc05b87c  (thumb)

undefined4 start_btmsg_server(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_3 == 0) {
    func_0x0c064b8a(0x2c5dd0e4,0x11e5);
  }
  uVar1 = func_0x0c043d90();
  *(undefined8 *)(param_3 + 0x148) = uVar1;
  func_0x0c0426ac(0,param_3 + 0x150,&UNK_0c0d74c1,param_3,0,0);
  return 0;
}


