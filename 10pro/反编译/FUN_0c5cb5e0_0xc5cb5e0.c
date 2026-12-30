// FUN_0c5cb5e0 @ 0xc5cb5e0  (thumb)

void FUN_0c5cb5e0(ushort *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_bc;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  FUN_0c130d20(7,0x2cbf3408);
  iVar1 = func_0x0c4c81d8(uRam2012043c);
  iVar2 = func_0x0c4c81e0(uRam2012043c,0);
  if (iVar2 != 0) {
    func_0x0c4c8500(iVar2,0x18,0);
    func_0x0c4c8628(iVar2,0x144,0x200007d1);
    func_0x0c4c8cb8(iVar2,0xffffff,0);
    func_0x0c4c89c0(iVar2,0);
    func_0x0c4c7c60(iVar2,0);
    func_0x0c4c80a0(iVar2,0);
    func_0x0c4c93c0(iVar2,0);
    func_0x0c4c83f8(iVar2,0x19,0);
    func_0x0c4c93c0(iVar2,0x14,0);
    func_0x0c4c8240(iVar2,0);
    func_0x0c4c8770(iVar2,0);
    uVar3 = func_0x0c4c86e0(uRam2012043c,iVar1 + -2);
    func_0x0c4c8ef0(iVar2,uVar3,0xe,0,0x10);
    func_0x0c4c9550(iVar2,0);
    if (*param_1 == 1) {
      FUN_0c130d20(7,0x2cbf3428);
      iVar5 = *(int *)(param_1 + 2);
      iVar1 = *(int *)(iVar5 + 0xc);
      if (iVar1 == 0) {
        uVar3 = func_0x0c4c8f30(iVar2);
        func_0x0c4c8a70(uVar3,0xffffff,0);
        EsdRegRead(uVar3,0);
        iVar8 = *(int *)(param_1 + 2);
        uVar4 = *(undefined4 *)(iVar8 + 0x10);
        iStack_90 = iVar1;
        iStack_8c = iVar1;
        iStack_88 = iVar1;
        iStack_84 = iVar1;
        iStack_80 = iVar1;
        iVar5 = func_0x0c4c85b0(uVar4);
        iVar5 = iVar5 + -3;
        if (0x12 < iVar5) {
          iVar5 = 0x13;
        }
        func_0x0c4c8db0(&iStack_90,uVar4,iVar5);
        uVar4 = *(undefined4 *)(iVar8 + 0x14);
        iStack_7c = iVar1;
        iStack_78 = iVar1;
        iStack_74 = iVar1;
        iStack_70 = iVar1;
        iStack_6c = iVar1;
        iVar1 = func_0x0c4c85b0(uVar4);
        iVar1 = iVar1 + -3;
        if (0x12 < iVar1) {
          iVar1 = 0x13;
        }
        func_0x0c4c8db0(&iStack_7c,uVar4,iVar1);
        func_0x0c4c8980(&uStack_68,0,0x40);
        FUN_0c12a8bc(&uStack_68,0x40,0x2cbf3468,&iStack_7c,&iStack_90);
        func_0x0c4c8628(uVar3,0xd2,0x24);
        func_0x0c4c8830(uVar3,1,0);
        func_0x0c4c9490(uVar3,&uStack_68);
        func_0x0c4c9188(uVar3,1,10,0x4a);
        uVar3 = func_0x0c4c8f30(iVar2);
        func_0x0c4c8a70(uVar3,0xffffff,0);
        EsdRegRead(uVar3,0);
        func_0x0c4c8628(uVar3,0xb6,0x24);
        func_0x0c4c8da0(uVar3,0xff,0);
        func_0x0c4c8830(uVar3,1,0);
        func_0x0c4c9490(uVar3,*(undefined4 *)(*(int *)(param_1 + 2) + 4));
        func_0x0c4c9188(uVar3,1,10,0x10);
        if (*(int *)(*(int *)(param_1 + 2) + 0x24) == 0) {
          uVar3 = func_0x0c4c8d58(iVar2,0);
          iVar1 = 0x22;
        }
        else {
          iVar1 = FUN_0c12bcd8();
          uVar3 = func_0x0c4c8d58(iVar2,0);
          if (0x22 < iVar1) {
            if (iVar1 < 0x39) {
              if (iVar1 < 0x35) {
                if (iVar1 == 0x31) {
                  iVar1 = 0x14;
                }
                else {
                  iVar1 = 0x22;
                }
              }
              else {
                iVar1 = 0x14;
              }
            }
            else if (iVar1 < 0x3b) {
              iVar1 = 0x12;
            }
            else if (iVar1 == 0x12d) {
              iVar1 = 0x15;
            }
            else {
              iVar1 = 0x22;
            }
          }
        }
        FUN_0c130d20(7,0x2cbf3474,iVar1);
        func_0x0c4c7fa0(uVar3,*(undefined4 *)(iVar1 * 4 + 0x2cd41054));
        func_0x0c4c9188(uVar3,3,0xfffffff6,0x10);
        uVar4 = func_0x0c4c8f30(iVar2);
        func_0x0c4c8a70(uVar4,0xffffff,0);
        EsdRegRead(uVar4,0);
        func_0x0c4c8628(uVar4,0xb6,0x24);
        func_0x0c4c8da0(uVar4,0xff,0);
        func_0x0c4c8830(uVar4,3,0);
        if (*(int *)(*(int *)(param_1 + 2) + 8) != 0) {
          uVar7 = FUN_0c12bcd8();
          if (uVar7 < 0x33) {
            uVar6 = 0x2cbf33f8;
          }
          else if (uVar7 - 0x33 < 0x32) {
            uVar6 = 0x2cbf33fc;
          }
          else if (uVar7 - 0x65 < 0x32) {
            uVar6 = 0x2cbdc368;
          }
          else if (uVar7 - 0x97 < 0x32) {
            uVar6 = 0x2cbdc370;
          }
          else {
            uVar6 = 0x2cbf3400;
            if (uVar7 - 0xc9 < 100) {
              uVar6 = 0x2cbdc378;
            }
          }
          func_0x0c4c8d60(uVar4,0x2cbf3490,uVar6);
        }
        func_0x0c4c8ef0(uVar4,uVar3,0xf,0,10);
      }
      else {
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uVar3 = *(undefined4 *)(iVar5 + 0xc);
        iVar1 = func_0x0c4c85b0(uVar3);
        iVar1 = iVar1 + -3;
        if (0x12 < iVar1) {
          iVar1 = 0x13;
        }
        func_0x0c4c8db0(&uStack_68,uVar3,iVar1);
        uVar7 = FUN_0c12bcd8(*(undefined4 *)(iVar5 + 0x20));
        if (0x21 < (int)uVar7) {
          uVar7 = 0x22;
        }
        uVar3 = func_0x0c4c8f30(iVar2);
        iStack_7c = CONCAT13(iStack_7c._3_1_,0xffffff);
        func_0x0c4c8a70(uVar3,iStack_7c,0);
        EsdRegRead(uVar3,0);
        func_0x0c4c8da0(uVar3,0xff,0);
        func_0x0c4c9188(uVar3,1,10,0x10);
        func_0x0c4c8628(uVar3,0xb6,0x24);
        func_0x0c4c8830(uVar3,1,0);
        func_0x0c4c9490(uVar3,*(undefined4 *)(*(int *)(param_1 + 2) + 4));
        uVar3 = func_0x0c4c8d58(iVar2,0);
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        func_0x0c4c7fa0(uVar3,*(undefined4 *)(uVar7 * 4 + 0x2cd41054));
        func_0x0c4c9188(uVar3,3,0xffffffec,0x10);
        uVar4 = func_0x0c4c8f30(iVar2);
        iStack_90 = CONCAT13(iStack_90._3_1_,0xffffff);
        func_0x0c4c8a70(uVar4,iStack_90,0);
        EsdRegRead(uVar4,0);
        func_0x0c4c8da0(uVar4,0xff,0);
        func_0x0c4c8628(uVar4,0xb6,0x24);
        func_0x0c4c8830(uVar4,1,0);
        func_0x0c4c8d60(uVar4,0x2cbd41ac,&uStack_68);
        func_0x0c4c9188(uVar4,1,10,0x4a);
        uVar4 = func_0x0c4c8f30(iVar2);
        func_0x0c4c8a70(uVar4,0xffffff,0);
        EsdRegRead(uVar4,0);
        func_0x0c4c8628(uVar4,0xb6,0x24);
        func_0x0c4c8830(uVar4,3,0);
        func_0x0c4c8da0(uVar4,0xff,0);
        func_0x0c4c8ef0(uVar4,uVar3,0xf,0,10);
        uVar3 = *(undefined4 *)(uVar7 * 4 + 0x2cd410e0);
        func_0x0c4c9490(uVar4,uVar3);
        FUN_0c130d20(7,0x2cbf3448,uVar3);
      }
    }
    else {
      func_0x0c4c8500(iVar2,0);
      func_0x0c4c93c0(iVar2,0);
      func_0x0c4c83f8(iVar2,0);
      uVar3 = func_0x0c4c81e0(iVar2,0);
      func_0x0c4c8500(uVar3,0x18,0);
      func_0x0c4c8628(uVar3,0x144,0x200007d1);
      func_0x0c4c8cb8(uVar3,0xffffff,0);
      func_0x0c4c89c0(uVar3,0);
      func_0x0c4c7c60(uVar3,0);
      func_0x0c4c80a0(uVar3,0);
      func_0x0c4c93c0(uVar3,0);
      func_0x0c4c93c0(uVar3,0x14,0);
      func_0x0c4c83f8(uVar3,0x19,0);
      func_0x0c4c91b0(uVar3,0x10);
      func_0x0c4c8770(uVar3,0);
      func_0x0c4c9550(uVar3,0);
      FUN_0c130d20(7,0x2cbf1b68);
      if (*param_1 != 0) {
        iVar1 = 0;
        iStack_bc = 0;
        do {
          uVar4 = func_0x0c4c8d58(uVar3,0);
          if (*(int *)(*(int *)(param_1 + 2) + iVar1 + 0x24) == 0) {
            iVar5 = 0x22;
          }
          else {
            iVar5 = FUN_0c12bcd8();
          }
          uVar6 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8a70(uVar6,0xffffff,0);
          EsdRegRead(uVar6,0);
          func_0x0c4c8628(uVar6,0x50,0x28);
          func_0x0c4c8da0(uVar6,0xff,0);
          iVar8 = *(int *)(*(int *)(param_1 + 2) + iVar1 + 0x58);
          uVar7 = func_0x0c4c85b0(iVar8);
          if (uVar7 < 7) {
            func_0x0c4c9490(uVar6);
          }
          else {
            func_0x0c4c8d60(uVar6,0x2cbf3498,iVar8 + 6);
          }
          func_0x0c4c7c08(uVar6,10,iStack_bc * 0x40 + 0x18);
          if (0x22 < iVar5) {
            if (iVar5 < 0x39) {
              if (iVar5 < 0x35) {
                if (iVar5 == 0x31) {
                  iVar5 = 0x14;
                }
                else {
                  iVar5 = 0x22;
                }
              }
              else {
                iVar5 = 0x14;
              }
            }
            else if (iVar5 < 0x3b) {
              iVar5 = 0x12;
            }
            else if (iVar5 == 0x12d) {
              iVar5 = 0x15;
            }
            else {
              iVar5 = 0x22;
            }
          }
          FUN_0c130d20(7,0x2cbf3474,iVar5);
          func_0x0c4c7fa0(uVar4,*(undefined4 *)(iVar5 * 4 + 0x2cd41054));
          func_0x0c4c8ef0(uVar4,uVar6,0x14,0x14,0);
          uVar6 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8a70(uVar6,0xffffff,0);
          EsdRegRead(uVar6,0);
          iStack_90 = 0;
          iStack_8c = 0;
          iStack_88 = 0;
          iStack_84 = 0;
          iVar8 = *(int *)(param_1 + 2) + iVar1;
          iStack_80 = 0;
          uVar9 = *(undefined4 *)(iVar8 + 0x10);
          iVar1 = iVar1 + 0x5c;
          iVar5 = func_0x0c4c85b0(uVar9);
          iVar5 = iVar5 + -3;
          if (0x12 < iVar5) {
            iVar5 = 0x13;
          }
          func_0x0c4c8db0(&iStack_90,uVar9,iVar5);
          iStack_7c = 0;
          iStack_78 = 0;
          iStack_74 = 0;
          iStack_70 = 0;
          iStack_6c = 0;
          uVar9 = *(undefined4 *)(iVar8 + 0x14);
          iVar5 = func_0x0c4c85b0(uVar9);
          iVar5 = iVar5 + -3;
          if (0x12 < iVar5) {
            iVar5 = 0x13;
          }
          func_0x0c4c8db0(&iStack_7c,uVar9,iVar5);
          func_0x0c4c8980(&uStack_68,0,0x40);
          FUN_0c12a8bc(&uStack_68,0x40,0x2cbf3468,&iStack_7c,&iStack_90);
          func_0x0c4c9490(uVar6,&uStack_68);
          func_0x0c4c8830(uVar6,3,0);
          func_0x0c4c8628(uVar6,0xa8,0x28);
          func_0x0c4c8ef0(uVar6,uVar4,0x14,0xffffffda,0);
          iStack_bc = iStack_bc + 1;
        } while (iStack_bc < (int)(uint)*param_1);
      }
    }
    uVar3 = FUN_0c5c4ec0(uRam2012043c,iVar2);
    func_0x0c4c9550(uVar3,0);
  }
  return;
}


