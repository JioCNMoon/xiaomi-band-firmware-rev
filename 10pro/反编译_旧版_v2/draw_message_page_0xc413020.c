// draw_message_page @ 0xc413020  (FUN_0c3a2658)

void draw_message_page(undefined4 param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  func_0x0c130d20(6,0x2cb8dc44,0x2cb8dc08,0x2cd1bea4);
  func_0x0c982f18(&UNK_0c4d3159);
  iRam2010dd40 = param_2;
  if (param_3 == '\x11') {
    func_0x0c130d20(6,0x2cb8dc6c,0x2cb8dc08,0x2cd1be8c);
    if (iRam2010dd40 != 0) {
      uVar1 = func_0x0c4c8d58(iRam2010dd40,0);
      func_0x0c4c7fa0(uVar1,0x2cb8dcac);
      func_0x0c4c8628(uVar1,0x80);
      func_0x0c4c9188(uVar1,2,0,0x58);
      uVar2 = func_0x0c4c8f30(iRam2010dd40);
      func_0x0c3ff898(uVar2,0x2010cf28,0xff,0);
      uVar3 = func_0x0c125c38(0x2cb8dcdc);
      func_0x0c4c9490(uVar2,uVar3);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x14);
      uVar1 = func_0x0c4c8f30(iRam2010dd40);
      func_0x0c4c8420(uVar1,0x144);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c8bf8(uVar1,0);
      func_0x0c3ff898(uVar1,0x2010cf28,0xff,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
      func_0x0c4c8a70(uVar1,uStack_1c,0);
      uVar3 = func_0x0c125c38(0x2cb8dcf0);
      func_0x0c4c9490(uVar1,uVar3);
      func_0x0c4c8ef0(uVar1,uVar2,0xe,0,8);
      return;
    }
    func_0x0c130d20(3,0x2cb8dc8c,0x2cb8dc08,0x2cd1be8c);
  }
  return;
}


