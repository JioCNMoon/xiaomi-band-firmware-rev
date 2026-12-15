// FUN_0c6f6d0c @ 0xc6f6d0c  (thumb)

void FUN_0c6f6d0c(undefined4 param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int aiStack_2c [2];
  int iStack_24;
  
  func_0x0c5972e8();
  func_0x0c596cf0(param_1,0x10);
  iVar3 = FUN_0c86fa5c();
  if (iVar3 == 0) {
    if (puRam20109af0 != (undefined4 *)0x0) {
      uVar2 = (*(code *)*puRam20109af0)();
      uVar6 = (uint)uVar2;
      if (uVar6 != 0) {
        uVar7 = uVar6;
        FUN_0ca4ef40(6,0,0x2cc779c8,0x2cc0608c,0x2cdd4be4,uVar6);
        if ((puRam20109af0 != (undefined4 *)0x0) &&
           ((*(code *)puRam20109af0[1])(aiStack_2c,puRam20109af0,0), aiStack_2c[0] != 0)) {
          uRam20109b44 = FUN_0c6f559c(param_1,aiStack_2c[0],uVar6,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd4be4,uVar7);
        return;
      }
    }
    uVar5 = 0x2cdd4be4;
  }
  else {
    if ((puRam20109af0 != (undefined4 *)0x0) && (sVar1 = (*(code *)*puRam20109af0)(), sVar1 != 0)) {
      if ((puRam20109af0 != (undefined4 *)0x0) &&
         ((*(code *)puRam20109af0[1])(aiStack_2c,puRam20109af0,0), iVar3 = aiStack_2c[0],
         aiStack_2c[0] != 0)) {
        FUN_0ca4ef40(6,0,0x2cc7798c,0x2cc0608c,0x2cdd4c10,iStack_24);
        if (iStack_24 == 0) {
          iStack_24 = 1;
        }
        aiStack_2c[0]._0_3_ = (undefined3)*(undefined4 *)(iVar3 + 0x3c);
        func_0x0c5964b8(param_1);
        uVar5 = func_0x0c597170(param_1);
        func_0x0c596248(uVar5,0x120,0x30);
        func_0x0c596ca0(uVar5,1);
        func_0x0c595b38(uVar5,2,0);
        uVar4 = FUN_0ca41974(0x2cc779a8);
        func_0x0c5973b8(uVar5,uVar4,iStack_24);
        uVar4 = FUN_0c909348(0x2011a0e8);
        func_0x0c595d58(uVar5,uVar4,0);
        func_0x0c597290(uVar5,2,0,0x110);
        uRam20109b38 = uVar5;
        uVar4 = func_0x0c597170(param_1);
        func_0x0c596180(uVar4,(~(uint)*(byte *)(iVar3 + 7) << 0x18) >> 0x1f);
        func_0x0c595b38(uVar4,2,0);
        func_0x0c595c20(uVar4,*(undefined4 *)(iVar3 + 0xc));
        FUN_0c909364(uVar4,0x20119f8c,0xff,0);
        func_0x0c5966a0(uVar4,aiStack_2c[0],0);
        func_0x0c596ac8(uVar4,uVar5,0xe,0,8);
        uRam20109b3c = uVar4;
        uVar5 = func_0x0c5965a8(param_1);
        FUN_0c6fa074(uVar5,*(undefined4 *)(iVar3 + 0x20),0x90);
        func_0x0c596f88(uVar5,1);
        func_0x0c597290(uVar5,2,0,0x68);
        func_0x0c596cf0(uVar5,2);
        func_0x0c595e50(uVar5,0xc6f4fc9,4,0);
        func_0x0c5974b0(uVar5,200);
        uRam20109b40 = uVar5;
        uRam20109b44 = FUN_0c6f559c(param_1,iVar3,sVar1,0x1e0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd4c10);
      return;
    }
    uVar5 = 0x2cdd4c10;
  }
  FUN_0ca4ef40(3,0,0x2cc77970,0x2cc0608c,uVar5);
  return;
}


