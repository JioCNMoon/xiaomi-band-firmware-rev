// FUN_0c76cd3a @ 0xc76cd3a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ee9e0) */
/* WARNING: Removing unreachable block (ram,0x0c8fcc46) */

int FUN_0c76cd3a(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,byte param_15)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_124 [4];
  undefined1 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  
  uVar4 = (uint)param_15;
  param_5 = param_3;
  param_6 = param_4;
  iVar1 = FUN_0c924b94(param_1 & 0xffff);
  if (iVar1 == 0) {
    param_7 = 0x2cddc4d4;
    param_6 = 0x2cca1904;
    param_5 = 0x2cc8c818;
    param_8 = param_1;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_1c = (undefined1 *)&param_6;
      iVar1 = FUN_0c9fbb04(3,0,param_5,&puStack_1c);
    }
    return iVar1;
  }
  iVar1 = FUN_0c8fcc64(0xf,0);
  if (iVar1 == 0) {
    uVar2 = FUN_0c782890(param_1,uVar4);
    iVar1 = FUN_0c7828d0(param_1);
    if ((iVar1 == 0) || (uVar4 != uVar2)) {
      uStack_40 = 0x2cddc4d4;
      FUN_0ca4ef40(6,0,0x2cc8c870,0x2cca1904);
      uVar3 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar3,0x2cc6b3fc);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc6a5f0,0x2cc6b40c,uVar3);
      FUN_0c1feff0(uVar3);
    }
    if (uVar4 == 2) {
      uStack_40 = 0x2cddc4d4;
      FUN_0ca4ef40(6,0,0x2cc8c894,0x2cca1904);
      uVar3 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar3,0x2cc8c8ac);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc58ce0,0x2cc5905c,uVar3);
      FUN_0c1feff0(uVar3);
    }
    uStack_40 = param_7;
    iStack_3c = param_8;
    uStack_38 = param_9;
    uStack_34 = param_10;
    uStack_30 = param_11;
    uStack_2c = param_12;
    uStack_28 = param_13;
    uStack_24 = param_14;
    uStack_20 = uVar4;
    FUN_0c76c528(1,param_1,param_5,param_6);
    uRam2010e121 = 1;
    FUN_0c7972c8();
    FUN_0c7972e0();
    FUN_0c77d5e8();
    FUN_0c797370(0);
    iVar1 = func_0x0c596bc8();
    FUN_0c77d910(0);
    iStack_3c = func_0x0c596bc8();
    iStack_3c = iStack_3c - iVar1;
    uStack_40 = 0x2cddc4d4;
    FUN_0ca4ef40(6,0,0x2cc8c8bc,0x2cca1904);
    iVar1 = FUN_0c775e18();
    if (iVar1 != 0) {
      iVar1 = FUN_0c7bbe54();
    }
    if ((char)param_5 != -3) {
      uStack_40 = 0x2cddc4d4;
      FUN_0ca4ef40(6,0,0x2cc8c8dc,0x2cca1904);
      func_0x0c596e18(auStack_124,0,0x114);
      uStack_120 = 2;
      auStack_124[0] = 3;
      uStack_11c = 0x2cc35268;
      iVar1 = FUN_0c8ee16c(auStack_124,1,0,0);
      return -(uint)(iVar1 == 0);
    }
    return iVar1;
  }
  uStack_40 = 0x2cddc4d4;
  FUN_0ca4ef40(4,0,0x2cc8c83c,0x2cca1904);
  iVar1 = func_0x0c596e18(0x2011906e,0,0x80);
  *(undefined2 *)(iVar1 + -2) = 0xf;
  FUN_0c8f7474(0x20,0x2011906c,0);
  return 1;
}


