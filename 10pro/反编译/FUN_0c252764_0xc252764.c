// FUN_0c252764 @ 0xc252764  (thumb)

undefined4 FUN_0c252764(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = func_0x0c4c85b0();
  if (3 < uVar1) {
    iVar3 = uVar1 - 4;
    iVar2 = FUN_0c2611c0(param_1 + iVar3,0x2cc287e8);
    if (iVar2 == 0) {
      iVar2 = FUN_0c2611c0(param_1 + iVar3,0x2cb43de4);
      if (iVar2 == 0) {
        if ((uVar1 == 4) || (iVar2 = FUN_0c2611c0((uVar1 - 5) + param_1,0x2cb43dec), iVar2 == 0)) {
          iVar4 = param_1 + iVar3;
          iVar2 = FUN_0c2611c0(iVar4,0x2ccbc798);
          if (iVar2 == 0) {
            iVar2 = FUN_0c2611c0(iVar4,0x2cb43df4);
            if (iVar2 == 0) {
              iVar2 = FUN_0c2611c0(iVar4,0x2cbd4e4c);
              if (iVar2 == 0) {
                iVar2 = FUN_0c2611c0(iVar4,0x2cb43dfc);
                if (iVar2 == 0) {
                  if ((uVar1 == 4) ||
                     (iVar2 = FUN_0c2611c0((uVar1 - 5) + param_1,0x2cb43e04), iVar2 == 0)) {
                    iVar2 = FUN_0c2611c0(iVar3 + param_1,0x2cb43e0c);
                    if (iVar2 == 0) {
                      iVar3 = FUN_0c2611c0(iVar3 + param_1,0x2cb43e14);
                      iVar2 = 9;
                      if (iVar3 == 0) {
                        return 0;
                      }
                    }
                    else {
                      iVar2 = 8;
                    }
                  }
                  else {
                    iVar2 = 7;
                  }
                }
                else {
                  iVar2 = 6;
                }
              }
              else {
                iVar2 = 5;
              }
            }
            else {
              iVar2 = 4;
            }
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 2;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
    return *(undefined4 *)(iVar2 * 8 + 0x2ccf5ec0);
  }
  return 0;
}


