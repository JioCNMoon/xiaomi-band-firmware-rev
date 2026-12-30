// FUN_0c1610d6 @ 0xc1610d6  (thumb)

int FUN_0c1610d6(uint param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  
  uVar1 = param_1;
  if (7 < param_1) {
    func_0x0c4c83c0(0x11,0x2cccf9ca,param_1,param_4,param_1,param_2,param_3);
    uVar1 = FUN_0c124180(0x2ccdab36,0x989,0x2cccf9dd);
  }
  if (*(char *)(uVar1 * 0x78 + 0x200fe6b0) == '\x01') {
    if (*(char *)(uVar1 + 0x200fe684) == '\x01') {
      FUN_0c16fedc(uVar1,uVar1 * 0x78 + 0x200fe6b0);
      *(undefined1 *)(param_1 + 0x200fe684) = 0;
    }
    iVar6 = *(int *)(param_1 * 0xc + 0x2ccdac18);
    puVar8 = (uint *)(iVar6 + 0x70);
    if (param_2 != *(int *)(iVar6 + 4)) {
      iVar2 = func_0x0c4c8940();
      while ((*puVar8 & 5) != 4) {
        iVar7 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar7 - iVar2)) {
          iVar2 = 0x8000000;
          iVar7 = 0;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
      uVar3 = FUN_0c16f9c6(iVar6,0);
      uVar3 = FUN_0c16f9b0(uVar3,param_2);
      FUN_0c16f9c6(uVar3,1);
    }
    FUN_0c16fdc8(param_1,iVar6);
    iVar5 = param_4 + -1;
    for (iVar7 = 0; iVar7 != param_4; iVar7 = iVar7 + 1) {
      if (iVar7 == 0) {
        iVar2 = param_6;
        if (param_6 != 0) {
          iVar2 = 1;
        }
        uVar1 = iVar2 << 10;
      }
      else {
        uVar1 = 0;
      }
      if (iVar5 == iVar7) {
        iVar2 = param_7;
        if (param_7 != 0) {
          iVar2 = 1;
        }
        uVar9 = iVar2 << 9;
      }
      else {
        uVar9 = 0;
      }
      iVar4 = func_0x0c4c8940();
      while( true ) {
        if ((int)(*puVar8 << 0x1e) < 0) break;
        iVar2 = FUN_0c16fdc8(param_1,iVar6);
        if (iVar2 != 0) goto LAB_0c170a12;
        iVar2 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar2 - iVar4)) {
          iVar2 = 0x4000000;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
      *(uint *)(iVar6 + 0x10) = *(byte *)(param_3 + iVar7) | uVar1 | uVar9;
    }
    if (param_7 == 0) {
      iVar5 = func_0x0c4c8940();
      while (-1 < (int)(*puVar8 << 0x1d)) {
        iVar2 = FUN_0c16fdc8(param_1,iVar6);
        if (iVar2 != 0) goto LAB_0c170a12;
        iVar2 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar2 - iVar5)) {
          iVar2 = 0x2000000;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
    }
    else {
      iVar5 = func_0x0c4c8940();
      while ((*puVar8 & 5) != 4) {
        iVar2 = FUN_0c16fdc8(param_1,iVar6);
        if (iVar2 != 0) goto LAB_0c170a12;
        iVar2 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar2 - iVar5)) {
          iVar2 = 0x8000000;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
    }
    iVar2 = FUN_0c16fdc8(param_1,iVar6);
LAB_0c170a12:
    if (param_5 != (int *)0x0) {
      *param_5 = iVar7;
    }
  }
  else {
    iVar2 = -0x80000000;
  }
  return iVar2;
}


