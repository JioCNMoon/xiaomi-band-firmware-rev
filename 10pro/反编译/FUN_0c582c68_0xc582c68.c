// FUN_0c582c68 @ 0xc582c68  (thumb)

void FUN_0c582c68(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  
  func_0x0c4c8420(param_1,0x71);
  uVar2 = Keyboard(0x2010cfe8);
  func_0x0c4c8e78(param_1,uVar2,0);
  uStack_18 = CONCAT13(uStack_18._3_1_,0x990000);
  uStack_18 = CONCAT22(uStack_18._2_2_,0x9999);
  func_0x0c4c8a70(param_1,uStack_18,0);
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar1 != '\x01') {
    func_0x0c4c8830(param_1,3,0);
    func_0x0c4c9490(param_1,param_2);
    func_0x0c4c9188(param_1,1,0xdb,0xd);
    return;
  }
  func_0x0c4c8830(param_1,1,0);
  func_0x0c4c9490(param_1,param_2);
  func_0x0c4c9188(param_1,3,0xffffff25,0xd);
  return;
}


