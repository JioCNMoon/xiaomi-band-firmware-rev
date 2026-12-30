// FUN_0c41b520 @ 0xc41b520  (thumb)

void FUN_0c41b520(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_48;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  
  FUN_0c130d20(4,0x2cb90da0,0x2cb8e884,0x2cd1cdd8);
  if (param_1 != 0) {
    uStack_38 = 0x13;
    iVar1 = FUN_0c6f18f0(auStack_34,&uStack_38);
    if (iVar1 == 0) {
      func_0x0c4c8090(param_1);
      uVar2 = func_0x0c4c81e0(param_1,0);
      chartDataSetsParse();
      uVar3 = func_0x0c4c8100(param_1);
      uVar4 = func_0x0c4c79b0(param_1);
      func_0x0c4c8628(uVar2,uVar3,uVar4);
      uVar3 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8628(uVar3,0x60,0x2a);
      func_0x0c4c9188(uVar3,2,0,0xe);
      uVar4 = FUN_0c125c38(0x2cb90aac);
      func_0x0c4c9490(uVar3,uVar4);
      FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
      func_0x0c4c8a70(uVar3,0xffffff,0);
      uVar3 = func_0x0c4c81e0(uVar2,0);
      func_0x0c4c91b0(uVar3,0x10);
      func_0x0c4c8cb8(uVar3,0xffffff,0);
      func_0x0c4c83f8(uVar3,0xff,0);
      func_0x0c4c8770(uVar3,0,0);
      func_0x0c4c8628(uVar3,0x114);
      func_0x0c4c8500(uVar3,0x1e,0);
      func_0x0c4c9188(uVar3,2,0,0x62);
      uStack_48 = uStack_48 & 0xff000000;
      uVar4 = func_0x0c4c90f0(uVar3);
      func_0x0c4c83e8(uVar4,0xf5);
      func_0x0c4c8560(uVar4,uStack_48);
      func_0x0c4c8198(uVar4,0xffffff);
      func_0x0c4c8e30(uVar4,0xff,0);
      func_0x0c4c9188(uVar4,9,0,0);
      func_0x0c4c7a58(uVar4,auStack_34,uStack_38);
      func_0x0c4c7b10(uVar4,0xffffff,0);
      func_0x0c4c8770(uVar4,0,0);
      uVar2 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8a70(uVar2,0xffffff,0);
      FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
      func_0x0c4c8da0(uVar2,0xff,0);
      func_0x0c4c9188(uVar2,9,0,0);
      func_0x0c4c8bf8(uVar2,0);
      func_0x0c4c8420(uVar2,0x140);
      func_0x0c4c8830(uVar2,2,0);
      uVar4 = FUN_0c125c38(0x2cb905e4);
      func_0x0c4c9490(uVar2,uVar4);
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c83f0(uVar2,&UNK_0c4dbb51,7,0);
      func_0x0c4c9188(uVar2,2,0,0x19f);
      func_0x0c4c83f0(uVar3,&UNK_0c4db77d,7,0);
      iRam2010e754 = iVar1;
      return;
    }
  }
  return;
}


