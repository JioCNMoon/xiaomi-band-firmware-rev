// FUN_0c3d3ea8 @ 0xc3d3ea8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3d3ea8(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  uVar7 = param_2[2];
  uVar8 = (uint)*(byte *)(param_2 + 4);
  if (*(char *)(param_3 + 8) == '\x03') {
LAB_0c3d3f34:
    iVar1 = *(int *)(param_4 + 0x60) + 1;
    *(int *)(param_4 + 0x60) = iVar1;
    if (iVar1 == 1) {
      iVar1 = FUN_0c07110c(1,0x14);
      *(int *)(param_4 + 100) = iVar1;
      if (iVar1 == 0) {
code_r0x0c3d3f48:
        uVar6 = 0x2c6c4456;
LAB_0c3d3ed0:
        FUN_0c06b0e8(3,uVar6,0x2c69dc67,0x2c754321);
        return 0xffffffff;
      }
    }
    else {
      iVar2 = *(int *)(param_4 + 100);
      iVar1 = FUN_0c0710bc(iVar2,iVar1 * 0x14);
      *(int *)(param_4 + 100) = iVar1;
      if (iVar1 == 0) {
code_r0x0c3d3f62:
        if (iVar2 != 0) {
          FUN_0c070790(iVar2);
        }
        uVar6 = 0x2c7520ba;
        goto LAB_0c3d3ed0;
      }
    }
    iVar2 = *(int *)(param_4 + 100);
    iVar3 = *(int *)(param_4 + 0x60) * 0x14 + -0x14;
    uVar6 = *param_2;
    iVar1 = *(int *)(param_3 + 0x10);
    iVar5 = iVar2 + iVar3;
    if (*(char *)(param_3 + 8) == '\x04') {
      uVar8 = *(uint *)(iVar1 + uVar8 * 4);
      iVar1 = 0;
      *(undefined1 *)(iVar2 + iVar3) = 0;
    }
    else {
      uVar8 = (uint)*(ushort *)(param_3 + 0xc);
      *(undefined1 *)(iVar2 + iVar3) = 1;
    }
    *(undefined4 *)(iVar5 + 8) = uVar6;
    *(undefined4 *)(iVar5 + 0xc) = uVar7;
    *(uint *)(iVar5 + 0x10) = uVar8;
    *(int *)(iVar5 + 4) = iVar1;
  }
  else {
    uVar6 = _FUN_0c3d4034;
    if (*(uint *)(param_3 + 0xc) <= uVar8) goto LAB_0c3d3ed0;
    switch(*(char *)(param_3 + 8)) {
    case '\x01':
      uVar6 = *param_2;
      uVar9 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar8 * 4);
      *(undefined1 *)(param_4 + 0x34) = 0;
      *(undefined4 *)(param_4 + 0x38) = 0;
      *(undefined4 *)(param_4 + 0x3c) = uVar6;
      *(undefined4 *)(param_4 + 0x40) = uVar7;
      *(undefined4 *)(param_4 + 0x44) = uVar9;
      *(undefined1 *)(param_4 + 0x30) = 1;
      break;
    case '\x02':
      uVar6 = *param_2;
      uVar9 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar8 * 4);
      *(undefined1 *)(param_4 + 0x4c) = 0;
      *(undefined4 *)(param_4 + 0x50) = 0;
      *(undefined4 *)(param_4 + 0x54) = uVar6;
      *(undefined4 *)(param_4 + 0x58) = uVar7;
      *(undefined4 *)(param_4 + 0x5c) = uVar9;
      *(undefined1 *)(param_4 + 0x48) = 1;
      break;
    case '\x04':
      goto LAB_0c3d3f34;
    case '\x05':
      iVar1 = *(int *)(param_4 + 0x68) + 1;
      *(int *)(param_4 + 0x68) = iVar1;
      if (iVar1 != 1) {
        iVar2 = *(int *)(param_4 + 0x6c);
        iVar1 = FUN_0c0710bc(iVar2,iVar1 * 0x14);
        *(int *)(param_4 + 0x6c) = iVar1;
        if (iVar1 != 0) goto code_r0x0c3d3fca;
        goto code_r0x0c3d3f62;
      }
      iVar1 = FUN_0c07110c(1,0x14);
      *(int *)(param_4 + 0x6c) = iVar1;
      if (iVar1 != 0) {
code_r0x0c3d3fca:
        uVar9 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar8 * 4);
        uVar6 = *param_2;
        iVar2 = *(int *)(param_4 + 0x68) * 0x14 + -0x14;
        iVar1 = *(int *)(param_4 + 0x6c) + iVar2;
        *(undefined1 *)(*(int *)(param_4 + 0x6c) + iVar2) = 0;
        *(undefined4 *)(iVar1 + 8) = uVar6;
        *(undefined4 *)(iVar1 + 0xc) = uVar7;
        *(undefined4 *)(iVar1 + 0x10) = uVar9;
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      goto code_r0x0c3d3f48;
    }
  }
  uVar8 = *(uint *)(param_3 + 0x14);
  if (uVar8 != 0) {
    uVar4 = *(uint *)(param_4 + 4);
    if ((uVar4 != 0) && (uVar8 != uVar4)) {
      FUN_0c06b0e8(3,0x2c7520e5,0x2c69dc67,0x2c754321,uVar4,uVar8);
      uVar8 = *(uint *)(param_3 + 0x14);
      if (*(uint *)(param_4 + 4) <= uVar8) {
        return 0;
      }
    }
    *(uint *)(param_4 + 4) = uVar8;
  }
  return 0;
}


