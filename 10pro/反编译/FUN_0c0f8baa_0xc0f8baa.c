// FUN_0c0f8baa @ 0xc0f8baa  (FUN_0c3a2658)

uint FUN_0c0f8baa(uint param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1 & 0xffff;
  if (uVar4 < 0x1000) {
    param_4 = param_3;
  }
  while( true ) {
    puVar3 = param_4 + 2;
    uVar2 = (uint)*param_4;
    if (uVar2 == 0) {
      return uVar4;
    }
    if (uVar4 < uVar2) break;
    uVar5 = (uint)(byte)param_4[1];
    uVar1 = param_4[1] >> 8;
    if ((int)param_1 < (int)(uVar5 + uVar2)) {
      switch(uVar1) {
      case 0:
        uVar4 = (uint)puVar3[param_1 - uVar2];
        break;
      case 1:
        uVar4 = uVar4 - (uVar4 - uVar2 & 1) & 0xffff;
        break;
      case 2:
        uVar4 = uVar4 - 0x10 & 0xffff;
        break;
      case 3:
        uVar4 = uVar4 - 0x20 & 0xffff;
        break;
      case 4:
        uVar4 = uVar4 - 0x30 & 0xffff;
        break;
      case 5:
        uVar4 = uVar4 - 0x1a & 0xffff;
        break;
      case 6:
        uVar4 = uVar4 + 8 & 0xffff;
        break;
      case 7:
        uVar4 = uVar4 - 0x50 & 0xffff;
        break;
      case 8:
        uVar4 = uVar4 - 0x1c60 & 0xffff;
      }
      return uVar4;
    }
    param_4 = puVar3;
    if (uVar1 == 0) {
      param_4 = puVar3 + uVar5;
    }
  }
  return uVar4;
}


