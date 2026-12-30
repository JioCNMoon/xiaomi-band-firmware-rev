// FUN_0c421da8 @ 0xc421da8  (thumb)

void FUN_0c421da8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_24;
  
  FUN_0c130d20(4,0x2cb92738,0x2cb91c34,0x2cd1d61c);
  uRam2010e9d0 = param_1;
  iRam2010e9d4 = param_2;
  uRam2010e9c4 = FUN_0c9b2a54(0x2cb92754);
  FUN_0c9b2b6c(uRam2010e9c4,0);
  FUN_0c9b2cbc(uRam2010e9c4,2);
  FUN_0c9b2d10(uRam2010e9c4,2);
  (*(code *)*puRam200eb688)(uRam2010e9d0,1);
  FUN_0c6f864c();
  if (param_4 == 0) {
    if (param_3 == 0) {
      uRam2010e7c1 = 0;
      FUN_0c130d20(4,0x2cb92760,0x2cb91c34,0x2cd1d60c);
      if (iRam2010e9d4 != 0) {
        func_0x0c4c8a30();
      }
      func_0x0c4c8240(iRam2010e9d4,3);
      func_0x0c4c84c8(iRam2010e9d4,0xc);
      func_0x0c4c7b20(iRam2010e9d4,1);
      func_0x0c4c83f0(iRam2010e9d4,&UNK_0c4e15a1,0xc,0);
      uVar1 = func_0x0c4c8d58(iRam2010e9d4,0);
      func_0x0c4c7fa0(uVar1,0x2cb9277c);
      func_0x0c4c9198(uVar1,2,0);
      func_0x0c4c90e0(uVar1,0x48,0);
      uVar1 = func_0x0c4c8f30(iRam2010e9d4);
      FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
      func_0x0c4c8420(uVar1,0x130);
      func_0x0c4c8bf8(uVar1,0);
      func_0x0c4c8830(uVar1,2,0);
      uVar2 = FUN_0c125c38(0x2cb9279c);
      func_0x0c4c9490(uVar1,uVar2);
      func_0x0c4c8090(uVar1);
      func_0x0c4c80e8(uVar1,0x200007d1);
      uVar2 = FUN_0c988474(iRam2010e9d4);
      func_0x0c4c8628(uVar2,0x144,0x58);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x70000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0xc160);
      FUN_0c988510(uVar2,uStack_24);
      FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
      uVar3 = FUN_0c125c38(0x2cb927b8);
      FUN_0c988688(uVar2,uVar3);
      FUN_0c9885b4(uVar2,0xffffff);
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c83f0(uVar2,0xc4e1d89,7,0);
      iVar4 = FUN_0c3fb858();
      if (iVar4 == 1) {
        func_0x0c4c8ef0(uVar2,uVar1,2,0,0x14);
      }
      func_0x0c4c7b20(iRam2010e9d4,1);
      func_0x0c4c93b0(iRam2010e9d4,2,2);
      func_0x0c4c80a0(iRam2010e9d4,0x18,0);
      func_0x0c4c93c0(iRam2010e9d4,0x14,0);
      func_0x0c4c8248(iRam2010e9d4,0x18,0);
      if (iRam2010e9c0 < 1) {
        return;
      }
      func_0x0c4c9420(iRam2010e9d4,iRam2010e9c0,0);
      return;
    }
    uRam2010e7c1 = 1;
  }
  FUN_0c421af0();
  return;
}


