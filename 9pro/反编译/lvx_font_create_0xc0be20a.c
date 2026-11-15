// lvx_font_create @ 0xc0be20a  (thumb)

void lvx_font_create(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = *param_2;
  if ((((uVar9 & 0xffff) < (uint)*(ushort *)(param_1 + 0x50)) &&
      (uVar7 = param_2[1] + 1, uVar7 < *(int *)(param_1 + 0x180) + 1U)) &&
     (*(ushort *)(param_1 + 0x120) < *(ushort *)(param_1 + 0x2c))) {
    if (uVar7 != 0) {
      uVar7 = (**(code **)(param_1 + 600))();
    }
    uVar5 = *(uint *)(param_1 + 0x14c);
    iVar3 = uVar7 - uVar5;
    if (iVar3 < 0) {
      iVar3 = uVar5 - uVar7;
    }
    uVar8 = uVar7;
    if ((iVar3 < *(int *)(param_1 + 0x148)) && (uVar8 = uVar5, (int)uVar7 < 0)) {
      uVar8 = -uVar5;
    }
    uVar7 = uVar9 & 0xffff;
    iVar3 = uVar7 * 8;
    if (*(short *)(param_1 + 0x15e) == 0) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x120) * 8);
      iVar1 = FUN_0c0bda5e(uVar8,(int)*(short *)(param_1 + 0x12e));
      *(int *)(*(int *)(param_1 + 0x54) + uVar7 * 8) = iVar1 + iVar10;
      iVar10 = *(int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x120) * 8 + 4);
      iVar1 = FUN_0c0bda5e(uVar8,(int)*(short *)(param_1 + 0x130));
      *(int *)(*(int *)(param_1 + 0x54) + iVar3 + 4) = iVar1 + iVar10;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x58) + iVar3);
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x54) + iVar3);
      uVar2 = puVar4[1];
      *puVar6 = *puVar4;
      puVar6[1] = uVar2;
    }
    uVar5 = (**(code **)(param_1 + 0x244))
                      (param_1,*(int *)(*(int *)(param_1 + 0x54) + uVar7 * 8) -
                               *(int *)(*(int *)(param_1 + 0x30) +
                                       (uint)*(ushort *)(param_1 + 0x120) * 8),
                       *(int *)(*(int *)(param_1 + 0x54) + iVar3 + 4) -
                       *(int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x120) * 8 +
                               4));
    iVar3 = (**(code **)(param_1 + 0x240))
                      (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar7 * 8) -
                               *(int *)(*(int *)(param_1 + 0x34) +
                                       (uint)*(ushort *)(param_1 + 0x120) * 8),
                       *(int *)(iVar3 + *(int *)(param_1 + 0x58) + 4) -
                       *(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x120) * 8 +
                               4));
    if ((*(char *)(param_1 + 0x140) != '\0') && ((int)(uVar8 ^ uVar5) < 0)) {
      uVar8 = -uVar8;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1d) < 0) {
      if (*(short *)(param_1 + 0x15c) == *(short *)(param_1 + 0x15e)) {
        iVar1 = uVar8 - uVar5;
        if (iVar1 < 0) {
          iVar1 = uVar5 - uVar8;
        }
        if (*(int *)(param_1 + 0x144) < iVar1) {
          uVar8 = uVar5;
        }
      }
      iVar1 = (**(code **)(param_1 + 0x23c))(param_1,uVar8);
    }
    else {
      iVar1 = FUN_0c0bdba2(param_1,uVar8,*(byte *)(param_1 + 0x174) & 3);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1c) < 0) {
      iVar10 = *(int *)(param_1 + 0x138);
      if ((int)uVar5 < 0) {
        if (iVar1 + iVar10 < 0 == SBORROW4(iVar1,-iVar10)) {
          iVar1 = -iVar10;
        }
      }
      else if (iVar1 < iVar10) {
        iVar1 = iVar10;
      }
    }
    (**(code **)(param_1 + 0x24c))(param_1,param_1 + 0x48,uVar9 & 0xffff,iVar1 - iVar3);
  }
  else if (*(char *)(param_1 + 0x235) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
  }
  *(short *)(param_1 + 0x124) = (short)uVar9;
  *(undefined2 *)(param_1 + 0x122) = *(undefined2 *)(param_1 + 0x120);
  if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1b) < 0) {
    *(short *)(param_1 + 0x120) = (short)uVar9;
  }
  return;
}


