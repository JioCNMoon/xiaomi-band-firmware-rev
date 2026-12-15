// FUN_0c76cd38 @ 0xc76cd38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ee9e0) */
/* WARNING: Removing unreachable block (ram,0x0c8fcc46) */

int FUN_0c76cd38(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                byte param_13)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_12c [4];
  undefined1 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  char cStack_8;
  undefined4 uStack_4;
  
  uVar4 = (uint)param_13;
  uStack_4 = param_4;
  iVar1 = FUN_0c924b94(param_1 & 0xffff);
  if (iVar1 == 0) {
    uStack_4 = 0x2cca1904;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      iVar1 = FUN_0c9fbb04(3,0,0x2cc8c818,&puStack_24);
    }
    return iVar1;
  }
  iVar1 = FUN_0c8fcc64(0xf,0);
  if (iVar1 == 0) {
    uVar2 = FUN_0c782890(param_1,uVar4);
    iVar1 = FUN_0c7828d0(param_1);
    if ((iVar1 == 0) || (uVar4 != uVar2)) {
      uStack_48 = 0x2cddc4d4;
      FUN_0ca4ef40(6,0,0x2cc8c870,0x2cca1904);
      uVar3 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar3,0x2cc6b3fc);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc6a5f0,0x2cc6b40c,uVar3);
      FUN_0c1feff0(uVar3);
    }
    if (uVar4 == 2) {
      uStack_48 = 0x2cddc4d4;
      FUN_0ca4ef40(6,0,0x2cc8c894,0x2cca1904);
      uVar3 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar3,0x2cc8c8ac);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc58ce0,0x2cc5905c,uVar3);
      FUN_0c1feff0(uVar3);
    }
    uStack_48 = param_5;
    iStack_44 = param_6;
    uStack_40 = param_7;
    uStack_3c = param_8;
    uStack_38 = param_9;
    uStack_34 = param_10;
    uStack_30 = param_11;
    uStack_2c = param_12;
    uStack_28 = uVar4;
    FUN_0c76c528(1,param_1,param_3,uStack_4);
    uRam2010e121 = 1;
    FUN_0c7972c8();
    FUN_0c7972e0();
    FUN_0c77d5e8();
    FUN_0c797370(0);
    iVar1 = func_0x0c596bc8();
    FUN_0c77d910(0);
    iStack_44 = func_0x0c596bc8();
    iStack_44 = iStack_44 - iVar1;
    uStack_48 = 0x2cddc4d4;
    FUN_0ca4ef40(6,0,0x2cc8c8bc,0x2cca1904);
    iVar1 = FUN_0c775e18();
    if (iVar1 != 0) {
      iVar1 = FUN_0c7bbe54();
    }
    cStack_8 = (char)param_3;
    if (cStack_8 != -3) {
      uStack_48 = 0x2cddc4d4;
      FUN_0ca4ef40(6,0,0x2cc8c8dc,0x2cca1904);
      func_0x0c596e18(auStack_12c,0,0x114);
      uStack_128 = 2;
      auStack_12c[0] = 3;
      uStack_124 = 0x2cc35268;
      iVar1 = FUN_0c8ee16c(auStack_12c,1,0,0);
      return -(uint)(iVar1 == 0);
    }
    return iVar1;
  }
  uStack_48 = 0x2cddc4d4;
  FUN_0ca4ef40(4,0,0x2cc8c83c,0x2cca1904);
  iVar1 = func_0x0c596e18(0x2011906e,0,0x80);
  *(undefined2 *)(iVar1 + -2) = 0xf;
  FUN_0c8f7474(0x20,0x2011906c,0);
  return 1;
}


