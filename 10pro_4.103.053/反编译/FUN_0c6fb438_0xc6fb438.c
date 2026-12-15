// FUN_0c6fb438 @ 0xc6fb438  (thumb)

/* WARNING: Possible PIC construction at 0x0c6fb4e8: Changing call to branch */

void FUN_0c6fb438(undefined4 param_1,int param_2,undefined4 param_3,int param_4,char *param_5,
                 byte param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 char param_14)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  
  func_0x0c5964d0(param_1,param_8,0);
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  if ((iVar2 != 0) && (param_2 != 0)) {
    func_0x0c5963e8(iVar2,param_2);
    func_0x0c597238(iVar2,0xb,0);
  }
  iVar2 = func_0x0c597210(iVar1,1);
  if (iVar2 != 0) {
    func_0x0c595c20(iVar2,param_3);
    func_0x0c5966a0(iVar2,param_9,0);
  }
  iVar3 = func_0x0c597210(iVar1,2);
  if (iVar3 != 0) {
    func_0x0c5966a0(iVar3,param_10,0);
    if ((param_4 == 0) || ((param_5 != (char *)0x0 && (*param_5 != '\0')))) {
      func_0x0c595c20(iVar3,param_5);
    }
    else {
      func_0x0c595c20(iVar3,param_4);
    }
    iVar8 = iVar3;
    if (iVar2 != 0) goto SUB_0c596ac8;
  }
  iVar2 = func_0x0c597210(iVar1,3);
  if (iVar2 == 0) {
    return;
  }
  iVar4 = func_0x0c596e28(iVar2,0x2cd87834);
  iVar8 = iVar2;
  if (iVar4 != 0) {
    iVar8 = func_0x0c597210(iVar1,4);
    func_0x0c595c20(iVar2,param_5);
    func_0x0c5966a0(iVar2,param_11,0);
    if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
      func_0x0c596cf0();
    }
    else {
      func_0x0c5964b8(iVar2,1);
    }
    if (iVar8 == 0) {
      return;
    }
  }
  iVar1 = FUN_0c7001c0(iVar8,1);
  iVar2 = FUN_0c7001c0(iVar8,2);
  iVar4 = FUN_0c7001c0(iVar8,3);
  iVar5 = FUN_0c7001c0(iVar8,4);
  if (iVar1 != 0) {
    if (param_14 == '\x01') {
      func_0x0c5964d0(iVar1,0xfe6200,0x20000);
      uStack_30 = CONCAT13(uStack_30._3_1_,0xfe0000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x6200);
      func_0x0c595b50(iVar1,uStack_30,0x20000);
      func_0x0c596580(iVar1,2,0x20000);
      if (iVar2 != 0) {
        uVar9 = 0x2cc78328;
        goto LAB_0c6fb580;
      }
      iVar6 = func_0x0c596478(iVar1);
      iVar6 = iVar6 + -1;
      if (-1 < iVar6) goto LAB_0c6fb59e;
      if (iVar4 != 0) goto LAB_0c6fb614;
      if (iVar5 == 0) goto LAB_0c6fb6d6;
LAB_0c6fb698:
      uVar9 = 0x2cc783bc;
LAB_0c6fb69a:
      func_0x0c5963e8(iVar5,uVar9);
      if (param_6 < 0x32) {
LAB_0c6fb6b6:
        uVar11 = FUN_0ca9d338(param_6);
        FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x66666666,0x40026666);
        uVar9 = FUN_0ca9d96c();
        func_0x0c597290(iVar5,7,uVar9,5);
      }
      else if (param_6 == 0x32) {
        func_0x0c597290(iVar5,9,0);
      }
      else {
        if (param_6 < 100) goto LAB_0c6fb6b6;
        func_0x0c597290(iVar5,7,0xcf,5);
      }
    }
    else {
      func_0x0c5964d0(iVar1,0xf9c200,0x20000);
      func_0x0c595b50(iVar1,0xf47d0e,0x20000);
      func_0x0c596580(iVar1,2,0x20000);
      if (iVar2 == 0) {
        iVar6 = func_0x0c596478(iVar1);
        iVar6 = iVar6 + -1;
        if (-1 < iVar6) goto LAB_0c6fb59e;
        if (iVar4 != 0) goto LAB_0c6fb614;
        if (iVar5 != 0) goto LAB_0c6fb7d4;
      }
      else {
        uVar9 = 0x2cc782f8;
LAB_0c6fb580:
        func_0x0c5963e8(iVar2,uVar9);
        func_0x0c597290(iVar2,2,0);
        iVar6 = func_0x0c596478(iVar1);
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) {
LAB_0c6fb5b8:
          if (0x31 < param_6) {
            uVar9 = func_0x0c595bb0(iVar1);
            func_0x0c596248(uVar9,6);
            func_0x0c597238(uVar9,0x7fff,0);
            func_0x0c5964d0(uVar9,0xffffff,0);
            func_0x0c596f60(uVar9,0x66,0);
            func_0x0c597288(uVar9,0);
            func_0x0c597290(uVar9,9,0);
            goto LAB_0c6fb60e;
          }
          uVar9 = func_0x0c5965a8(iVar1);
          func_0x0c5963e8(uVar9,0x2cc78230);
          func_0x0c597290(uVar9,9,0);
          if (iVar4 != 0) goto LAB_0c6fb7ae;
        }
        else {
LAB_0c6fb59e:
          do {
            iVar7 = func_0x0c597210(iVar1,iVar6);
            if (iVar7 != 0) {
              func_0x0c597748();
            }
            bVar10 = iVar6 != 0;
            iVar6 = iVar6 + -1;
          } while (bVar10);
          if (iVar2 != 0) goto LAB_0c6fb5b8;
LAB_0c6fb60e:
          if (iVar4 != 0) {
LAB_0c6fb614:
            if (param_6 == 100) {
              uVar9 = func_0x0c595bb0(iVar1);
              func_0x0c596248(uVar9,6);
              func_0x0c597238(uVar9,0x7fff,0);
              func_0x0c5964d0(uVar9,0xffffff,0);
              func_0x0c596f60(uVar9,0x66,0);
              func_0x0c597288(uVar9,0);
              func_0x0c597290(uVar9,8,0xffffffec,0);
              uVar9 = 0x2cc783e8;
              if (param_14 == '\x01') {
                uVar9 = 0x2cc7841c;
              }
              func_0x0c5963e8(iVar4,uVar9);
            }
            else {
LAB_0c6fb7ae:
              func_0x0c5963e8(iVar4,0x2cc78358);
            }
            func_0x0c597290(iVar4,3,0xfffffff7,0x15);
          }
        }
        if (iVar5 != 0) {
          if (param_14 == '\x01') goto LAB_0c6fb698;
LAB_0c6fb7d4:
          uVar9 = 0x2cc7838c;
          goto LAB_0c6fb69a;
        }
      }
    }
LAB_0c6fb6d6:
    func_0x0c596680(iVar1,param_6,0);
  }
  iVar2 = iVar3;
  if (iVar3 == 0) {
    return;
  }
SUB_0c596ac8:
  (*(code *)0x1c02c7f1)(iVar8,iVar2,0xd,0);
  return;
}


