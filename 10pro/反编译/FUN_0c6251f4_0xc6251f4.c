// FUN_0c6251f4 @ 0xc6251f4  (thumb)

undefined4 FUN_0c6251f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined1 auStack_60 [68];
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c609c64(param_1,1);
    uVar2 = FUN_0c60c2f8(param_1,3,0x2cc05a3c,0);
    if ((param_1 != iVar1) && (iVar3 = FUN_0c608f9c(iVar1,3), iVar3 == 0)) {
      FUN_0c60b864(param_1,0x2cb3a954);
    }
    uVar4 = 2;
    uVar5 = 3;
  }
  else {
    uVar2 = FUN_0c60c2f8(param_1,2,0x2cc05a3c,0);
    uVar4 = 1;
    uVar5 = 2;
    iVar1 = param_1;
  }
  iVar3 = FUN_0c6093a8(param_1,uVar4);
  if (iVar3 == 6) {
    uVar2 = FUN_0c609e7c(param_1,0x2cc05a44,uVar2);
    FUN_0c609338(param_1,uVar4);
    FUN_0c608fe8(param_1,iVar1,1);
    iVar3 = FUN_0c611b10(iVar1,uVar2,auStack_8c);
  }
  else {
    uVar4 = FUN_0c60c3e8(param_1,uVar4);
    iVar3 = FUN_0c6118a4(iVar1,uVar4,auStack_8c);
    if (iVar3 == 0) {
      FUN_0c609d88(param_1);
      return 1;
    }
    iVar3 = FUN_0c611b10(iVar1,uVar2,auStack_8c);
  }
  if (iVar3 != 0) {
    FUN_0c60a3cc(param_1,0);
    iVar3 = FUN_0c130bb0(uVar2,0x53);
    if (iVar3 != 0) {
      FUN_0c609ddc(param_1,uStack_7c,uStack_78);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cb2dcbc);
      FUN_0c609e20(param_1,auStack_60);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a58);
      FUN_0c609dbc(param_1,extraout_r1,iStack_70,iStack_70 >> 0x1f);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a68);
      FUN_0c609dbc(param_1,extraout_r1_00,iStack_6c,iStack_6c >> 0x1f);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a64);
      FUN_0c609e20(param_1,uStack_80);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05aa0);
    }
    uVar6 = FUN_0c130bb0(uVar2,0x6c);
    if ((int)uVar6 != 0) {
      FUN_0c609dbc(param_1,(int)((ulonglong)uVar6 >> 0x20),iStack_74,iStack_74 >> 0x1f);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a74);
    }
    uVar6 = FUN_0c130bb0(uVar2,0x75);
    if ((int)uVar6 != 0) {
      FUN_0c609dbc(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_68,0);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a80);
      FUN_0c609dbc(param_1,extraout_r1_01,uStack_67,0);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a88);
      FUN_0c609f3c(param_1,uStack_66);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a90);
    }
    iVar3 = FUN_0c130bb0(uVar2,0x6e);
    if (iVar3 != 0) {
      FUN_0c609e20(param_1,uStack_88);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2ccbbda8);
      FUN_0c609e20(param_1,uStack_84);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05a9c);
    }
    uVar6 = FUN_0c130bb0(uVar2,0x72);
    if ((int)uVar6 != 0) {
      FUN_0c609dbc(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_64,0);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05aa8);
      FUN_0c609dbc(param_1,extraout_r1_02,uStack_62,0);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05ab4);
    }
    iVar3 = FUN_0c130bb0(uVar2,0x74);
    if (iVar3 != 0) {
      FUN_0c609f3c(param_1,uStack_65);
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05ac0);
    }
    iVar3 = FUN_0c130bb0(uVar2,0x4c);
    if (iVar3 != 0) {
      if (param_1 == iVar1) {
        FUN_0c609128(param_1,0xfffffffe,1);
      }
      else {
        FUN_0c608fe8(iVar1,param_1);
      }
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05acc);
    }
    iVar3 = FUN_0c130bb0(uVar2,0x66);
    if (iVar3 != 0) {
      if (param_1 == iVar1) {
        FUN_0c609128(param_1,0xfffffffe,1);
      }
      else {
        FUN_0c608fe8(iVar1,param_1);
      }
      FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05ad8);
    }
    return 1;
  }
  uVar2 = FUN_0c60b8d8(param_1,uVar5,0x2cc05a48);
  return uVar2;
}


