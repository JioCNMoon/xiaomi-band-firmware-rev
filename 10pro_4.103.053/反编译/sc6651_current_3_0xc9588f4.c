// sc6651_current_3 @ 0xc9588f4  (thumb)

int sc6651_current_3(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_26;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  iVar2 = *(int *)(param_2 + 4);
  switch(*param_2) {
  case 2:
    if (iVar2 == 0) {
      iVar1 = FUN_0c958348(param_1,0xc,abStack_25);
      if (-1 < iVar1) {
        iVar2 = *(int *)(param_1 + 0x20);
        abStack_25[0] = abStack_25[0] & 0xbf | 0x40;
        uStack_20 = *(undefined4 *)(iVar2 + 0xc);
        uStack_1c = *(undefined2 *)(iVar2 + 8);
        uStack_1a = 7;
        abStack_25[1] = 0xc;
        abStack_25[2] = abStack_25[0];
        iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
        if (-1 < iVar1) {
          *(undefined2 *)(param_1 + 0x54) = 0x100;
          return iVar1;
        }
      }
    }
    else {
      iVar1 = FUN_0c958348(param_1,0xc,abStack_25);
      if (-1 < iVar1) {
        iVar2 = *(int *)(param_1 + 0x20);
        abStack_25[0] = abStack_25[0] & 0xbf;
        uStack_20 = *(undefined4 *)(iVar2 + 0xc);
        uStack_1c = *(undefined2 *)(iVar2 + 8);
        uStack_1a = 7;
        abStack_25[1] = 0xc;
        abStack_25[2] = abStack_25[0];
        iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
        if (-1 < iVar1) {
          *(undefined2 *)(param_1 + 0x54) = 0x101;
          *(undefined1 *)(param_1 + 0x5c) = 0;
          return iVar1;
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea80c,0x2ce0dc1c,0x2cbd7260,iVar1);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccea848,0x2ce0dc1c,0x2cbd7260,*param_2);
    iVar1 = -0x16;
    break;
  case 4:
    iVar1 = FUN_0c958348(param_1,0xc,abStack_25);
    if (-1 < iVar1) {
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      iVar1 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0x7f | (byte)(iVar2 << 7);
      uStack_20 = *(undefined4 *)(iVar1 + 0xc);
      uStack_1c = *(undefined2 *)(iVar1 + 8);
      abStack_25[1] = 0xc;
      uStack_1a = 7;
      abStack_25[2] = abStack_25[0];
      iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea82c,0x2ce0dc1c,0x2cbd7260,iVar1);
    break;
  case 7:
    iVar1 = FUN_0c958348(param_1,0xc,abStack_25);
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0xfe | 1;
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uStack_1c = *(undefined2 *)(iVar2 + 8);
      abStack_25[1] = 0xc;
      uStack_1a = 7;
      abStack_25[2] = abStack_25[0];
      iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea748,0x2ce0dc08,0x2cbd7260,iVar1);
    break;
  case 8:
    iVar2 = FUN_0c958348(param_1,0x2d,abStack_25);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x20);
    abStack_25[0] = abStack_25[0] & 0xfe | 1;
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_1a = 7;
    abStack_25[1] = 0x2d;
    abStack_25[2] = abStack_25[0];
    FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    return 0;
  case 9:
    iVar2 = FUN_0c958348(param_1,0xc,abStack_25);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0xbf | 0x40;
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uStack_1c = *(undefined2 *)(iVar2 + 8);
      uStack_1a = 7;
      abStack_25[1] = 0xc;
      abStack_25[2] = abStack_25[0];
      FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    }
    uStack_26 = 1;
    FUN_0c92a4c4(0x2cce81a4,&uStack_26);
    iVar2 = FUN_0c958348(param_1,0x29,abStack_25);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0x7f;
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uStack_1c = *(undefined2 *)(iVar2 + 8);
      abStack_25[1] = 0x29;
      uStack_1a = 7;
      abStack_25[2] = abStack_25[0];
      iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar2) {
        iVar2 = FUN_0c958348(param_1,0x27,abStack_25);
        if (-1 < iVar2) {
          iVar2 = *(int *)(param_1 + 0x20);
          abStack_25[0] = abStack_25[0] & 0x7f;
          uStack_20 = *(undefined4 *)(iVar2 + 0xc);
          uStack_1c = *(undefined2 *)(iVar2 + 8);
          uStack_1a = 7;
          abStack_25[1] = 0x27;
          abStack_25[2] = abStack_25[0];
          iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
          if (-1 < iVar2) {
            iVar2 = FUN_0c958348(param_1,0x2a,abStack_25);
            if (-1 < iVar2) {
              iVar2 = *(int *)(param_1 + 0x20);
              abStack_25[0] = abStack_25[0] & 0x7f;
              uStack_20 = *(undefined4 *)(iVar2 + 0xc);
              uStack_1c = *(undefined2 *)(iVar2 + 8);
              uStack_1a = 7;
              abStack_25[1] = 0x2a;
              abStack_25[2] = abStack_25[0];
              iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
              if (-1 < iVar2) {
                iVar2 = FUN_0c958348(param_1,0x26,abStack_25);
                if (-1 < iVar2) {
                  iVar2 = *(int *)(param_1 + 0x20);
                  abStack_25[0] = abStack_25[0] & 0x7f;
                  uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                  uStack_1c = *(undefined2 *)(iVar2 + 8);
                  uStack_1a = 7;
                  abStack_25[1] = 0x26;
                  abStack_25[2] = abStack_25[0];
                  iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                  if (-1 < iVar2) {
                    iVar2 = FUN_0c958348(param_1,0x2c,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0x7f;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      uStack_1a = 7;
                      abStack_25[1] = 0x2c;
                      abStack_25[2] = abStack_25[0];
                      FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                    }
                    iVar2 = FUN_0c958348(param_1,0x2c,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0xbf;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      abStack_25[1] = 0x2c;
                      uStack_1a = 7;
                      abStack_25[2] = abStack_25[0];
                      FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                    }
                    iVar2 = FUN_0c958348(param_1,0x2c,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0xdf;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      abStack_25[1] = 0x2c;
                      uStack_1a = 7;
                      abStack_25[2] = abStack_25[0];
                      FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                    }
                    iVar2 = FUN_0c958348(param_1,0xc,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0xef | 0x10;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      abStack_25[1] = 0xc;
                      uStack_1a = 7;
                      abStack_25[2] = abStack_25[0];
                      iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2)
                      ;
                      if (-1 < iVar2) {
                        FUN_0ca4ef40(6,0,0x2ccea7e8,0x2ce0dbf0,0x2cbd7260);
                        return 0;
                      }
                    }
                    FUN_0ca4ef40(3,0,0x2ccea7c4,0x2ce0dbf0,0x2cbd7260,iVar2);
                    return 0;
                  }
                }
                FUN_0ca4ef40(3,0,0x2ccea728,0x2ce0dbf0,0x2cbd7260,iVar2);
                return 0;
              }
            }
            FUN_0ca4ef40(3,0,0x2ccea7a4,0x2ce0dbf0,0x2cbd7260,iVar2);
            return 0;
          }
        }
        FUN_0ca4ef40(3,0,0x2ccea784,0x2ce0dbf0,0x2cbd7260,iVar2);
        return 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccea764,0x2ce0dbf0,0x2cbd7260,iVar2);
  case 10:
    return 0;
  }
  return iVar1;
}


