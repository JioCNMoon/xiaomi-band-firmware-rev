// SeApi_WiredGetAtr @ 0xc05e2cc  (thumb)

undefined4 SeApi_WiredGetAtr(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uStack_25;
  undefined1 auStack_24 [16];
  
  switch(*param_2) {
  case 2:
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    func_0x0c47d384(iVar1);
    break;
  default:
    func_0x0c06b0e8(6,0x2c5e0e11);
    return 0xffffffea;
  case 7:
    FUN_0c05e1b8();
    break;
  case 8:
    func_0x0c06b0e8(6,0x2c5e0bbc);
    uVar2 = FUN_0c05e120(2,0xbf,0x40);
    if (-1 < (int)uVar2) {
      return 0;
    }
    uVar3 = 0x2c5e0bd9;
    goto code_r0x0c05e464;
  case 9:
    uRam200b5999 = 1;
    func_0x0c06b10c(0xff03,0);
    break;
  case 10:
    bRam200b5994 = (byte)*(int *)(param_2 + 4) & 1;
    bRam200b5993 = (byte)((uint)(*(int *)(param_2 + 4) << 0x1e) >> 0x1f);
    break;
  case 0xc:
    uVar2 = 0;
    do {
      iVar1 = FUN_0c05e068(uVar2 & 0xff,&uStack_25);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c5e0b3e,uVar2);
        return 0;
      }
      func_0x0c4785a4(uStack_25,auStack_24,2);
      uVar4 = uVar2 + 1;
      func_0x0c06b0e8(6,0x2c5e0b8b,uVar2,uStack_25,auStack_24);
      uVar2 = uVar4;
    } while (uVar4 != 0xc);
    FUN_0c05e068(0x15,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x15,uStack_25,auStack_24);
    FUN_0c05e068(0x19,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x19,uStack_25,auStack_24);
    FUN_0c05e068(0x1b,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x1b,uStack_25,auStack_24);
    FUN_0c05e068(0x1c,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x1c,uStack_25,auStack_24);
    FUN_0c05e068(0x1e,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x1e,uStack_25,auStack_24);
    FUN_0c05e068(0x50,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x50,uStack_25,auStack_24);
    FUN_0c05e068(0x58,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5dae7d,0x58,uStack_25,auStack_24);
    break;
  case 0xd:
    uVar2 = *(uint *)(param_2 + 4);
    if (uVar2 < 0x10) {
      uVar2 = FUN_0c05e120(3,0xf0,uVar2 & 0xff);
      if (-1 < (int)uVar2) {
        return 0;
      }
      uVar3 = 0x2c5e0c1c;
    }
    else {
      uVar3 = 0x2c5e0a2e;
    }
    goto code_r0x0c05e464;
  case 0xe:
    if (*(int *)(param_2 + 4) == 0) {
      func_0x0c06b0e8(6,0x2c5e0c8c);
      uVar3 = 0;
    }
    else {
      func_0x0c06b0e8(6,0x2c5e0c61);
      uVar3 = 0x60;
    }
    uVar2 = FUN_0c05e120(5,0x9f,uVar3);
    if (-1 < (int)uVar2) {
      return 0;
    }
    uVar3 = 0x2c5e0cb8;
    goto code_r0x0c05e464;
  case 0xf:
    if (*(int *)(param_2 + 4) == 0) {
      func_0x0c06b0e8(6,0x2c5e0d1e);
      uVar3 = 0;
    }
    else {
      func_0x0c06b0e8(6,0x2c5e0cf8);
      uVar3 = 0x10;
    }
    uVar2 = FUN_0c05e120(1,0xef,uVar3);
    if (-1 < (int)uVar2) {
      return 0;
    }
    uVar3 = 0x2c5e0d45;
    goto code_r0x0c05e464;
  case 0x10:
    if (*(int *)(param_2 + 4) == 0) {
      func_0x0c06b0e8(6,0x2c5e0daa);
      uVar3 = 0;
    }
    else {
      func_0x0c06b0e8(6,0x2c5e0d85);
      uVar3 = 0x20;
    }
    uVar2 = FUN_0c05e120(0x1b,0xdf,uVar3);
    if (-1 < (int)uVar2) {
      return 0;
    }
    uVar3 = 0x2c5e0dd0;
code_r0x0c05e464:
    func_0x0c06b0e8(3,uVar3,uVar2);
    break;
  case 0x11:
    func_0x0c47d3ac();
  }
  return 0;
}


