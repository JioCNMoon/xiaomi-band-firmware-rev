//  @ 0xc0f5500  (thumb)

void FUN_0c0f5500(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uStack_110;
  undefined1 auStack_10c [252];
  
  func_0x0c06b0e8(6,0x2c648867,0x2c7439c5,0x2c64a3da,param_1);
  uStack_110 = 0;
  func_0x0c4349c0(auStack_10c,0,0xfc);
  func_0x0c068350(&uStack_110,0x100,0x2c77db45,0x2c647750,param_1);
  func_0x0c06b0e8(6,0x2c647760,0x2c7439c5,0x2c64a3da,&uStack_110);
  uVar1 = func_0x0c2fe30c(&uStack_110,3);
  iRam200a1438 = (int)uVar1;
  if (iRam200a1438 < 0) {
    func_0x0c06b0e8(6,0x2c648889,0x2c7439c5,0x2c64a3da,iRam200a1438);
  }
  else {
    func_0x0c2fe1f4(iRam200a1438,(int)((ulonglong)uVar1 >> 0x20),0,0,0);
    uRam200bb4b0 = 0;
    if (iRam200bb4b4 == 0) {
      common_utils_get_widget_canvas_cont(0x200bb4b4,&UNK_0c1754b5,1);
    }
    func_0x0c092900(uRam200ba4d8,0x200bb6ac,iRam200a1438);
    complete_page_create(iRam200bb4b4,0x32,0);
  }
  return;
}


