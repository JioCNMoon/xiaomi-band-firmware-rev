// FUN_0c5b4bac @ 0xc5b4bac  (thumb)

void FUN_0c5b4bac(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  if ((iRam20120054 != 0) && (cRam20120041 != '\0')) {
    func_0x0c4c8c08(iRam20120054);
    iRam20120054 = 0;
  }
  if ((iRam2012003c != 0) && (iRam20120038 != 0)) {
    func_0x0c4c8960(iRam2012003c,1);
    func_0x0c4c8960(iRam20120038,1);
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar1,0x15e,0x2a);
    uVar2 = Keyboard(0x2010ce50);
    func_0x0c4c8e78(uVar1,uVar2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x7af7);
    func_0x0c4c8a70(uVar1,uStack_1c,0);
    uVar2 = FUN_0c125c38(0x2cbecc84);
    func_0x0c4c8d60(uVar1,0x2cbecc90,uVar2);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8bf8(uVar1,3);
    func_0x0c4c9188(uVar1,2,0,0x5c);
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar1,0x114,0x32);
    clear_data(uVar1,0);
    func_0x0c4c9490(uVar1,*(undefined4 *)(param_2 + 8));
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8bf8(uVar1,3);
    func_0x0c4c9188(uVar1,2,0,0x28);
    FUN_0c5b0a08(param_1,param_2,1);
  }
  return;
}


