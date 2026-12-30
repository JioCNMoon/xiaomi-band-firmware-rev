// FUN_0c4a5a78 @ 0xc4a5a78  (thumb)

void FUN_0c4a5a78(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 auStack_3c [4];
  undefined *puStack_2c;
  undefined4 uStack_28;
  
  bRam20112e10 = bRam20112e10 & 0xfd;
  if (param_2 != 0) {
    FUN_0c130d20(4,0x2cbaae84,0x2cbace98,0x2cd256dc);
    if (param_3 != 0) {
      param_3 = 1;
    }
    uRam20112e1c = (undefined1)param_3;
    FUN_0c4033fc(0x160038);
    bRam20112e10 = bRam20112e10 & 0xeb;
    iRam20112dfc = param_2;
    uRam20112e18 = param_1;
    if (iRam20112e00 == 0) {
      iRam20112e00 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c565261);
    }
    if ((int)((uint)bRam20112e10 << 0x1f) < 0) {
      FUN_0c4a555c(param_2);
    }
    else {
      iVar1 = FUN_0c31ae94(0x2cb88170,1);
      if (iVar1 == 0) {
        iVar1 = __lookupSetter__(param_2,0);
        func_0x0c4c8980(auStack_3c,0,0x24);
        puStack_40 = &UNK_0c5654e1;
        auStack_3c[0] = FUN_0c125c38(0x2cbad1c8);
        puStack_2c = &UNK_0c56545d;
        uStack_28 = FUN_0c125c38(0x2cbad1e4);
        uVar2 = FUN_0c125c38(0x2cbad200);
        FUN_0c40a130(iVar1,2,0,uVar2,0,&puStack_40,2);
        uVar2 = Keyboard(0x2010cf28);
        func_0x0c4c8e78(iVar1,uVar2,0xa0000);
        uStack_44 = CONCAT13(uStack_44._3_1_,0x270000);
        uStack_44 = CONCAT22(uStack_44._2_2_,0x7af7);
        func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x68),uStack_44,0);
        func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x48),2,0,100);
        func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x48),0xe,0,0x18);
        func_0x0c4c8ef0(*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x68),0xe,0,8);
        func_0x0c4c8090(iVar1);
      }
      else {
        uRam20112e1e = 1;
        FUN_0c4a53c0(param_2);
      }
    }
    FUN_0c9a7288(param_2,1);
    return;
  }
  FUN_0c130d20(3,0x2cbad1a8,0x2cbace98,0x2cd256dc);
  return;
}


