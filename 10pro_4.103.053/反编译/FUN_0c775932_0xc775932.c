// FUN_0c775932 @ 0xc775932  (thumb)

void FUN_0c775932(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,byte param_15)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStack_1e0 [296];
  int iStack_b8;
  
  if (4 < param_15) {
    param_6 = 0x2cca1904;
    param_5 = 0x2cc8c538;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      FUN_0c9fbb04(3,0,param_5,&stack0xffffffe4);
    }
    return;
  }
  param_5 = param_3;
  param_6 = param_4;
  func_0x0c596e18(auStack_1e0,0,0x1c0);
  FUN_0ca4ef40(6,0,0x2cc8e668,0x2cca1904,0x2cddce1c);
  lVar5 = FUN_0c76ba24(0x15);
  if (param_15 == 2) {
LAB_0c775992:
    FUN_0ca4ef40(6,0,0x2cc8e6dc,0x2cca1904,0x2cddce1c);
    iVar1 = FUN_0c76de28();
    if (iVar1 != 0) {
      uVar2 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc52630,0x2cc52a0c,uVar2);
      FUN_0c1feff0(uVar2);
    }
    FUN_0c7bbed4();
    FUN_0c76d878();
    return;
  }
  iVar1 = FUN_0c77ca60(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc8e690,0x2cca1904,0x2cddce1c);
    FUN_0c76c528(5,param_1,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                 param_13,param_14,param_15);
    return;
  }
  if (((param_15 == 3) || (lVar5 != 1)) || (param_1 != 3)) goto LAB_0c775992;
  FUN_0ca4ef40(6,0,0x2cc8e6a8,0x2cca1904,0x2cddce1c);
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc88578,0x2cc8e6c4,0);
  if (iVar1 != 0) {
    iVar3 = FUN_0c1ff808(iVar1,0x2cc8e6c4);
    iVar4 = FUN_0c200298();
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar3 + 0x18);
      iVar3 = *(int *)(iVar3 + 0x1c);
      FUN_0c1feff0(iVar1);
      if (iVar4 == 1 && iVar3 == 0) {
        FUN_0c76d878();
        return;
      }
      goto LAB_0c775a38;
    }
  }
  FUN_0c1feff0(iVar1);
LAB_0c775a38:
  FUN_0c76bbf8(param_15,3,0,0,0xe);
  FUN_0c76c528(2,3,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
               param_14,param_15);
  FUN_0c76bbf8(param_15,3,4,0,0);
  FUN_0c77c5c0(0x94);
  iVar1 = FUN_0c77cbb8(0x94);
  iStack_b8 = *(int *)(iVar1 + 0x10);
  if (iStack_b8 != 0) {
    iStack_b8 = *(int *)(iStack_b8 + 0x24);
  }
  FUN_0c77c828(0x94);
  if (iStack_b8 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8e6f4,0x2cca1904,0x2cddce1c);
  }
  FUN_0c796820(0x1e,0,1,1,auStack_1e0);
  FUN_0c77d788(5,0);
  return;
}


