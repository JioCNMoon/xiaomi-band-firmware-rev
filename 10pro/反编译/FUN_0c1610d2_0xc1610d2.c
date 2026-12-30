// FUN_0c1610d2 @ 0xc1610d2  (thumb)

int FUN_0c1610d2(uint param_1,int param_2,int param_3,uint param_4,uint *param_5,int param_6,
                int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iStack_50;
  
  uVar1 = param_1;
  if (7 < param_1) {
    func_0x0c4c83c0(0x11,0x2cccf9ca,param_1);
    uVar1 = FUN_0c124180(0x2ccdab25,0xa1e,0x2cccf9dd);
  }
  if (*(char *)(uVar1 * 0x78 + 0x200fe6b0) == '\x01') {
    if (*(char *)(uVar1 + 0x200fe684) == '\x01') {
      FUN_0c16fedc(uVar1,uVar1 * 0x78 + 0x200fe6b0);
      *(undefined1 *)(param_1 + 0x200fe684) = 0;
    }
    iVar9 = *(int *)(param_1 * 0xc + 0x2ccdac18);
    if (param_2 != *(int *)(iVar9 + 4)) {
      iVar2 = func_0x0c4c8940();
      while ((*(uint *)(iVar9 + 0x70) & 5) != 4) {
        iVar6 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar6 - iVar2)) {
          iVar2 = 0x8000000;
          uVar1 = 0;
          goto LAB_0c170d16;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
      uVar3 = FUN_0c16f9c6(iVar9,0);
      uVar3 = FUN_0c16f9b0(uVar3,param_2);
      FUN_0c16f9c6(uVar3,1);
    }
    if (*(int *)(iVar9 + 0x78) != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
      } while (*(int *)(iVar9 + 0x78) != iVar2);
    }
    FUN_0c16fdc8(param_1,iVar9);
    iStack_50 = func_0x0c4c8940();
    uVar11 = 0;
    if (param_6 != 0) {
      param_6 = 1;
    }
    uVar12 = 0;
    iVar6 = param_7;
    if (param_7 != 0) {
      iVar6 = 1;
    }
    uVar10 = 0;
    uVar1 = 0;
    while (uVar1 < param_4) {
      uVar3 = *(undefined4 *)(iVar9 + 0x74);
      iVar7 = *(int *)(iVar9 + 0x78);
      uVar8 = *(int *)(iVar9 + 0x74) + *(int *)(iVar9 + 0x78) + 2U & 0xff;
      if (uVar8 < 8) {
        uVar5 = 8 - uVar8 & 0xff;
      }
      else {
        uVar5 = 0;
      }
      uVar4 = uVar5 + uVar10;
      while (((uVar10 != uVar4 && (uVar10 < param_4)) && (*(int *)(iVar9 + 0x70) << 0x1e < 0))) {
        uVar12 = param_6 << 10;
        if (uVar10 != 0) {
          uVar12 = 0;
        }
        uVar11 = iVar6 << 9;
        if (param_4 - 1 != uVar10) {
          uVar11 = 0;
        }
        *(uint *)(iVar9 + 0x10) = uVar12 | uVar11 | 0x100;
        uVar10 = uVar10 + 1;
      }
      if (*(int *)(iVar9 + 0x70) << 0x1c < 0) {
        if (param_3 != 0) {
          *(char *)(param_3 + uVar1) = (char)*(undefined4 *)(iVar9 + 0x10);
          uVar1 = uVar1 + 1;
        }
        iStack_50 = func_0x0c4c8940();
      }
      else {
        iVar2 = FUN_0c16fdc8(param_1,iVar9);
        if (iVar2 != 0) {
          func_0x0c4c83c0(0x46,0x2cccfa88,0x2ccdab14,param_1,iVar2,*(undefined4 *)(iVar9 + 0x70),
                          uVar8,uVar5);
          func_0x0c4c83c0(0x47,0x2cccfac3,0x2ccdab14,param_1,iVar2,uVar3,iVar7,
                          *(undefined4 *)(iVar9 + 0x74),*(undefined4 *)(iVar9 + 0x78));
          func_0x0c4c83c0(0x47,0x2cccfb0d,0x2ccdab14,param_1,uVar12,uVar11,uVar1,param_4,uVar10);
          goto LAB_0c170d16;
        }
        iVar2 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar2 - iStack_50)) {
          iVar2 = 0x1000000;
          goto LAB_0c170d16;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
    }
    if (param_7 != 0) {
      iVar6 = func_0x0c4c8940();
      while (*(int *)(iVar9 + 0x70) << 0x1f < 0) {
        iVar2 = FUN_0c16fdc8(param_1,iVar9);
        if (iVar2 != 0) goto LAB_0c170d16;
        iVar2 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar2 - iVar6)) {
          iVar2 = 0x8000000;
          goto LAB_0c170d16;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
    }
    iVar2 = FUN_0c16fdc8(param_1,iVar9);
LAB_0c170d16:
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar1;
    }
  }
  else {
    iVar2 = -0x80000000;
  }
  return iVar2;
}


