// FUN_0c170962 @ 0xc170962  (thumb)

int FUN_0c170962(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool in_ZR;
  bool in_CY;
  
  iVar1 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccf9ca,param_1,param_4,param_1,param_2,param_3);
    iVar1 = FUN_0c124180(0x2ccdab36,0x989,0x2cccf9dd);
  }
  if (*(char *)(iVar1 * 0x78 + 0x200fe6b0) == '\x01') {
    if (*(char *)(iVar1 + 0x200fe684) == '\x01') {
      FUN_0c16fedc(iVar1,iVar1 * 0x78 + 0x200fe6b0);
      *(undefined1 *)(param_1 + 0x200fe684) = 0;
    }
    iVar5 = *(int *)(param_1 * 0xc + 0x2ccdac18);
    puVar7 = (uint *)(iVar5 + 0x70);
    if (param_2 != *(int *)(iVar5 + 4)) {
      iVar1 = func_0x0c4c8940();
      while ((*puVar7 & 5) != 4) {
        iVar6 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar6 - iVar1)) {
          iVar1 = 0x8000000;
          iVar6 = 0;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
      uVar2 = FUN_0c16f9c6(iVar5,0);
      uVar2 = FUN_0c16f9b0(uVar2,param_2);
      FUN_0c16f9c6(uVar2,1);
    }
    FUN_0c16fdc8(param_1,iVar5);
    iVar4 = param_4 + -1;
    for (iVar6 = 0; iVar6 != param_4; iVar6 = iVar6 + 1) {
      if (iVar6 == 0) {
        iVar1 = param_6;
        if (param_6 != 0) {
          iVar1 = 1;
        }
        uVar9 = iVar1 << 10;
      }
      else {
        uVar9 = 0;
      }
      if (iVar4 == iVar6) {
        iVar1 = param_7;
        if (param_7 != 0) {
          iVar1 = 1;
        }
        uVar8 = iVar1 << 9;
      }
      else {
        uVar8 = 0;
      }
      iVar3 = func_0x0c4c8940();
      while( true ) {
        if ((int)(*puVar7 << 0x1e) < 0) break;
        iVar1 = FUN_0c16fdc8(param_1,iVar5);
        if (iVar1 != 0) goto LAB_0c170a12;
        iVar1 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar1 - iVar3)) {
          iVar1 = 0x4000000;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
      *(uint *)(iVar5 + 0x10) = *(byte *)(param_3 + iVar6) | uVar9 | uVar8;
    }
    if (param_7 == 0) {
      iVar4 = func_0x0c4c8940();
      while (-1 < (int)(*puVar7 << 0x1d)) {
        iVar1 = FUN_0c16fdc8(param_1,iVar5);
        if (iVar1 != 0) goto LAB_0c170a12;
        iVar1 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar1 - iVar4)) {
          iVar1 = 0x2000000;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
    }
    else {
      iVar4 = func_0x0c4c8940();
      while ((*puVar7 & 5) != 4) {
        iVar1 = FUN_0c16fdc8(param_1,iVar5);
        if (iVar1 != 0) goto LAB_0c170a12;
        iVar1 = func_0x0c4c8940();
        if (0x3fff < (uint)(iVar1 - iVar4)) {
          iVar1 = 0x8000000;
          goto LAB_0c170a12;
        }
        if (param_8 != 0) {
          longitude(1);
        }
      }
    }
    iVar1 = FUN_0c16fdc8(param_1,iVar5);
LAB_0c170a12:
    if (param_5 != (int *)0x0) {
      *param_5 = iVar6;
    }
  }
  else {
    iVar1 = -0x80000000;
  }
  return iVar1;
}


