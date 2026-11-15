//  @ 0xc2cd4a8  (thumb)

void FUN_0c2cd4a8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r7;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4);
  if (**(char **)(unaff_r4 + 8) == '\x01') {
    func_0x0c06b0e8(6,0x2c6dd0fb,0x2c6526b4,0x2c6e0d44);
    iVar1 = func_0x0c11f9fc(0x200bd12c,0x15,0);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c6e1790,0x2c6dd130);
    }
  }
  else if (**(char **)(unaff_r4 + 8) == '\x04') {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar1 = formatPrimitive(unaff_r7 + 4);
    iVar6 = *(int *)(unaff_r7 + 4);
    if (iVar1 == -1) {
      if (iVar6 == 0) {
        return;
      }
      func_0x0c070790(iVar6);
      return;
    }
    if (iVar6 == 0) {
      func_0x0c06b0e8(6,0x2c6dd202,0x2c6526b4,0x2c6e0d44);
      iVar6 = func_0x0c06756c(0x2c651d26);
    }
    else {
      func_0x0c06b0e8(6,0x2c6dd1e2,0x2c6526b4,0x2c6e0d44);
    }
    func_0x0c11fab8(iVar6);
    if (iRam200c90cc != 0) {
      func_0x0c3b5ca0();
      iRam200c90cc = 0;
    }
    uVar5 = 0x2c6e0d44;
    uVar4 = 0x2c6526b4;
    uVar3 = 0x2c648f93;
    uVar2 = 6;
    goto LAB_0c2cd504;
  }
  func_0x0c06b0e8(6,0x2c6dd16b,0x2c6526b4,0x2c6e0d44);
  iVar1 = func_0x0c11f9fc(0x200bd12c,0xc,0);
  if (-1 < iVar1) {
    return;
  }
  uVar2 = 3;
  uVar5 = 0x2c6dd1a4;
  uVar4 = 0x2c6e181a;
  uVar3 = 0x2c650961;
LAB_0c2cd504:
  func_0x0c06b0e8(uVar2,uVar3,uVar4,uVar5);
  return;
}


