// FUN_0c5c943c @ 0xc5c943c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5c943c(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  
  piVar1 = _FUN_0c5c9808;
  FUN_0c130d20(7,0x2cbf25e0,param_1);
  FUN_0c130d20(7,_FUN_0c5c9790,param_2);
  if (*piVar1 == 0) {
    return;
  }
  func_0x0c4c8a30();
  uVar2 = func_0x0c4c8f30(*piVar1);
  FwErrCode(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8da0(uVar2,0x99,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0x3c);
  func_0x0c4c9490(uVar2,0x20121cdc);
  uVar3 = func_0x0c4c8f30(*piVar1);
  FwErrCode(uVar3,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8da0(uVar3,0xff,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9490(uVar3,0x2cbf1968);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,10);
  lvx_imgbar(*piVar1);
  iVar4 = func_0x0c4c9518(param_1,0x2cbf261c);
  if ((iVar4 == 0) || (iVar4 = func_0x0c4c9518(param_1,0x2cbf262c), iVar4 == 0)) {
    func_0x0c4c8980(&uStack_4c,0,0x2c);
    uStack_48 = 0x160013;
  }
  else {
    iVar4 = func_0x0c4c9518(param_1,0x2cbf263c);
    if (iVar4 == 0) {
      func_0x0c4c8980(&uStack_4c,0,0x2c);
      uStack_48 = 0x160007;
    }
    else {
      iVar4 = func_0x0c4c9518(param_1,0x2cbf1cdc);
      if (iVar4 != 0) {
        iVar4 = func_0x0c4c9518(param_1,0x2cbf1ccc);
        if (iVar4 != 0) {
          iVar4 = func_0x0c4c9518(param_1,0x2cbf1cbc);
          if (iVar4 != 0) {
            iVar4 = func_0x0c4c9518(param_1,0x2cbf1cac);
            if (iVar4 == 0) {
              FUN_0c44340c();
              FUN_0c5c4f40();
              return;
            }
            iVar4 = func_0x0c4c9518(param_1,0x2cbf1c80);
            if (iVar4 == 0) {
              uVar2 = FUN_0c9ae6a8();
              uVar3 = func_0x0c4c8f30(*piVar1);
              Parameter(uVar3,0);
              uStack_4c = CONCAT13(uStack_4c._3_1_,0xffffff);
              func_0x0c4c8a70(uVar3,uStack_4c,0);
              func_0x0c4c8bf8(uVar3,0);
              func_0x0c4c8420(uVar3,0x150);
              func_0x0c4c9188(uVar3,2,0,0xf0);
              func_0x0c4c8830(uVar3,2,0);
              func_0x0c4c8d60(uVar3,0x2cbf1bf4,uVar2);
              return;
            }
            if (param_2 != 0) {
              iVar4 = func_0x0c4c9518(param_1,0x2cbf2654);
              if (iVar4 == 0) {
                iVar4 = func_0x0c4c9518(param_2,_FUN_0c5c97c0);
                if (iVar4 != 0) {
                  iVar4 = func_0x0c4c9518(param_2,0x2cbf2688);
                  if (iVar4 == 0) {
                    iVar4 = 1;
                  }
                  else {
                    iVar4 = func_0x0c4c9518(param_2,0x2cbf26ac);
                    if (iVar4 == 0) {
                      iVar4 = 2;
                    }
                    else {
                      iVar4 = func_0x0c4c9518(param_2,0x2cbf26c8);
                      if (iVar4 == 0) {
                        iVar4 = 3;
                      }
                      else {
                        iVar4 = func_0x0c4c9518(param_2,0x2cbf26ec);
                        if (iVar4 == 0) {
                          iVar4 = 4;
                        }
                        else {
                          iVar4 = func_0x0c4c9518(param_2,0x2cbf2714);
                          if (iVar4 != 0) goto LAB_0c5c960c;
                          iVar4 = 5;
                        }
                      }
                    }
                  }
                }
                FUN_0c5cc3f8(*(undefined2 *)(iVar4 * 0xc + 0x2cd40f28));
                return;
              }
              iVar4 = func_0x0c4c9518(param_1,0x2cbf273c);
              if (iVar4 == 0) {
                FUN_0c5cc3f8(1);
                return;
              }
              iVar4 = func_0x0c4c9518(param_1,0x2cbf2754);
              if (iVar4 == 0) {
                FUN_0c5cc3f8(3);
                return;
              }
              iVar4 = func_0x0c4c9518(param_1,0x2cbf276c);
              if (iVar4 == 0) {
                FUN_0c5cc3f8(0xe);
                return;
              }
              iVar4 = func_0x0c4c9518(param_1,0x2cbf277c);
              if (iVar4 == 0) {
                FUN_0c5cc3f8(9);
                return;
              }
              iVar4 = func_0x0c4c9518(param_1,0x2cbf2794);
              if (iVar4 == 0) {
                FUN_0c5cc3f8(10);
                return;
              }
            }
LAB_0c5c960c:
            iVar4 = 0;
            iVar6 = 0x2cd40d88;
            do {
              iVar5 = func_0x0c4c9518(param_1,*(undefined4 *)(iVar6 + 4));
              iVar6 = iVar6 + 0xc;
              if (iVar5 == 0) {
                FUN_0c5cc370(*(undefined2 *)(iVar4 * 0xc + 0x2cd40d90),0);
                return;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 != 0x22);
            FUN_0c130d20(7,0x2cbf27ac);
            return;
          }
          iVar4 = 2;
        }
        FUN_0c9b2494(iVar4);
        return;
      }
      FUN_0c44fd7c();
      func_0x0c4c8980(&uStack_4c,0,0x2c);
      uStack_48 = 0x20001;
    }
  }
  uStack_44 = 6;
  (*pcRam200eb6e4)(&uStack_4c);
  FUN_0c5c4f40();
  return;
}


