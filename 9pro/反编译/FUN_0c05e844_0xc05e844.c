//  @ 0xc05e844  (thumb)

undefined4 FUN_0c05e844(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_25;
  byte abStack_24 [16];
  
  uVar3 = *(uint *)(param_2 + 4);
  switch(*param_2) {
  case 2:
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    func_0x0c47d30c(uVar3);
    break;
  default:
    func_0x0c06b0e8(6,0x2c5e13c5);
    return 0xffffffea;
  case 7:
    uVar2 = FUN_0c05e730();
    return uVar2;
  case 8:
    func_0x0c06b0e8(6,0x2c5e11f9);
    uVar3 = FUN_0c05e698(1,0xbf,0x40);
    if (-1 < (int)uVar3) {
      return 0;
    }
    uVar2 = 0x2c5e1215;
    goto code_r0x0c05e9bc;
  case 9:
    uRam200b599a = 1;
    func_0x0c06b10c(0xff03,0);
    break;
  case 10:
    bRam200b5996 = (byte)uVar3 & 1;
    bRam200b5995 = (byte)((uVar3 << 0x1e) >> 0x1f);
    break;
  case 0xc:
    uVar3 = 0;
    do {
      iVar1 = FUN_0c05e5e0(uVar3 & 0xff,&uStack_25);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c5e117e,uVar3);
        return 0;
      }
      func_0x0c4785a4(uStack_25,abStack_24,2);
      uVar4 = uVar3 + 1;
      func_0x0c06b0e8(6,0x2c5e11ca,uVar3,uStack_25,abStack_24);
      uVar3 = uVar4;
    } while (uVar4 != 0xc);
    FUN_0c05e5e0(0x15,&uStack_25);
    func_0x0c4785a4(uStack_25,abStack_24,2);
    func_0x0c06b0e8(6,0x2c5db02b,0x15,uStack_25,abStack_24);
    FUN_0c05e5e0(0x19,&uStack_25);
    func_0x0c4785a4(uStack_25,abStack_24,2);
    func_0x0c06b0e8(6,0x2c5db02b,0x19,uStack_25,abStack_24);
    FUN_0c05e5e0(0x1b,&uStack_25);
    func_0x0c4785a4(uStack_25,abStack_24,2);
    func_0x0c06b0e8(6,0x2c5db02b,0x1b,uStack_25,abStack_24);
    FUN_0c05e5e0(0x1e,&uStack_25);
    func_0x0c4785a4(uStack_25,abStack_24,2);
    func_0x0c06b0e8(6,0x2c5db02b,0x1e,uStack_25,abStack_24);
    FUN_0c05e5e0(0x50,&uStack_25);
    func_0x0c4785a4(uStack_25,abStack_24,2);
    func_0x0c06b0e8(6,0x2c5db02b,0x50,uStack_25,abStack_24);
    FUN_0c05e5e0(0x58,&uStack_25);
    func_0x0c4785a4(uStack_25,abStack_24,2);
    func_0x0c06b0e8(6,0x2c5db02b,0x58,uStack_25,abStack_24);
    break;
  case 0xd:
    if (uVar3 < 0x10) {
      iVar1 = FUN_0c05e698(3,0xf0,uVar3 & 0xff);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c5e1256);
      }
      uVar3 = FUN_0c05e698(0xc,0xf0,uVar3 & 0xff);
      if (-1 < (int)uVar3) {
        return 0;
      }
      uVar2 = 0x2c5e1256;
    }
    else {
      uVar2 = 0x2c5e10b3;
    }
    goto code_r0x0c05e9bc;
  case 0xe:
    if (uVar3 == 0) {
      func_0x0c06b0e8(6,0x2c5e12c3);
      uVar2 = 0;
    }
    else {
      func_0x0c06b0e8(6,0x2c5e1299);
      uVar2 = 0x60;
    }
    uVar3 = FUN_0c05e698(5,0x9f,uVar2);
    if (-1 < (int)uVar3) {
      return 0;
    }
    uVar2 = 0x2c5e12ee;
    goto code_r0x0c05e9bc;
  case 0xf:
    if (uVar3 == 0) {
      func_0x0c06b0e8(6,0x2c5e1351);
      uVar2 = 0x10;
    }
    else {
      func_0x0c06b0e8(6,0x2c5e132c);
      uVar2 = 0;
    }
    uVar3 = FUN_0c05e698(1,0xef,uVar2);
    if (-1 < (int)uVar3) {
      return 0;
    }
    uVar2 = 0x2c5e1377;
code_r0x0c05e9bc:
    func_0x0c06b0e8(3,uVar2,uVar3);
    break;
  case 0x10:
    break;
  case 0x11:
    iVar1 = FUN_0c05e5e0(8,abStack_24);
    if (-1 < iVar1) {
      uVar3 = ((uint)abStack_24[0] << 0x1d) >> 0x1f;
      if (uVar3 != bRam200b599c) {
        func_0x0c06b0e8(1,0x2c5e13b5,(uint)bRam200b599c,uVar3);
        bRam200b599c = (byte)(((uint)abStack_24[0] << 0x1d) >> 0x1f);
      }
    }
  }
  return 0;
}


