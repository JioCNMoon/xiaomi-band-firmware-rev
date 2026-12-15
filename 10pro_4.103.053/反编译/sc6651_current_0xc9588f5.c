// sc6651_current @ 0xc9588f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_current(int param_1,undefined1 *param_2)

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
      iVar1 = func_0x0c958348(param_1,0xc,abStack_25);
      if (-1 < iVar1) {
        iVar2 = *(int *)(param_1 + 0x20);
        abStack_25[0] = abStack_25[0] & 0xbf | 0x40;
        uStack_20 = *(undefined4 *)(iVar2 + 0xc);
        uStack_1c = *(undefined2 *)(iVar2 + 8);
        uStack_1a = 7;
        abStack_25[1] = 0xc;
        abStack_25[2] = abStack_25[0];
        iVar1 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
        if (-1 < iVar1) {
          *(undefined2 *)(param_1 + 0x54) = 0x100;
          return iVar1;
        }
      }
    }
    else {
      iVar1 = func_0x0c958348(param_1,0xc,abStack_25);
      if (-1 < iVar1) {
        iVar2 = *(int *)(param_1 + 0x20);
        abStack_25[0] = abStack_25[0] & 0xbf;
        uStack_20 = *(undefined4 *)(iVar2 + 0xc);
        uStack_1c = *(undefined2 *)(iVar2 + 8);
        uStack_1a = 7;
        abStack_25[1] = 0xc;
        abStack_25[2] = abStack_25[0];
        iVar1 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
        if (-1 < iVar1) {
          *(undefined2 *)(param_1 + 0x54) = 0x101;
          *(undefined1 *)(param_1 + 0x5c) = 0;
          return iVar1;
        }
      }
    }
    func_0x0ca4ef40(3,0,_DAT_0c958da0,_DAT_0c958d9c,_DAT_0c958d8c,iVar1);
    break;
  default:
    func_0x0ca4ef40(3,0,_DAT_0c958a4c,_DAT_0c958a48,_DAT_0c958a44,*param_2);
    iVar1 = -0x16;
    break;
  case 4:
    iVar1 = func_0x0c958348(param_1,0xc,abStack_25);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0x7f | (iVar2 != 0) << 7;
      uStack_20 = *(undefined4 *)(iVar1 + 0xc);
      uStack_1c = *(undefined2 *)(iVar1 + 8);
      abStack_25[1] = 0xc;
      uStack_1a = 7;
      abStack_25[2] = abStack_25[0];
      iVar1 = func_0x0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    func_0x0ca4ef40(3,0,uRam0c958a50,_DAT_0c958a48,_DAT_0c958a44,iVar1);
    break;
  case 7:
    iVar1 = func_0x0c958348(param_1,0xc,abStack_25);
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0xfe | 1;
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uStack_1c = *(undefined2 *)(iVar2 + 8);
      abStack_25[1] = 0xc;
      uStack_1a = 7;
      abStack_25[2] = abStack_25[0];
      iVar1 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
    func_0x0ca4ef40(3,0,uRam0c958a58,uRam0c958a54,_DAT_0c958a44,iVar1);
    break;
  case 8:
    iVar2 = func_0x0c958348(param_1,0x2d,abStack_25);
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
    func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    return 0;
  case 9:
    iVar2 = func_0x0c958348(param_1,0xc,abStack_25);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0xbf | 0x40;
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uStack_1c = *(undefined2 *)(iVar2 + 8);
      uStack_1a = 7;
      abStack_25[1] = 0xc;
      abStack_25[2] = abStack_25[0];
      func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    }
    uStack_26 = 1;
    func_0x0c92a4c4(uRam0c958d88,&uStack_26);
    iVar2 = func_0x0c958348(param_1,0x29,abStack_25);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      abStack_25[0] = abStack_25[0] & 0x7f;
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uStack_1c = *(undefined2 *)(iVar2 + 8);
      abStack_25[1] = 0x29;
      uStack_1a = 7;
      abStack_25[2] = abStack_25[0];
      iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
      if (-1 < iVar2) {
        iVar2 = func_0x0c958348(param_1,0x27,abStack_25);
        if (-1 < iVar2) {
          iVar2 = *(int *)(param_1 + 0x20);
          abStack_25[0] = abStack_25[0] & 0x7f;
          uStack_20 = *(undefined4 *)(iVar2 + 0xc);
          uStack_1c = *(undefined2 *)(iVar2 + 8);
          uStack_1a = 7;
          abStack_25[1] = 0x27;
          abStack_25[2] = abStack_25[0];
          iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
          if (-1 < iVar2) {
            iVar2 = func_0x0c958348(param_1,0x2a,abStack_25);
            if (-1 < iVar2) {
              iVar2 = *(int *)(param_1 + 0x20);
              abStack_25[0] = abStack_25[0] & 0x7f;
              uStack_20 = *(undefined4 *)(iVar2 + 0xc);
              uStack_1c = *(undefined2 *)(iVar2 + 8);
              uStack_1a = 7;
              abStack_25[1] = 0x2a;
              abStack_25[2] = abStack_25[0];
              iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
              if (-1 < iVar2) {
                iVar2 = func_0x0c958348(param_1,0x26,abStack_25);
                if (-1 < iVar2) {
                  iVar2 = *(int *)(param_1 + 0x20);
                  abStack_25[0] = abStack_25[0] & 0x7f;
                  uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                  uStack_1c = *(undefined2 *)(iVar2 + 8);
                  uStack_1a = 7;
                  abStack_25[1] = 0x26;
                  abStack_25[2] = abStack_25[0];
                  iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                  if (-1 < iVar2) {
                    iVar2 = func_0x0c958348(param_1,0x2c,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0x7f;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      uStack_1a = 7;
                      abStack_25[1] = 0x2c;
                      abStack_25[2] = abStack_25[0];
                      func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                    }
                    iVar2 = func_0x0c958348(param_1,0x2c,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0xbf;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      abStack_25[1] = 0x2c;
                      uStack_1a = 7;
                      abStack_25[2] = abStack_25[0];
                      func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                    }
                    iVar2 = func_0x0c958348(param_1,0x2c,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0xdf;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      abStack_25[1] = 0x2c;
                      uStack_1a = 7;
                      abStack_25[2] = abStack_25[0];
                      func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
                    }
                    iVar2 = func_0x0c958348(param_1,0xc,abStack_25);
                    if (-1 < iVar2) {
                      iVar2 = *(int *)(param_1 + 0x20);
                      abStack_25[0] = abStack_25[0] & 0xef | 0x10;
                      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
                      uStack_1c = *(undefined2 *)(iVar2 + 8);
                      abStack_25[1] = 0xc;
                      uStack_1a = 7;
                      abStack_25[2] = abStack_25[0];
                      iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1
                                              ,2);
                      if (-1 < iVar2) {
                        func_0x0ca4ef40(6,0,uRam0c958d94,uRam0c958d90,_DAT_0c958d8c);
                        return 0;
                      }
                    }
                    func_0x0ca4ef40(3,0,uRam0c958de0,uRam0c958dd8,uRam0c958dd4,iVar2);
                    return 0;
                  }
                }
                func_0x0ca4ef40(3,0,uRam0c958ddc,uRam0c958dd8,uRam0c958dd4,iVar2);
                return 0;
              }
            }
            func_0x0ca4ef40(3,0,uRam0c958d98,uRam0c958d90,_DAT_0c958d8c,iVar2);
            return 0;
          }
        }
        func_0x0ca4ef40(3,0,uRam0c958da8,uRam0c958d90,_DAT_0c958d8c,iVar2);
        return 0;
      }
    }
    func_0x0ca4ef40(3,0,uRam0c958da4,uRam0c958d90,_DAT_0c958d8c,iVar2);
  case 10:
    return 0;
  }
  return iVar1;
}


