// FUN_0c45be6c @ 0xc45be6c  (FUN_0c3a2658)

void FUN_0c45be6c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_2 == 0)) || (uVar3 = (uint)*(byte *)(param_2 + 6), 10 < uVar3)) {
    func_0x0c130d20(3,0x2cb9aa48,0x2cb9886c,0x2cd20afc,param_4);
    return;
  }
  if (uVar3 == 0) {
    return;
  }
  if (param_1 == *(int *)(param_2 + 8)) {
    uVar2 = 1;
    iVar1 = 0;
  }
  else {
    if (uVar3 == 1) {
      return;
    }
    if (param_1 == *(int *)(param_2 + 0xc)) {
      uVar2 = 2;
      iVar1 = 1;
    }
    else {
      if (uVar3 == 2) {
        return;
      }
      if (param_1 == *(int *)(param_2 + 0x10)) {
        uVar2 = 3;
        iVar1 = 2;
      }
      else {
        if (uVar3 == 3) {
          return;
        }
        if (param_1 == *(int *)(param_2 + 0x14)) {
          uVar2 = 4;
          iVar1 = 3;
        }
        else {
          if (uVar3 == 4) {
            return;
          }
          if (param_1 == *(int *)(param_2 + 0x18)) {
            uVar2 = 5;
            iVar1 = 4;
          }
          else {
            if (uVar3 == 5) {
              return;
            }
            if (param_1 == *(int *)(param_2 + 0x1c)) {
              uVar2 = 6;
              iVar1 = 5;
            }
            else {
              if (uVar3 == 6) {
                return;
              }
              if (param_1 == *(int *)(param_2 + 0x20)) {
                uVar2 = 7;
                iVar1 = 6;
              }
              else {
                if (uVar3 == 7) {
                  return;
                }
                if (param_1 == *(int *)(param_2 + 0x24)) {
                  uVar2 = 8;
                  iVar1 = 7;
                }
                else {
                  if (uVar3 == 8) {
                    return;
                  }
                  if (param_1 != *(int *)(param_2 + 0x28)) {
                    if (uVar3 != 10) {
                      return;
                    }
                    if (*(int *)(param_2 + 0x2c) != param_1) {
                      return;
                    }
                    goto LAB_0c45be8c;
                  }
                  uVar2 = 9;
                  iVar1 = 8;
                }
              }
            }
          }
        }
      }
    }
  }
  if (uVar2 < uVar3) {
    func_0x0c4c7d80(param_2 + (iVar1 + 2) * 4,param_2 + (uVar2 + 2) * 4,(uVar3 - uVar2) * 4);
    uVar3 = (uint)*(byte *)(param_2 + 6);
  }
LAB_0c45be8c:
  uVar2 = uVar3 - 1 & 0xff;
  *(char *)(param_2 + 6) = (char)(uVar3 - 1);
  func_0x0c4c8980(param_2 + (uVar2 + 2) * 4,0,(10 - uVar2) * 4);
  return;
}


