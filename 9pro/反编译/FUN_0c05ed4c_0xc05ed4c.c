//  @ 0xc05ed4c  (thumb)

undefined4 FUN_0c05ed4c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uStack_25;
  undefined1 auStack_24 [16];
  
  switch(*param_2) {
  case 2:
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    func_0x0c47d2a8(iVar3);
    break;
  default:
    func_0x0c06b0e8(6,0x2c5e1965);
    return 0xffffffea;
  case 7:
    FUN_0c05ec34();
    break;
  case 8:
    func_0x0c06b0e8(6,0x2c5e1726);
    iVar3 = FUN_0c05eb9c(0x5a,0xfe,1);
    if (-1 < iVar3) {
      return 0;
    }
    uVar4 = 0x2c5e1742;
    goto code_r0x0c05f152;
  case 9:
    uRam200b599b = 1;
    func_0x0c06b10c(0xff03,0);
    break;
  case 10:
    bRam200b5998 = (byte)*(int *)(param_2 + 4) & 1;
    bRam200b5997 = (byte)((uint)(*(int *)(param_2 + 4) << 0x1e) >> 0x1f);
    break;
  case 0xc:
    uVar5 = 0x10;
    do {
      iVar3 = FUN_0c05eae4(uVar5 & 0xff,&uStack_25);
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c5e16aa,uVar5);
        return 0;
      }
      func_0x0c4785a4(uStack_25,auStack_24,2);
      uVar6 = uVar5 + 1;
      func_0x0c06b0e8(6,0x2c5e16f6,uVar5,uStack_25,auStack_24);
      uVar5 = uVar6;
    } while (uVar6 != 0x1c);
    FUN_0c05eae4(0x15,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x15,uStack_25,auStack_24);
    FUN_0c05eae4(0x1a,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x1a,uStack_25,auStack_24);
    FUN_0c05eae4(0x1b,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x1b,uStack_25,auStack_24);
    FUN_0c05eae4(0x1c,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x1c,uStack_25,auStack_24);
    FUN_0c05eae4(0x1e,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x1e,uStack_25,auStack_24);
    FUN_0c05eae4(0x30,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x30,uStack_25,auStack_24);
    FUN_0c05eae4(0x50,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x50,uStack_25,auStack_24);
    FUN_0c05eae4(0x58,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x58,uStack_25,auStack_24);
    FUN_0c05eae4(0,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0,uStack_25,auStack_24);
    FUN_0c05eae4(1,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,1,uStack_25,auStack_24);
    FUN_0c05eae4(2,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,2,uStack_25,auStack_24);
    FUN_0c05eae4(0x1d,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x1d,uStack_25,auStack_24);
    FUN_0c05eae4(0x22,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x22,uStack_25,auStack_24);
    FUN_0c05eae4(0x31,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x31,uStack_25,auStack_24);
    FUN_0c05eae4(0x32,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x32,uStack_25,auStack_24);
    FUN_0c05eae4(0x40,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x40,uStack_25,auStack_24);
    FUN_0c05eae4(0x41,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x41,uStack_25,auStack_24);
    FUN_0c05eae4(0x42,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x42,uStack_25,auStack_24);
    FUN_0c05eae4(0x43,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x43,uStack_25,auStack_24);
    FUN_0c05eae4(0x44,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x44,uStack_25,auStack_24);
    FUN_0c05eae4(0x50,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x50,uStack_25,auStack_24);
    FUN_0c05eae4(0x51,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x51,uStack_25,auStack_24);
    FUN_0c05eae4(0x52,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x52,uStack_25,auStack_24);
    FUN_0c05eae4(0x53,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x53,uStack_25,auStack_24);
    FUN_0c05eae4(0x54,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x54,uStack_25,auStack_24);
    FUN_0c05eae4(0x5a,&uStack_25);
    func_0x0c4785a4(uStack_25,auStack_24,2);
    func_0x0c06b0e8(6,0x2c5db1a0,0x5a,uStack_25,auStack_24);
    break;
  case 0xd:
    break;
  case 0xe:
    if (*(int *)(param_2 + 4) == 0) {
      iVar3 = FUN_0c05eb9c(0x18,0xf9,0x10);
      iVar2 = FUN_0c05eb9c(0x18,0xf9,2);
      func_0x0c06b0e8(6,0x2c5e17ad);
      iVar1 = FUN_0c05eb9c(0x1c,0xf9,0);
      if (-1 < iVar1) {
        if ((-1 < iVar3) && (iVar3 = iVar2, -1 < iVar2)) {
          return 0;
        }
        uVar4 = 0x2c5e1816;
        goto code_r0x0c05f152;
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c5e1783);
      iVar1 = FUN_0c05eb9c(0x1c,0xf9,6);
      if (-1 < iVar1) {
        return 0;
      }
    }
    iVar3 = iVar1;
    uVar4 = 0x2c5e17d8;
    goto code_r0x0c05f152;
  case 0xf:
    if (*(int *)(param_2 + 4) == 0) {
      func_0x0c06b0e8(6,0x2c5e1879);
      uVar4 = 0;
    }
    else {
      func_0x0c06b0e8(6,0x2c5e1854);
      uVar4 = 0x80;
    }
    iVar3 = FUN_0c05eb9c(0x1d,0x7f,uVar4);
    if (-1 < iVar3) {
      return 0;
    }
    uVar4 = 0x2c5e189f;
    goto code_r0x0c05f152;
  case 0x10:
    if (*(int *)(param_2 + 4) == 0) {
      func_0x0c06b0e8(6,0x2c5e1901);
      uVar4 = 0;
    }
    else {
      func_0x0c06b0e8(6,0x2c5e18dd);
      uVar4 = 0x20;
    }
    iVar3 = FUN_0c05eb9c(0x1c,0xdf,uVar4);
    if (-1 < iVar3) {
      return 0;
    }
    uVar4 = 0x2c5e1926;
code_r0x0c05f152:
    func_0x0c06b0e8(3,uVar4,iVar3);
    break;
  case 0x11:
    func_0x0c47d2d0();
  }
  return 0;
}


