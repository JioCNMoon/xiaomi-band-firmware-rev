// FUN_0c421af0 @ 0xc421af0  (thumb)

void FUN_0c421af0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_124;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  uStack_11c = 0x100;
  FUN_0c130d20(4,0x2cb92654,0x2cb91c34,0x2cd1d5f8);
  FUN_0c41e97c(1);
  cVar1 = FUN_0c6f85cc();
  if (cVar1 != '\0') {
    FUN_0c130d20(3,0x2cb92674,0x2cb91c34,0x2cd1d5f8,cVar1);
    return;
  }
  FUN_0c6f89d4();
  cVar1 = FUN_0c6f8690();
  if (cVar1 == '\0') {
    cVar1 = FUN_0c6f86dc(auStack_118,&uStack_11c);
    if (cVar1 == '\0') {
      if (iRam2010e9d4 != 0) {
        func_0x0c4c8a30();
      }
      func_0x0c4c8960(iRam2010e9d4,0x10);
      func_0x0c4c8240(iRam2010e9d4,0);
      uVar2 = func_0x0c4c81e0(iRam2010e9d4,0);
      func_0x0c4c91b0(uVar2,0x10);
      func_0x0c4c8cb8(uVar2,0xffffff,0);
      func_0x0c4c8770(uVar2,0);
      func_0x0c4c8500(uVar2,0x28,0);
      func_0x0c4c8628(uVar2,0xf8);
      func_0x0c4c9188(uVar2,2,0,0x5a);
      uStack_124 = uStack_124 & 0xff000000;
      uVar2 = func_0x0c4c90f0(uVar2);
      func_0x0c4c83e8(uVar2,0xda);
      func_0x0c4c8560(uVar2,uStack_124);
      func_0x0c4c8198(uVar2,0xffffff);
      func_0x0c4c8e30(uVar2,0xff,0);
      func_0x0c4c9188(uVar2,9,0,0);
      func_0x0c4c7a58(uVar2,auStack_118,uStack_11c);
      func_0x0c4c7b10(uVar2,0xffffff,0);
      func_0x0c4c8770(uVar2,0,0);
      uVar2 = func_0x0c4c8f30(iRam2010e9d4);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c9188(uVar2,2,0,0x164);
      func_0x0c4c8420(uVar2,0x14a);
      func_0x0c4c8830(uVar2,2,0);
      uVar3 = FUN_0c125c38(0x2cb92708);
      func_0x0c4c9490(uVar2,uVar3);
      FUN_0c41e988();
      FUN_0c9b2d64(uRam2010e9c4,1);
      FUN_0c9b2e74(uRam2010e9c4,1);
      if (iRam2010e9cc != 0) {
        func_0x0c4c8c08();
        iRam2010e9cc = 0;
      }
      iRam2010e9cc = func_0x0c4c7ed0(&UNK_0c4e175d,1000,0);
      if (iRam2010e9c8 != 0) {
        func_0x0c4c8c08(iRam2010e9c8);
        iRam2010e9c8 = 0;
      }
      iRam2010e9c8 = func_0x0c4c7ed0(0xc4e1d35,1000,0);
      return;
    }
    FUN_0c130d20(3,0x2cb926d4,0x2cb91c34,0x2cd1d5f8,cVar1);
  }
  else {
    FUN_0c130d20(3,0x2cb926a0,0x2cb91c34,0x2cd1d5f8,cVar1);
  }
  return;
}


