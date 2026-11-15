//  @ 0xc374d58  (thumb)

uint FUN_0c374d58(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 4);
  }
  else {
    uVar3 = (uint)(*param_1 >> 1);
  }
  if (uVar3 == 5) {
    iVar1 = func_0x0c4593c0(param_1,0x2c6d368b);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4593c0(param_1,0x2c79d6bd,5);
      return (uint)(iVar1 == 0);
    }
  }
  else {
    if (uVar3 != 9) {
      if (uVar3 == 6) {
        uVar2 = 0x2c683bdd;
      }
      else {
        if (uVar3 != 10) {
          if (uVar3 == 0xc) {
            uVar2 = 0x2c741d62;
          }
          else {
            if (uVar3 != 0x10) {
              if (uVar3 != 0xb) {
                return 0;
              }
              iVar1 = func_0x0c4593c0(param_1,0x2c741d6f);
              if (iVar1 == 0) {
                return 5;
              }
              return 0;
            }
            iVar1 = func_0x0c4593c0(param_1,0x2c741d4d);
            if (iVar1 == 0) {
              return 4;
            }
            uVar2 = 0x2c741d5e;
          }
          iVar1 = func_0x0c4593c0(param_1,uVar2,uVar3);
          return (uint)(iVar1 == 0) << 2;
        }
        iVar1 = func_0x0c4593c0(param_1,0x2c741d37);
        if (iVar1 == 0) {
          return 3;
        }
        uVar2 = 0x2c741d42;
      }
      iVar1 = func_0x0c4593c0(param_1,uVar2,uVar3);
      if (iVar1 == 0) {
        return 3;
      }
      return 0;
    }
    iVar1 = func_0x0c4593c0(param_1,0x2c741d23);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4593c0(param_1,0x2c741d2d,9);
      return (uint)(iVar1 == 0) << 1;
    }
  }
  return 2;
}


