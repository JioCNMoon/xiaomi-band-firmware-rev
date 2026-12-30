// FUN_0c527d3c @ 0xc527d3c  (thumb)

undefined4 FUN_0c527d3c(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  
  uVar5 = **(uint **)(param_1 + 0xc);
  if (uVar5 == 0x13) {
LAB_0c527df6:
    uRam20118f90 = 0;
  }
  else if (uVar5 < 0x14) {
    if (uVar5 == 0x11) goto LAB_0c527df6;
    if (uVar5 != 0x12) {
      return 0;
    }
    uVar5 = (*(uint **)(param_1 + 0xc))[1];
    iRam20118fb8 = iRam20118fb8 + uVar5;
    FUN_0c982da8(0x20118f90,uVar5,0);
  }
  else if (uVar5 == 0x1000001) {
    uRam20118f8c = 0;
  }
  else {
    if (uVar5 < 0x1000001) {
LAB_0c527e58:
      if (((uVar5 & 0xff) != 0xc) || (uVar5 >> 0x18 != 1)) {
        return 0;
      }
      uVar5 = ((uVar5 << 0x10) >> 0x18) * 100;
      if ((300 < uVar5) && (uRam20118f8c < uVar5)) {
        iRam20118fb8 = iRam20118fb8 + ((uVar5 - uRam20118f8c) * 500) / 0x4b0;
        FUN_0c130d20(6,0x2cbc868c,0x2cbc855c,0x2cd2e1f4,iRam20118fb8);
      }
      iVar7 = 100;
      uRam20118f8c = uVar5;
      goto LAB_0c527d98;
    }
    if (uVar5 != 0x2000003) {
      if (uVar5 < 0x2000004) {
        if (((uVar5 != 0x1000a0d) && (uVar5 != 0x2000001)) && (uVar5 != 0x1000003))
        goto LAB_0c527e58;
      }
      else if ((uVar5 != 0x2000a0d) && (uVar5 != 0x2001e0f)) {
        return 0;
      }
    }
  }
  iVar7 = 0;
LAB_0c527d98:
  if (iRam20118fbc != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam20118fbc);
  }
  iVar6 = iRam20118fb8;
  if (iRam20118fb8 < 0) {
    iVar6 = -iRam20118fb8;
  }
  if (iVar6 < 500) {
    iVar3 = iRam20118fb0;
    if (iRam20118fb0 == 0) {
      iVar3 = func_0x0c4c81e0(*(undefined4 *)(param_1 + 8),0);
      chartDataSetsParse();
      func_0x0c4c8628(iVar3,0x150,0x1e0);
      func_0x0c4c9188(iVar3,9,0);
      func_0x0c4c83f8(iVar3,0xe5,0);
      uVar2 = func_0x0c4c8d58(iVar3,0);
      func_0x0c4c7fa0(uVar2,0x2cbc86a8);
      func_0x0c4c9188(uVar2,2,0,0x8e);
      uVar2 = func_0x0c4c8138(iVar3);
      func_0x0c4c8628(uVar2,0xa8);
      func_0x0c4c9428(0,0x43b40000,uVar2);
      func_0x0c4c8618(uVar2,0x10e);
      func_0x0c4c8028(uVar2,0,0x168);
      func_0x0c4c7ef0(uVar2,0x168);
      func_0x0c4c91b0(uVar2,2);
      func_0x0c4c8a98(uVar2,0xc,0);
      func_0x0c4c92f8(uVar2,0x33,0);
      func_0x0c4c82e0(uVar2,0x277af7,0);
      func_0x0c4c92f8(uVar2,0xff,0x20000);
      func_0x0c4c82e0(uVar2,0x277af7,0x20000);
      func_0x0c4c80c8(uVar2,1,0);
      func_0x0c4c83f8(uVar2,0,0x30000);
      func_0x0c4c9188(uVar2,9,0);
      func_0x0c4c9188(uVar2,2,0,0x82);
      uVar2 = func_0x0c4c8f30(iVar3);
      FUN_0c3ff898(uVar2,0x2010ce68,0xff,0);
      func_0x0c4c8420(uVar2,0x17c);
      func_0x0c4c8830(uVar2,2,0);
      uVar4 = FUN_0c125c38(0x2cbc86c8);
      func_0x0c4c9490(uVar2,uVar4);
      func_0x0c4c9188(uVar2,2,0,0x13b);
      if (iVar3 != 0) {
        FUN_0c130d20(6,0x2cbc86e0,0x2cbc855c,0x2cd2e25c);
        FUN_0c985c6c(iVar3,0,0xff,0x100,0x100,300,0,&UNK_0c5e8541,0,0);
      }
    }
    iRam20118fb0 = iVar3;
    uVar2 = func_0x0c4c86e0(iRam20118fb0,1);
    if (iVar6 < 0x33) {
      uStack_54 = 0x168;
    }
    else {
      uVar1 = func_0x0c4c9300(iVar6 + -0x32,0,500,0x168,0);
      uStack_54 = (uint)uVar1;
    }
    if (iVar7 == 0) {
      func_0x0c4c7ef0(uVar2,uStack_54);
      func_0x0c4c88c8(uVar2,&UNK_0c5e7d31);
    }
    else {
      func_0x0c4c8930(&uStack_80);
      uStack_3c = 1;
      puStack_7c = &UNK_0c5e7d31;
      uStack_40 = 0;
      uStack_50 = 100;
      uStack_80 = uVar2;
      uStack_5c = func_0x0c4c8a60(uVar2);
      uStack_58 = 0x80000000;
      func_0x0c4c7ce0(&uStack_80);
    }
  }
  else {
    FUN_0c9d6ddc(0x2cb984c0);
  }
  return 1;
}


