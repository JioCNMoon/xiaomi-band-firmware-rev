// clock_eventbus_cb @ 0xc41f7d4  (FUN_0c3a2658)

void clock_eventbus_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_20;
  undefined1 auStack_1c [8];
  
  if (iRam2010e87c != 0) {
    func_0x0c4c8c08(iRam2010e87c);
    iRam2010e87c = 0;
  }
  if (iRam2010e874 != 0) {
    func_0x0c4c8c08();
    iRam2010e874 = 0;
  }
  if (param_1 != 0) {
    func_0x0c4c8a30(param_1);
  }
  uStack_20 = uStack_20 & 0xff000000;
  uVar1 = func_0x0c4c90f0(param_1);
  func_0x0c4c83e8(uVar1,0xed);
  func_0x0c4c8560(uVar1,uStack_20);
  func_0x0c4c8198(uVar1,0xffffff);
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c4df875,7,param_1);
  iVar2 = func_0x0c41f6d4(uVar1,auStack_1c);
  if (iVar2 == 0) {
    iRam2010e874 = func_0x0c4c7ed0(&UNK_0c4dece9,6000,uVar1);
  }
  return;
}


