// FUN_0c5244e0 @ 0xc5244e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c5244e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = *(uint **)(param_1 + 0xc);
  uVar4 = *puVar3;
  if ((uVar4 == 0x1000004) || (uVar4 == 0x2000004)) {
    if ((iRam20118f18 != 0) &&
       (iVar2 = func_0x0c4c81c0(iRam20118f18,1,puVar3,0x20118f18,param_4), iVar2 == 0)) {
      return 1;
    }
    if (iRam20118f14 == 0) {
      return 0;
    }
    iVar2 = func_0x0c4c81c0(iRam20118f14,1);
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
    if ((uVar4 == 0x2000003) || (uVar4 == 0x1000003)) {
      if ((iRam20118f10 != 0) &&
         (iVar2 = func_0x0c4c81c0(iRam20118f10,1,puVar3,0x20118f10,param_4), iVar2 == 0)) {
        return 1;
      }
      if ((iRam20118f0c != 0) && (iVar2 = func_0x0c4c81c0(iRam20118f0c,1), iVar2 == 0)) {
        return 1;
      }
      if ((iRam20118f08 != 0) && (iVar2 = func_0x0c4c81c0(iRam20118f08,1), iVar2 == 0)) {
        return 1;
      }
      if ((*_FUN_0c5245b0 != 0) && (iVar2 = func_0x0c4c81c0(*_FUN_0c5245b0,1), iVar2 == 0)) {
        return 1;
      }
      FUN_0c9b6df8();
      return 1;
    }
    if (uVar4 - 0x11 < 3) {
      return 0;
    }
  }
  if ((uVar4 & 0xff) == 3) {
    if ((iRam20118f18 != 0) && (iVar2 = func_0x0c4c81c0(iRam20118f18,1), iVar2 == 0)) {
      return 1;
    }
    if (iRam20118f14 != 0) {
      bVar1 = func_0x0c4c81c0(iRam20118f14,1);
      return bVar1 ^ 1;
    }
  }
  return 0;
}


