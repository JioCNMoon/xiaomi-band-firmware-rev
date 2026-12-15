// FUN_0c72c91c @ 0xc72c91c  (thumb)

undefined4 FUN_0c72c91c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 *puStack_40;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2cc8327c);
    if (((iVar1 == 0) && (iVar1 = FUN_0c1ff808(param_2,0x2cbeab10), iVar1 != 0)) &&
       (iVar2 = FUN_0c200264(), iVar2 != 0)) {
      iVar1 = FUN_0c200248(iVar1);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      FUN_0c75ebe0(iVar1);
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc83168);
      if (iVar1 == 0) {
        uVar7 = FUN_0c1ff808(param_2,0x2cc8318c);
        iVar1 = FUN_0c200264();
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_0c200248(uVar7);
          if (uVar3 != 0) {
            uVar3 = 1;
          }
        }
        iVar1 = FUN_0c72fd64();
        *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0xfd | (byte)((uVar3 & 1) << 1);
      }
      else {
        iVar1 = func_0x0c597140(param_1,0x2cc83290);
        if (iVar1 != 0) {
          iVar1 = func_0x0c597140(param_1,0x2cc832a4);
          if (iVar1 == 0) {
            iVar1 = FUN_0c72e98c(&uStack_4c);
            if (iVar1 == 0) {
              FUN_0c72e8e8(&uStack_4c);
            }
          }
          else {
            iVar1 = func_0x0c597140(param_1,0x2cc832c0);
            if (iVar1 == 0) {
              FUN_0c72d998();
            }
            else {
              iVar1 = func_0x0c597140(param_1,0x2cc832dc);
              if (iVar1 == 0) {
                iVar1 = FUN_0c72d94c();
                if (iVar1 == 0) {
                  return 0;
                }
                    /* WARNING: Could not recover jumptable at 0x0c72ca2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar7 = (**(code **)(iVar1 + 0x34))();
                return uVar7;
              }
              iVar1 = func_0x0c597140(param_1,0x2cc83300);
              if (iVar1 == 0) {
                iVar1 = FUN_0c1ff808(param_2,0x2cbd5034);
                if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
                  bVar4 = 0;
                }
                else {
                  bVar4 = *(byte *)(iVar1 + 0x18);
                }
                iVar1 = FUN_0c1ff808(param_2,0x2cc45d84);
                uStack_54 = 0;
                if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
                  uStack_54 = *(undefined4 *)(iVar1 + 0x18);
                }
                uStack_5c = 0;
                uStack_58 = (uint)bVar4;
                uStack_50 = 0;
                func_0x0c596e18(&uStack_4c,0,0x2c);
                puStack_40 = &uStack_5c;
                uStack_48 = 0x160031;
                (*pcRam200eae94)(&uStack_4c);
              }
              else {
                iVar1 = func_0x0c597140(param_1,0x2cc83244);
                if (iVar1 == 0) {
                  FUN_0c72db24(&uStack_4c,0);
                  iVar1 = FUN_0c1ff808(param_2,0x2cbc45a8);
                  uVar7 = uStack_4c;
                  if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
                    uVar7 = *(undefined4 *)(iVar1 + 0x18);
                  }
                  iVar1 = FUN_0c1ff808(param_2,0x2ccd32fc);
                  uVar6 = uStack_48;
                  if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
                    uVar6 = *(undefined4 *)(iVar1 + 0x18);
                  }
                  iVar1 = FUN_0c1ff808(param_2,0x2cc83258);
                  uVar5 = uStack_44;
                  if ((iVar1 != 0) && (iVar2 = FUN_0c200264(), iVar2 != 0)) {
                    iVar1 = FUN_0c200248(iVar1);
                    if (iVar1 != 0) {
                      iVar1 = 1;
                    }
                    uVar5 = (undefined1)iVar1;
                  }
                  uStack_60 = CONCAT31((int3)((uint)_uStack_44 >> 8),uVar5);
                  uStack_54 = uStack_60;
                  uStack_5c = uVar7;
                  uStack_58 = uVar6;
                  FUN_0c72db84(0,uVar7,uVar6,uStack_60);
                }
                else {
                  iVar1 = func_0x0c597140(param_1,0x2cc529a4);
                  if (iVar1 == 0) {
                    FUN_0c8f7474(0x16000e,0,1);
                  }
                  else {
                    iVar1 = func_0x0c597140(param_1,0x2cc8331c);
                    if (iVar1 != 0) {
                      return 0;
                    }
                    FUN_0c72cdbc();
                  }
                }
              }
            }
          }
        }
      }
    }
    return 1;
  }
  return 0;
}


