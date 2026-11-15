//  @ 0xc3ce76c  (thumb)

void FUN_0c3ce76c(undefined4 param_1,undefined1 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar4 = FUN_0c3c892c();
  if (iVar4 == 0) {
    if (cRam200bd29c == '\0') {
      func_0x0c06b0e8(6,0x2c75046f,0x2c6eee02,0x2c750a32,param_1);
      uRam200b6060 = param_2;
      uRam200b6068 = func_0x0c06b470(0);
      uRam200b6070 = func_0x0c3e1a5c();
      iRam200b60b8 = iRam200b60b8 + 1;
      uRam200b6090 = uRam200b6070;
      FUN_0c3cb1f0(0x2c750490);
      uVar6 = func_0x0c3e1a1c();
      iRam200b5f60 = uRam200b5d88 + (uint)uVar6;
      iRam200b5f64 = (int)((ulonglong)uVar6 >> 0x20) +
                     ((int)uRam200b5d88 >> 0x1f) + (uint)CARRY4(uRam200b5d88,(uint)uVar6);
      func_0x0c094de8(uRam200b5bd0);
      func_0x0c099a74(0x200b5f68,&UNK_0c44c689,uRam200b5d88,(int)uRam200b5d88 >> 0x1f,0,0);
      if (cRam200b5d7c != '\0') {
        FUN_0c3cb1f0(0x2c74fa01);
      }
      uVar6 = uRam200b6068;
      uVar1 = uRam200b6070;
      lVar2 = CONCAT44(lRam200b5f00._4_4_,(undefined4)lRam200b5f00);
      uVar3 = uRam200b6090;
      if (cRam200b5d7d != '\0') {
        FUN_0c3cb1f0(0x2c75049e);
        uVar5 = iRam200b5d80 * 1000;
        lRam200b5f00 = func_0x0c3e1a1c();
        lRam200b5f00 = lRam200b5f00 + (ulonglong)uVar5;
        func_0x0c094de8(uRam200b5bd0);
        func_0x0c099a74(0x200b5f08,&UNK_0c44c8dd,uVar5,0,0,0);
        uVar6 = uRam200b6068;
        uVar1 = uRam200b6070;
        lVar2 = lRam200b5f00;
        uVar3 = uRam200b6090;
      }
    }
    else {
      func_0x0c06b0e8(4,0x2c750430,0x2c6eee02,0x2c750a32,param_1);
      uVar6 = CONCAT44(uRam200b6068._4_4_,(undefined4)uRam200b6068);
      uVar1 = CONCAT44(uRam200b6070._4_4_,(undefined4)uRam200b6070);
      lVar2 = CONCAT44(lRam200b5f00._4_4_,(undefined4)lRam200b5f00);
      uVar3 = CONCAT44(uRam200b6090._4_4_,(undefined4)uRam200b6090);
    }
  }
  else {
    FUN_0c3ce6b8(param_1,1);
    uVar6 = CONCAT44(uRam200b6068._4_4_,(undefined4)uRam200b6068);
    uVar1 = CONCAT44(uRam200b6070._4_4_,(undefined4)uRam200b6070);
    lVar2 = CONCAT44(lRam200b5f00._4_4_,(undefined4)lRam200b5f00);
    uVar3 = CONCAT44(uRam200b6090._4_4_,(undefined4)uRam200b6090);
  }
  uRam200b6090._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam200b6090._0_4_ = (undefined4)uVar3;
  lRam200b5f00._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
  lRam200b5f00._0_4_ = (undefined4)lVar2;
  uRam200b6070._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200b6070._0_4_ = (undefined4)uVar1;
  uRam200b6068._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
  uRam200b6068._0_4_ = (undefined4)uVar6;
  return;
}


