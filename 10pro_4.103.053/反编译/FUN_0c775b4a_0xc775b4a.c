// FUN_0c775b4a @ 0xc775b4a  (thumb)

void FUN_0c775b4a(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,uint param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,byte param_15)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 auStack_1d8 [296];
  int iStack_b0;
  undefined1 *puStack_1c;
  
  uVar8 = (uint)param_15;
  if (4 < uVar8) {
    param_7 = 0x2cddce80;
    param_6 = 0x2cca1904;
    param_5 = 0x2cc8c538;
    param_8 = uVar8;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      puStack_1c = (undefined1 *)&param_6;
      FUN_0c9fbb04(3,0,param_5,&puStack_1c);
    }
    return;
  }
  param_5 = param_3;
  param_6 = param_4;
  FUN_0ca4ef40(6,0,0x2cc8e70c,0x2cca1904,0x2cddce80);
  func_0x0c596e18(auStack_1d8,0,0x1c0);
  iVar4 = FUN_0c79f5b8(param_1);
  if (iVar4 == 0) {
LAB_0c775bc0:
    iVar4 = FUN_0c76de28();
    if (iVar4 != 0) {
      uVar7 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc52630,0x2cc52a0c,uVar7);
      FUN_0c1feff0(uVar7);
    }
    FUN_0c7bbed4();
    FUN_0c76d878();
  }
  else {
    FUN_0ca57f88();
    iVar4 = FUN_0c76b72c();
    if (iVar4 == 0) {
      FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddce80);
      return;
    }
    bVar1 = FUN_0c76ba24(2);
    if (uVar8 - 2 < 2) {
LAB_0c775bb6:
      iVar4 = FUN_0c77ca60(param_1);
      if (iVar4 != 0) goto LAB_0c775bc0;
LAB_0c775cb4:
      FUN_0ca4ef40(6,0,0x2cc8e728,0x2cca1904,0x2cddce80);
      FUN_0c76d248();
      FUN_0c76bbf8(uVar8,param_1,8,0,0);
      sVar3 = FUN_0c778568(param_1);
      FUN_0c796820(0x1d - sVar3,0,1,1,0);
      cVar2 = FUN_0c76ba24(2);
      if ((cVar2 != '\0') && (sVar3 = FUN_0c76ba24(5), sVar3 == 8)) {
        FUN_0c76bbf8(uVar8,param_1,0,0,4);
      }
    }
    else {
      if (param_1 != 3) {
        if (((bVar1 - 1 < 10) || (bVar1 == 0x14)) && (lVar9 = FUN_0c76ba24(4), lVar9 == 1)) {
          if ((param_5 & 0xff) - 1 < 10) {
            FUN_0ca4ef40(6,0,0x2cc8e744,0x2cca1904,0x2cddce80);
            iVar4 = func_0x0c596ed8(0xc7758a1,200,0);
            if (iVar4 != 0) {
              func_0x0c597040(iVar4,1);
              FUN_0c76bbf8(uVar8,param_1,0,0,4);
              return;
            }
            FUN_0c76d248();
          }
          FUN_0c76bbf8(uVar8,param_1,0,0,4);
          FUN_0c796820(0x23,0,0,0,0);
          return;
        }
        goto LAB_0c775bb6;
      }
      iVar4 = FUN_0c77ca60(3);
      if (iVar4 == 0) goto LAB_0c775cb4;
      iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc88578,0x2cc8e6c4,0);
      if (iVar4 == 0) {
LAB_0c775c30:
        FUN_0c1feff0(iVar4);
      }
      else {
        iVar5 = FUN_0c1ff808(iVar4,0x2cc8e6c4);
        iVar6 = FUN_0c200298();
        if (iVar6 == 0) goto LAB_0c775c30;
        iVar6 = *(int *)(iVar5 + 0x18);
        iVar5 = *(int *)(iVar5 + 0x1c);
        FUN_0c1feff0(iVar4);
        if (iVar6 == 1 && iVar5 == 0) {
          FUN_0c76d878();
          return;
        }
      }
      FUN_0c76bbf8(uVar8,3,0,0,0xe);
      FUN_0c76c528(2,3,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                   param_14,uVar8);
      FUN_0c76bbf8(uVar8,3,4,0,0);
      FUN_0c77c5c0(0x94);
      iVar4 = FUN_0c77cbb8(0x94);
      iStack_b0 = *(int *)(iVar4 + 0x10);
      if (iStack_b0 != 0) {
        iStack_b0 = *(int *)(iStack_b0 + 0x24);
      }
      FUN_0c77c828(0x94);
      if (iStack_b0 == 0) {
        FUN_0ca4ef40(4,0,0x2cc8e6f4,0x2cca1904,0x2cddce80);
      }
      FUN_0c796820(0x1e,0,1,1,auStack_1d8);
    }
    FUN_0c77d910(0);
  }
  return;
}


