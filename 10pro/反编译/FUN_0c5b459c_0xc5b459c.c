// FUN_0c5b459c @ 0xc5b459c  (thumb)

void FUN_0c5b459c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (iRam20120054 != 0) {
    func_0x0c4c8c08(iRam20120054);
    iRam20120054 = 0;
  }
  if (param_1 == 0) {
    return;
  }
  if ((iRam2012003c == 0) || (iRam20120038 == 0)) {
    iRam2012003c = func_0x0c4c81e0(param_1,0);
    func_0x0c4c9550(iRam2012003c,0);
    iVar1 = iRam2012003c;
    if (iRam2012003c == 0) {
      uVar2 = 0x2cbecb5c;
LAB_0c5b46f0:
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f968,uVar2);
      return;
    }
    uVar2 = func_0x0c4c8498(5);
    uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)((uint)uVar2 >> 0x10)),(short)uVar2);
    func_0x0c4c8cb8(iVar1,uStack_28,0);
    func_0x0c4c8500(iRam2012003c,0x7fff,0);
    func_0x0c4c8900(iRam2012003c,0);
    func_0x0c4c9188(iRam2012003c,9,0,0xfffffff6);
    func_0x0c4c8628(iRam2012003c,0);
    iRam20120038 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c9550(iRam20120038,0);
    iVar1 = iRam20120038;
    if (iRam20120038 == 0) {
      uVar2 = 0x2cbecb68;
      goto LAB_0c5b46f0;
    }
    uVar2 = func_0x0c4c8498(5);
    uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)((uint)uVar2 >> 0x10)),(short)uVar2);
    func_0x0c4c8cb8(iVar1,uStack_24,0);
    func_0x0c4c8500(iRam20120038,0x7fff,0);
    func_0x0c4c8900(iRam20120038,0);
    func_0x0c4c9188(iRam20120038,9,0,0xfffffff6);
    func_0x0c4c8628(iRam20120038,0);
    if (param_2 != 0) {
      func_0x0c4c9550(iRam2012003c,1);
      func_0x0c4c9550(iRam20120038,1);
    }
    if ((iRam2012003c == 0) || (iRam20120038 == 0)) goto LAB_0c5b45d6;
  }
  FUN_0c5b39d0(iRam2012003c,iRam20120038);
LAB_0c5b45d6:
  iRam2012002c = iRam2012003c;
  iRam20120030 = iRam20120038;
  iRam20120054 = func_0x0c4c7ed0(&UNK_0c673a75,0x9c4);
  if (iRam20120054 != 0) {
    func_0x0c4c7a28(iRam20120054,0xffffffff);
  }
  return;
}


