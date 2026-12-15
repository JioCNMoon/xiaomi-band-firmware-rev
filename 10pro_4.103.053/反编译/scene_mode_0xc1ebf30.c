// scene_mode @ 0xc1ebf30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1ebb80) */
/* WARNING: Removing unreachable block (ram,0x0c1ebb8a) */

int scene_mode(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [2];
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined2 uStack_da;
  undefined1 uStack_d8;
  undefined4 uStack_d7;
  undefined2 uStack_d3;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_28 = FUN_0c347c5c();
  uStack_30 = 0x2cbd1080;
  uStack_2c = 0x2cd7ace4;
  uStack_24 = param_2;
  FUN_0ca4ef40(6,0,0x2cbd1278,0x2cbcb8a4);
  iVar1 = FUN_0c1ea270(param_1);
  if (iVar1 == 0) {
    uStack_28 = FUN_0c347c5c(param_1);
    uStack_2c = 0x2cd7ace4;
    uStack_30 = 0x2cbd1080;
    iVar1 = FUN_0ca4ef40(3,0,0x2cbd1298,0x2cbcb8a4);
    return iVar1;
  }
  switch(param_2) {
  case 0:
    iVar2 = FUN_0c1dd2d4(param_1,0,2);
    if (iVar2 == 0xffff) {
      uStack_30 = 0x2cbd1080;
      uStack_2c = 0x2cd7ace4;
      iVar1 = FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4);
      return iVar1;
    }
    iVar3 = FUN_0c1ea270(param_1);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x3b) = 0;
    }
    FUN_0c1ee930(1,iVar2,param_1,0x10);
    iVar2 = FUN_0c1ea590(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0c1ea990(param_1);
    if (iVar2 != 2) {
      return iVar2;
    }
    FUN_0c1ebb40(param_1,4,10,0);
    FUN_0c1e31fc();
    FUN_0c1ea8d0(param_1,1);
    FUN_0c1ea910(param_1,1);
    uVar4 = (uint)*(byte *)(iVar1 + 0x3f);
    if (uVar4 == 0x10) {
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      iVar1 = 1;
      FUN_0ca61a5c(1,&uStack_80);
    }
    else {
      if ((1 < uVar4 - 0x14) && (uVar4 != 0x11)) {
        uStack_98 = 0x2cbd1080;
        uStack_94 = 0x2cd7ad2c;
        uStack_90 = uVar4;
        iVar1 = FUN_0ca4ef40(3,0,0x2cbd10bc,0x2cbcb8a4);
        return iVar1;
      }
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      FUN_0ca61a5c(1,&uStack_80);
      iVar1 = 2 - (uint)(uVar4 == 0x15);
    }
    func_0x0c596e18(auStack_70,0,0x58);
    auStack_70[0] = 3;
    uStack_3c = 3;
    uStack_50 = 3;
    uStack_4c = 100;
    uStack_68 = 0x33;
    uStack_60 = uStack_80;
    uStack_5c = uStack_7c;
    iStack_54 = iVar1;
    FUN_0c1defb8(auStack_70,0x58);
    uStack_94 = 0x2cd7ad2c;
    uStack_90 = uStack_80;
    uStack_98 = 0x2cbd1080;
    uStack_88 = 3;
    uStack_84 = 100;
    uStack_8c = uVar4;
    iVar1 = FUN_0ca4ef40(6,0,0x2cbd1244,0x2cbcb8a4);
    return iVar1;
  case 1:
    uVar5 = 5;
    break;
  case 2:
    FUN_0c1dd5c8(param_1,iVar1);
    piVar6 = (int *)iRam200cef20;
    while( true ) {
      if (piVar6 == (int *)0x200cef20) {
        uStack_20 = FUN_0c347c5c(param_1);
        uStack_24 = 0x2cd7a744;
        uStack_28 = 0x2cbc4b3c;
        FUN_0ca4ef40(6,0,0x2cbd0c6c,0x2cbcb8a4);
        return -1;
      }
      iVar1 = FUN_0c347bf4(piVar6[0xc],param_1);
      if (iVar1 == 0) break;
      piVar6 = (int *)*piVar6;
    }
    FUN_0c1e93c0(piVar6 + 4,5);
    return 0;
  case 3:
    uVar5 = 7;
    break;
  default:
    return iVar1;
  }
  func_0x0c596e18(auStack_e0,0,200);
  uStack_d7 = *param_1;
  uStack_da = 0x501;
  uStack_d3 = *(undefined2 *)(param_1 + 1);
  uStack_de = 1;
  uStack_d8 = 1;
  uStack_dd = uVar5;
  iVar1 = FUN_0c913260(9,0xb,auStack_e0,200,auStack_120,0x40);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0c1dcc38(0xb,auStack_120,iVar1);
  return iVar1;
}


