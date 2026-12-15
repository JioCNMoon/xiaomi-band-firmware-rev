// FUN_0c6c5c14 @ 0xc6c5c14  (thumb)

undefined4 FUN_0c6c5c14(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar3 = func_0x0c597140(param_1,0x2cc6c250);
  if (iVar3 == 0) {
    iVar3 = FUN_0c1ff808(param_2,0x2cd15bb4);
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_0c200298();
    if (iVar4 == 0) {
      return 0;
    }
    uVar8 = FUN_0c1fefc0(iVar3);
    uVar2 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    iVar3 = FUN_0c6c884c();
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x30))(uVar2);
      return 1;
    }
    uVar6 = 0x2cdd1aa8;
  }
  else {
    iVar3 = func_0x0c597140(param_1,0x2cc6c258);
    if (iVar3 == 0) {
      iVar3 = FUN_0c1ff808(param_2,0x2cd15bb4);
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = FUN_0c200298();
      if (iVar4 == 0) {
        return 0;
      }
      uVar8 = FUN_0c1fefc0(iVar3);
      uVar2 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      iVar3 = FUN_0c6c884c();
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0x34))(uVar2);
        return 1;
      }
      uVar6 = 0x2cdd1aa0;
    }
    else {
      iVar3 = func_0x0c597140(param_1,0x2cc6c260);
      if (iVar3 == 0) {
        iVar3 = FUN_0c1ff808(param_2,0x2cd15bb4);
        if (iVar3 == 0) {
          return 0;
        }
        iVar4 = FUN_0c200298();
        if (iVar4 == 0) {
          return 0;
        }
        uVar8 = FUN_0c1fefc0(iVar3);
        uVar2 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        iVar3 = FUN_0c6c884c();
        if (iVar3 != 0) {
          (**(code **)(iVar3 + 0x38))(uVar2);
          return 1;
        }
        uVar6 = 0x2cdd1a94;
      }
      else {
        iVar3 = func_0x0c597140(param_1,0x2cc624c4);
        if (iVar3 == 0) {
          iVar3 = FUN_0c1ff808(param_2,0x2cd15bb4);
          iVar4 = FUN_0c1ff808(param_2,0x2cbf9550);
          if (iVar3 == 0) {
            return 0;
          }
          iVar5 = FUN_0c200298(iVar3);
          if (iVar5 == 0) {
            return 0;
          }
          if (iVar4 == 0) {
            return 0;
          }
          iVar5 = FUN_0c200264(iVar4);
          if (iVar5 == 0) {
            return 0;
          }
          uVar8 = FUN_0c1fefc0(iVar3);
          uVar2 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          iVar3 = FUN_0c200248(iVar4);
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          iVar4 = FUN_0c6c884c();
          if (iVar4 != 0) {
            (**(code **)(iVar4 + 0x3c))(uVar2,iVar3);
            return 1;
          }
          uVar6 = 0x2cdd1a84;
        }
        else {
          iVar3 = func_0x0c597140(param_1,0x2cc6c26c);
          if (iVar3 != 0) {
            iVar3 = func_0x0c597140(param_1,0x2cc69ed0);
            if (iVar3 == 0) {
              iVar3 = FUN_0c1ff808(param_2,0x2cc1b6f0);
              if ((iVar3 != 0) && (iVar4 = FUN_0c2002b4(), iVar4 != 0)) {
                FUN_0c1fefa8(iVar3);
                iVar3 = (**(code **)(iRam200eb21c + 0xc))();
                if (iVar3 != 0) {
                  uVar2 = *(undefined2 *)(iVar3 + 0x14);
                  func_0x0c596e18(auStack_44,0,0x2c);
                  uStack_3c = 1;
                  puStack_30 = &UNK_0c871e81;
                  puStack_24 = &UNK_0c871f11;
                  uStack_3e = uVar2;
                  (*pcRam200eae98)(auStack_44);
                  return 1;
                }
              }
              return 0;
            }
            iVar3 = func_0x0c597140(param_1,0x2cc6c278);
            if (iVar3 != 0) {
              return 0;
            }
            iVar3 = FUN_0c1ff808(param_2,0x2cd15bb4);
            if (iVar3 == 0) {
              return 0;
            }
            iVar4 = FUN_0c200298();
            if (iVar4 != 0) {
              if ((iRam20108e98 == 0) || (*(code **)(iRam20108e98 + 0x2c) == (code *)0x0)) {
                FUN_0c1fefc0(iVar3);
                return 1;
              }
              iVar4 = (**(code **)(iRam20108e98 + 0x2c))();
              uVar8 = FUN_0c1fefc0(iVar3);
              if (iVar4 == 0) {
                return 1;
              }
              pcVar7 = *(code **)(iRam20108e98 + 0x30);
              if (pcVar7 == (code *)0x0) {
                return 1;
              }
              uVar2 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
              (*pcVar7)(iVar4,uVar2);
              return 1;
            }
            return 0;
          }
          iVar3 = FUN_0c1ff808(param_2,0x2cbf9a58);
          if (iVar3 == 0) {
            return 0;
          }
          iVar4 = FUN_0c200298();
          if (iVar4 == 0) {
            return 0;
          }
          uVar8 = FUN_0c1fefc0(iVar3);
          uVar1 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          iVar3 = FUN_0c6c884c();
          if (iVar3 != 0) {
            (**(code **)(iVar3 + 0x20))(uVar1);
            return 1;
          }
          uVar6 = 0x2cdd1a78;
        }
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc6cf4c,uVar6);
  return 1;
}


