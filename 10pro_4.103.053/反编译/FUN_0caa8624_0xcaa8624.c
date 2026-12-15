// FUN_0caa8624 @ 0xcaa8624  (thumb)

int FUN_0caa8624(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_20 [4];
  uint auStack_1c [2];
  
  iVar1 = FUN_0caa7e5c(param_1,auStack_1c,0);
  if (iVar1 != 0) {
    if (auStack_1c[0] < 0x10000) {
      if (auStack_1c[0] == 0) {
        func_0x0cbbb510(param_3);
        return iVar1;
      }
      if (auStack_1c[0] == *(ushort *)(param_2 + 7)) {
        if (auStack_1c[0] == 0) {
          return 1;
        }
        if ((param_3 == 0) && (*param_1 != 0xcaa7ded)) {
          if (0x10 < auStack_1c[0]) {
            uVar2 = param_1[2];
            uVar3 = auStack_1c[0];
            do {
              if (uVar2 < 0x10) goto LAB_0caa85b6;
              iVar1 = (*(code *)*param_1)(param_1,auStack_20,0x10);
              auStack_1c[0] = uVar3 - 0x10;
              if (iVar1 == 0) goto LAB_0caa85c8;
              uVar2 = param_1[2] - 0x10;
              param_1[2] = uVar2;
              uVar3 = auStack_1c[0];
            } while (0x10 < auStack_1c[0]);
          }
          iVar1 = FUN_0caa858c(param_1,auStack_20,auStack_1c[0]);
          return iVar1;
        }
        if ((uint)param_1[2] < auStack_1c[0]) {
LAB_0caa85b6:
          iVar1 = param_1[3];
          if (iVar1 == 0) {
            iVar1 = 0x2cd0588c;
          }
        }
        else {
          iVar1 = (*(code *)*param_1)(param_1,param_3,auStack_1c[0]);
          if (iVar1 != 0) {
            param_1[2] = param_1[2] - auStack_1c[0];
            return 1;
          }
LAB_0caa85c8:
          iVar1 = param_1[3];
          if (iVar1 == 0) {
            iVar1 = 0x2cd0589c;
          }
        }
        param_1[3] = iVar1;
        return 0;
      }
      iVar1 = param_1[3];
      if (iVar1 == 0) {
        iVar1 = 0x2cd058e8;
      }
      param_1[3] = iVar1;
    }
    else {
      iVar1 = param_1[3];
      if (iVar1 == 0) {
        iVar1 = 0x2cd058b8;
      }
      param_1[3] = iVar1;
    }
  }
  return 0;
}


