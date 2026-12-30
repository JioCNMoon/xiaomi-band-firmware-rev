// FUN_0c5c80a4 @ 0xc5c80a4  (thumb)

void FUN_0c5c80a4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c130d20(7,0x2cbf20d0);
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (*(int *)(param_1 + 0x34) == 0) {
      FUN_0c130d20(7,0x2cbf20e8);
      return;
    }
    FUN_0c130d20(7,0x2cbf20fc);
    if (*(char *)(param_1 + 0x28) != '\0') {
      FUN_0c130d20(7,0x2cbf2114);
      FUN_0c130d20(7,0x2cbf2144,*(undefined2 *)(param_1 + 0x2c));
      if (*(short *)(param_1 + 0x2c) != 0) {
        iVar1 = 0;
        do {
          FUN_0c130d20(7,0x2cbf215c,*(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 8));
          FUN_0c130d20(7,0x2cbf216c,*(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 8 + 4));
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x2c));
      }
    }
    func_0x0c4c8960(uRam2012043c,0x10);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    iVar1 = FUN_0c13083c(uVar5,0x2cbf217c);
    if (iVar1 == 0) {
      iVar1 = FUN_0c13083c(uVar5,0x2cbf219c);
      uVar3 = uRam2012043c;
      if (iVar1 != 0) {
        func_0x0c4c8a30(uRam2012043c);
        func_0x0c4c8960(uVar3,0x10);
        uVar5 = func_0x0c4c8f30(uVar3);
        FwErrCode(uVar5,0);
        func_0x0c4c8a70(uVar5,0xffffff,0);
        func_0x0c4c8da0(uVar5,0x99,0);
        func_0x0c4c8bf8(uVar5,0);
        func_0x0c4c8420(uVar5,0x130);
        func_0x0c4c8830(uVar5,1,0);
        func_0x0c4c9188(uVar5,2,0,0x3c);
        if (*(int *)(param_1 + 0x1c) != 0) {
          func_0x0c4c9490(uVar5);
        }
        uVar5 = func_0x0c4c81e0(uVar3,0);
        func_0x0c4c8500(uVar5,0x30,0);
        func_0x0c4c8628(uVar5,0x144,0x200007d1);
        func_0x0c4c8cb8(uVar5,0xffffff,0);
        func_0x0c4c89c0(uVar5,0);
        func_0x0c4c7c60(uVar5,0);
        func_0x0c4c80a0(uVar5,0);
        func_0x0c4c93c0(uVar5,0);
        func_0x0c4c83f8(uVar5,0x19,0);
        func_0x0c4c8240(uVar5,0);
        func_0x0c4c8770(uVar5,0);
        uVar2 = func_0x0c4c86e0(uVar3,0);
        func_0x0c4c8ef0(uVar5,uVar2,0xe,0,0x14);
        func_0x0c4c9550(uVar5,0);
        if (*(int *)(param_1 + 0x24) != 0) {
          FUN_0c130d20(7,0x2cbf2188);
          uVar5 = func_0x0c4c8f30(uVar5);
          EsdTriggerSrc(uVar5,0);
          func_0x0c4c8a70(uVar5,0xffffff,0);
          func_0x0c4c8bf8(uVar5,0);
          func_0x0c4c8420(uVar5,0x130);
          func_0x0c4c8830(uVar5,1,0);
          func_0x0c4c9188(uVar5,1,0x14,0x14);
          func_0x0c4c9490(uVar5,*(undefined4 *)(param_1 + 0x24));
        }
        lvx_imgbar(uVar3);
        return;
      }
      iVar1 = FUN_0c13083c(uVar5,0x2cbf21a8);
      if (iVar1 == 0) {
        iVar1 = FUN_0c13083c(uVar5,0x2cbf21b0);
        if (iVar1 == 0) {
          iVar1 = FUN_0c13083c(uVar5,0x2cbf21b8);
          if (iVar1 == 0) {
            iVar1 = FUN_0c13083c(uVar5,0x2cbf2200);
            uVar3 = uRam2012043c;
            if (iVar1 == 0) {
              iVar1 = FUN_0c13083c(uVar5,0x2cbf2220);
              if (iVar1 == 0) {
                iVar1 = FUN_0c13083c(uVar5,0x2cbf2280);
                uVar5 = uRam2012043c;
                if (iVar1 == 0) {
                  FUN_0c130d20(7,0x2cbf22a8);
                  uVar5 = uRam2012043c;
                  uVar3 = FUN_0c5c7c9c(uRam2012043c);
                  if (*(int *)(param_1 + 0x1c) != 0) {
                    FUN_0c130d20(7,0x2cbf2244);
                    uVar2 = func_0x0c4c8f30(uVar3);
                    Parameter(uVar2,0);
                    func_0x0c4c8a70(uVar2,0xffffff,0);
                    func_0x0c4c8bf8(uVar2,0);
                    func_0x0c4c8420(uVar2,0x130);
                    func_0x0c4c9188(uVar2,1,0x14);
                    func_0x0c4c8830(uVar2,1,0);
                    func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x1c));
                  }
                  if (*(int *)(param_1 + 0x24) != 0) {
                    iVar1 = func_0x0c4c81d8(uVar3);
                    uVar2 = func_0x0c4c8f30(uVar3);
                    ConsecutiveFailCnt(uVar2,0);
                    func_0x0c4c8a70(uVar2,0xffffff,0);
                    func_0x0c4c8bf8(uVar2,0);
                    func_0x0c4c8420(uVar2,0x130);
                    func_0x0c4c8830(uVar2,1,0);
                    uVar4 = func_0x0c4c86e0(uVar3,iVar1 + -3);
                    func_0x0c4c8ef0(uVar2,uVar4,0xe,0,10);
                    func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x24));
                    uVar5 = FUN_0c5c4ec0(uVar5,uVar3);
                    func_0x0c4c9550(uVar5,0);
                  }
                }
                else {
                  uVar3 = FUN_0c5c7c9c(uRam2012043c);
                  if (*(int *)(param_1 + 0x1c) != 0) {
                    FUN_0c130d20(7,0x2cbf2244);
                    uVar2 = func_0x0c4c8f30(uVar3);
                    Parameter(uVar2,0);
                    func_0x0c4c8a70(uVar2,0xffffff,0);
                    func_0x0c4c8bf8(uVar2,0);
                    func_0x0c4c8420(uVar2,0x130);
                    func_0x0c4c9188(uVar2,1,0x14);
                    func_0x0c4c8830(uVar2,2,0);
                    func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x1c));
                  }
                  if (*(int *)(param_1 + 0x24) != 0) {
                    iVar1 = func_0x0c4c81d8(uVar3);
                    uVar2 = func_0x0c4c8f30(uVar3);
                    ConsecutiveFailCnt(uVar2,0);
                    func_0x0c4c8a70(uVar2,0xffffff,0);
                    func_0x0c4c8bf8(uVar2,0);
                    func_0x0c4c8420(uVar2,0x130);
                    func_0x0c4c93c0(uVar2,0x32,0);
                    func_0x0c4c8830(uVar2,1,0);
                    uVar4 = func_0x0c4c86e0(uVar3,iVar1 + -3);
                    func_0x0c4c8ef0(uVar2,uVar4,0xe,0,10);
                    func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x24));
                    FUN_0c5cc444(uVar2);
                    FUN_0c130d20(6,0x2cbf2290);
                  }
                  uVar5 = FUN_0c5c4ec0(uVar5,uVar3);
                  func_0x0c4c9550(uVar5,0);
                }
              }
              else {
                FUN_0c130d20(7,0x2cbf222c);
                uVar5 = uRam2012043c;
                uVar3 = FUN_0c5c7c9c(uRam2012043c);
                func_0x0c4c91b0(uVar3,0x10);
                if (*(int *)(param_1 + 0x1c) != 0) {
                  FUN_0c130d20(7,0x2cbf2244);
                  uVar2 = func_0x0c4c8f30(uVar3);
                  Parameter(uVar2,0);
                  func_0x0c4c8a70(uVar2,0xffffff,0);
                  func_0x0c4c8bf8(uVar2,0);
                  func_0x0c4c8420(uVar2,0x130);
                  func_0x0c4c9188(uVar2,1,0x14);
                  func_0x0c4c8830(uVar2,1,0);
                  func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x1c));
                  uVar4 = func_0x0c4c81e0(uVar3,0);
                  Checkbox();
                  func_0x0c4c8628(uVar4,0x144,1);
                  func_0x0c4c8cb8(uVar4,0xffffff,0);
                  func_0x0c4c83f8(uVar4,0x19,0);
                  func_0x0c4c8ef0(uVar4,uVar2,0xe,0,0x14);
                }
                if (*(int *)(param_1 + 0x24) != 0) {
                  uVar2 = func_0x0c4c8f30(uVar3);
                  EsdRegRead(uVar2,0);
                  func_0x0c4c8a70(uVar2,0xffffff,0);
                  func_0x0c4c8bf8(uVar2,0);
                  func_0x0c4c8420(uVar2,0x130);
                  iVar1 = *(int *)(param_1 + 0x1c);
                  if (iVar1 != 0) {
                    func_0x0c4c86e0(uVar3,0);
                    iVar1 = func_0x0c4c79b0();
                  }
                  func_0x0c4c9188(uVar2,2,0,iVar1 + 0x41);
                  func_0x0c4c8830(uVar2,1,0);
                  func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x24));
                  FUN_0c5cc444(uVar2);
                  func_0x0c4c8de8(uVar2);
                  FUN_0c130d20(6,0x2cbf225c);
                  uVar5 = FUN_0c5c4ec0(uVar5,uVar3);
                  func_0x0c4c9550(uVar5,0);
                }
              }
            }
            else {
              uVar5 = FUN_0c5c7c9c(uRam2012043c);
              if (*(int *)(param_1 + 0x1c) != 0) {
                FUN_0c130d20(7,0x2cbf1fd0);
                uVar2 = func_0x0c4c8f30(uVar5);
                EsdRegExpected(uVar2,0);
                func_0x0c4c8a70(uVar2,0xffffff,0);
                func_0x0c4c8da0(uVar2,0xff,0);
                func_0x0c4c8bf8(uVar2,0);
                func_0x0c4c8420(uVar2,0x130);
                func_0x0c4c8830(uVar2,1,0);
                func_0x0c4c9188(uVar2,1,0x14);
                func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x1c));
              }
              if ((*(char **)(param_1 + 0x20) != (char *)0x0) &&
                 (**(char **)(param_1 + 0x20) != '\0')) {
                FUN_0c130d20(7,0x2cbf1ff4);
                iVar1 = func_0x0c4c81d8(uVar5);
                uVar2 = func_0x0c4c8f30(uVar5);
                EsdTriggerSrc(uVar2,0);
                func_0x0c4c8a70(uVar2,0xffffff,0);
                func_0x0c4c8bf8(uVar2,0);
                func_0x0c4c8420(uVar2,0x130);
                uVar4 = func_0x0c4c86e0(uVar5,iVar1 + -1);
                func_0x0c4c8ef0(uVar2,uVar4,0xe,0,10);
                func_0x0c4c8830(uVar2,1,0);
                func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x20));
              }
              if (*(int *)(param_1 + 0x24) != 0) {
                FUN_0c130d20(7,0x2cbf2188);
                iVar1 = func_0x0c4c81d8(uVar5);
                uVar2 = func_0x0c4c8f30(uVar5);
                EsdTriggerSrc(uVar2,0);
                func_0x0c4c8a70(uVar2,0xffffff,0);
                func_0x0c4c8bf8(uVar2,0);
                func_0x0c4c8420(uVar2,0x130);
                func_0x0c4c8830(uVar2,1,0);
                uVar4 = func_0x0c4c86e0(uVar5,iVar1 + -1);
                func_0x0c4c8ef0(uVar2,uVar4,0xe,0,10);
                func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x24));
                FUN_0c5cc444(uVar2);
                func_0x0c4c8de8(uVar2);
                FUN_0c130d20(6,0x2cbf2208);
                uVar5 = FUN_0c5c4ec0(uVar3,uVar5);
                func_0x0c4c9550(uVar5,0);
              }
            }
          }
          else {
            FUN_0c130d20(7,0x2cbf21c8);
            uVar5 = uRam2012043c;
            func_0x0c4c8a30(uRam2012043c);
            func_0x0c4c8960(uVar5,0x10);
            uVar3 = func_0x0c4c8f30(uVar5);
            FwErrCode(uVar3,0);
            func_0x0c4c8a70(uVar3,0x999999,0);
            func_0x0c4c8bf8(uVar3,0);
            func_0x0c4c8420(uVar3,0x130);
            func_0x0c4c8830(uVar3,1,0);
            func_0x0c4c9188(uVar3,2,0,0xc);
            func_0x0c4c9490(uVar3,0x20121cdc);
            uVar2 = func_0x0c4c8f30(uRam2012043c);
            func_0x0c4c8420(uVar2,0x130);
            func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x14);
            func_0x0c4c9490(uVar2,0x2cb31d9c);
            uVar3 = FUN_0c5c7c9c(uVar5);
            if (*(int *)(param_1 + 0x1c) != 0) {
              FUN_0c130d20(7,0x2cbf1fd0);
              uVar2 = func_0x0c4c8f30(uVar3);
              FwErrCode(uVar2,0);
              func_0x0c4c8a70(uVar2,0xffffff,0);
              func_0x0c4c8da0(uVar2,0xff,0);
              func_0x0c4c8bf8(uVar2,0);
              func_0x0c4c8420(uVar2,0x130);
              func_0x0c4c8830(uVar2,1,0);
              func_0x0c4c9188(uVar2,2,0,0x14);
              func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x1c));
            }
            if (*(int *)(param_1 + 0x24) != 0) {
              FUN_0c130d20(7,0x2cbf2188);
              iVar1 = func_0x0c4c81d8(uVar3);
              uVar2 = func_0x0c4c8f30(uVar3);
              ConsecutiveFailCnt(uVar2,0);
              func_0x0c4c8a70(uVar2,0xffffff,0);
              func_0x0c4c8da0(uVar2,0x99,0);
              func_0x0c4c8bf8(uVar2,0);
              func_0x0c4c8420(uVar2,0x130);
              func_0x0c4c8830(uVar2,1,0);
              uVar4 = func_0x0c4c86e0(uVar3,iVar1 + -1);
              func_0x0c4c8ef0(uVar2,uVar4,0xe,0,10);
              func_0x0c4c9490(uVar2,*(undefined4 *)(param_1 + 0x24));
              FUN_0c5cc444(uVar2);
              FUN_0c130d20(6,0x2cbf21e4);
              uVar3 = FUN_0c5c4ec0(uVar5,uVar3);
              func_0x0c4c9550(uVar3,0);
            }
            lvx_imgbar(uVar5);
          }
        }
      }
      else {
        FUN_0c5c7d4c(uRam2012043c,param_1 + 0x1c);
      }
    }
    else {
      uVar5 = FUN_0c5c7c9c(uRam2012043c);
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0c130d20(7,0x2cbf2188);
        uVar5 = func_0x0c4c8f30(uVar5);
        FwErrCode(uVar5,0);
        func_0x0c4c8a70(uVar5,0xffffff,0);
        func_0x0c4c8bf8(uVar5,0);
        func_0x0c4c8420(uVar5,0x130);
        func_0x0c4c8830(uVar5,1,0);
        func_0x0c4c9188(uVar5,1,10,0x18);
        func_0x0c4c80a0(uVar5,0x10,0);
        func_0x0c4c93c0(uVar5,0x10,0);
        func_0x0c4c9490(uVar5,*(undefined4 *)(param_1 + 0x24));
      }
    }
  }
  return;
}


