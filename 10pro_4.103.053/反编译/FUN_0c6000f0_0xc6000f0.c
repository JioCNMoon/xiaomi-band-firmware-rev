// FUN_0c6000f0 @ 0xc6000f0  (thumb)

uint FUN_0c6000f0(uint param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5120);
  }
  else if (param_1 < 4) {
    iVar1 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
    uVar2 = 0;
    iVar1 = iVar1 + param_1 * 0x68;
    puVar3 = (ushort *)(iVar1 + 6);
    do {
      puVar3 = puVar3 + 1;
      if (uVar2 < *puVar3) {
        uVar2 = (uint)*puVar3;
      }
    } while ((ushort *)(iVar1 + 0x66) != puVar3);
    if (param_1 == 1) {
      if (uVar2 == 0) {
        return 100;
      }
      uVar2 = ((uVar2 + 99) / 100) * 100;
      if (uVar2 < 20000) {
        return uVar2;
      }
      return 20000;
    }
    if (param_1 != 3) {
      if (param_1 != 0) {
        return 100;
      }
      if (uVar2 != 0) {
        uVar2 = ((uVar2 + 0x13) / 0x14) * 0x14;
        if (uVar2 < 1000) {
          return uVar2;
        }
        return 1000;
      }
      return 0x14;
    }
    if (uVar2 == 0) {
      return 10;
    }
    uVar2 = ((uVar2 + 9) / 10) * 10;
    if (uVar2 < 0x3c) {
      return uVar2;
    }
    return 0x3c;
  }
  return 0;
}


