// FUN_0ca0ecf8 @ 0xca0ecf8  (thumb)

uint FUN_0ca0ecf8(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (0xffff < param_1) {
    return param_1;
  }
  puVar3 = (ushort *)0x2ce262dc;
  uVar5 = param_1 & 0xffff;
  if (uVar5 < 0x1000) {
    puVar3 = (ushort *)0x2ce26398;
  }
  while( true ) {
    puVar4 = puVar3 + 2;
    uVar2 = (uint)*puVar3;
    if (uVar2 == 0) {
      return uVar5;
    }
    if (uVar5 < uVar2) break;
    uVar6 = (uint)(byte)puVar3[1];
    uVar1 = puVar3[1] >> 8;
    if ((int)param_1 < (int)(uVar6 + uVar2)) {
      switch(uVar1) {
      case 0:
        uVar5 = (uint)puVar4[param_1 - uVar2];
        break;
      case 1:
        uVar5 = uVar5 - (uVar5 - uVar2 & 1) & 0xffff;
        break;
      case 2:
        uVar5 = uVar5 - 0x10 & 0xffff;
        break;
      case 3:
        uVar5 = uVar5 - 0x20 & 0xffff;
        break;
      case 4:
        uVar5 = uVar5 - 0x30 & 0xffff;
        break;
      case 5:
        uVar5 = uVar5 - 0x1a & 0xffff;
        break;
      case 6:
        uVar5 = uVar5 + 8 & 0xffff;
        break;
      case 7:
        uVar5 = uVar5 - 0x50 & 0xffff;
        break;
      case 8:
        uVar5 = uVar5 - 0x1c60 & 0xffff;
      }
      return uVar5;
    }
    puVar3 = puVar4;
    if (uVar1 == 0) {
      puVar3 = puVar4 + uVar6;
    }
  }
  return uVar5;
}


