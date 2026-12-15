// FUN_0c6bb9b8 @ 0xc6bb9b8  (thumb)

uint FUN_0c6bb9b8(uint param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort *puVar7;
  
  switch(param_1) {
  case 0:
    switch(*param_2) {
    case '\0':
      return ((uint)(byte)param_2[0x34] << 0x1e) >> 0x1f;
    case '\x01':
      return (uint)((param_2[0x34] & 0x1cU) == 0);
    case '\x02':
      return (uint)((param_2[0x34] & 0x1cU) == 4);
    case '\x03':
      return (uint)((param_2[0x34] & 0x1cU) == 8);
    case '\x04':
      return (uint)((param_2[0x34] & 0x1cU) == 0xc);
    case '\x05':
      return ((uint)(byte)param_2[0x34] << 0x1a) >> 0x1f;
    case '\x06':
      return ((uint)(byte)param_2[0x34] << 0x19) >> 0x1f;
    case '\a':
      return (uint)((byte)param_2[0x34] >> 7);
    case '\b':
      return (uint)(param_2[4] == '\x02');
    case '\t':
      return (uint)(param_2[4] == '\x01');
    }
    break;
  case 1:
    switch((uint)param_2 & 0xff) {
    case 0:
      if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
        puVar7 = puRam200dc97c + 2;
        while( true ) {
          if ((puVar7[0x18] & 2) != 0) {
            return 1;
          }
          if (*puRam200dc97c <= param_1) break;
          puVar7 = puRam200dc97c + 2 + param_1 * 0x1a;
          param_1 = param_1 + 1 & 0xff;
        }
      }
      break;
    case 1:
      if (puRam200dc97c != (ushort *)0x0) {
        if (*puRam200dc97c == 0) {
          return 0;
        }
        uVar6 = (uint)param_2 & 0xff;
        puVar7 = puRam200dc97c + 2;
        while( true ) {
          if ((puVar7[0x18] & 0x1c) == 0) {
            return 1;
          }
          if (*puRam200dc97c <= uVar6) break;
          puVar7 = puRam200dc97c + 2 + uVar6 * 0x1a;
          uVar6 = uVar6 + 1 & 0xff;
        }
      }
      break;
    case 2:
      if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
        puVar7 = puRam200dc97c + 2;
        while( true ) {
          if ((puVar7[0x18] & 0x1c) == 4) {
            return 1;
          }
          if (*puRam200dc97c <= param_1) break;
          puVar7 = puRam200dc97c + 2 + param_1 * 0x1a;
          param_1 = param_1 + 1 & 0xff;
        }
      }
      break;
    case 3:
      if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
        puVar7 = puRam200dc97c + 2;
        while( true ) {
          if ((puVar7[0x18] & 0x1c) == 8) {
            return 1;
          }
          if (*puRam200dc97c <= param_1) break;
          puVar7 = puRam200dc97c + 2 + param_1 * 0x1a;
          param_1 = param_1 + 1 & 0xff;
        }
      }
      break;
    case 6:
      if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
        puVar7 = puRam200dc97c + 2;
        while (((puVar7[0x18] & 0x40) == 0 && (param_1 < *puRam200dc97c))) {
          puVar7 = puRam200dc97c + 2 + param_1 * 0x1a;
          param_1 = param_1 + 1 & 0xff;
        }
      }
    }
    break;
  default:
    FUN_0ca4ef40(4,0,0x2cc6ab94,0x2cbd1080,0x2cdd0db4,param_1);
    break;
  case 4:
    uVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
    uVar5 = FUN_0c1ff808(uVar4,0x2cc477e0);
    iVar2 = FUN_0c200264();
    if (iVar2 != 0) {
      iVar2 = FUN_0c200248(uVar5);
      FUN_0c1feff0(uVar4);
      if (param_2 == (char *)0x0) {
        return 0;
      }
      if (iVar2 == 0) {
        return 0;
      }
      uVar4 = FUN_0c20010c();
      FUN_0c1ffbe0(uVar4,0x2cc6a9f0,0x2cc6a9e0);
      iVar2 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a9f0,uVar4);
      if (((iVar2 != 0) && (iVar2 = FUN_0c1ff808(uVar4,0x2cc6a694), iVar2 != 0)) &&
         (iVar3 = FUN_0c200298(), iVar3 != 0)) {
        cVar1 = *(char *)(iVar2 + 0x18);
        FUN_0c1feff0(uVar4);
        if (cVar1 == '\x03') {
          return (uint)(*param_2 == '\x02');
        }
        if (cVar1 != '\x04') {
          return 0;
        }
        return (uint)(*param_2 == '\x01');
      }
    }
    FUN_0c1feff0(uVar4);
    return 0;
  case 5:
    uVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
    uVar5 = FUN_0c1ff808(uVar4,0x2cc477e0);
    uVar6 = FUN_0c200264();
    if ((uVar6 != 0) && (uVar6 = FUN_0c200248(uVar5), uVar6 != 0)) {
      uVar6 = 1;
    }
    FUN_0c1feff0(uVar4);
    return uVar6;
  }
  return 0;
}


