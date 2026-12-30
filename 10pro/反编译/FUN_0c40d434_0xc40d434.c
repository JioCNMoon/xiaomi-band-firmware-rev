// FUN_0c40d434 @ 0xc40d434  (thumb)

uint FUN_0c40d434(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  
  uVar3 = 0;
  iVar1 = (short)param_1 * 0x68;
  puVar4 = (ushort *)(iVar1 + 0x200cedaa);
  do {
    puVar4 = puVar4 + 1;
    if (uVar3 < *puVar4) {
      uVar3 = (uint)*puVar4;
    }
  } while (puVar4 != (ushort *)(iVar1 + 0x200cee0a));
  if (param_1 == 1) {
    uVar2 = 100;
    if (uVar3 != 0) {
      uVar3 = (uVar3 / 100) * 100 + 100;
      if (19999 < uVar3) {
        uVar3 = 20000;
      }
      return uVar3;
    }
  }
  else if (param_1 == 3) {
    if (uVar3 != 0) {
      uVar3 = (uVar3 / 5 + 1) * 5;
      if (0x1d < uVar3) {
        uVar3 = 0x1e;
      }
      return uVar3;
    }
    uVar2 = 5;
  }
  else if (param_1 == 0) {
    if (uVar3 != 0) {
      uVar3 = (uVar3 / 0x14 + 1) * 0x14;
      if (999 < uVar3) {
        uVar3 = 1000;
      }
      return uVar3;
    }
    uVar2 = 0x14;
  }
  else {
    uVar2 = 100;
  }
  return uVar2;
}


