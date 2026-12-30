// FUN_0c3ca73c @ 0xc3ca73c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ca73c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0x1c) & 1;
  if (param_2 == 0) {
    if (uVar3 != 0) {
      FUN_0c1bbaba(param_1,1,param_3,uVar3,param_4);
    }
    iVar1 = FUN_0c3ca5ac(0xffffffff);
    if (iVar1 == 0) {
      uVar2 = 0x2c74eee3;
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x2c);
      uVar2 = _OaQ7M;
      if (iVar4 != 0) {
        if (-1 < *(int *)(iVar4 + 0x1c) << 0x1f) {
          return;
        }
        if (*(int *)(iVar1 + 0x20) != 0) {
          return;
        }
        FUN_0c06b0e8(6,0x2c74ef24,0x2c74ea2c,0x2c75078d);
        FUN_0c1bbaba(iVar4,1);
        return;
      }
    }
    FUN_0c06b0e8(6,uVar2,0x2c74ea2c,0x2c75078d);
  }
  else if (uVar3 == 0) {
    FUN_0c1bba44(param_1,1);
  }
  return;
}


