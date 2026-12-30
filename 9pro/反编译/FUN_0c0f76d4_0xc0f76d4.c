// FUN_0c0f76d4 @ 0xc0f76d4  (thumb)

undefined4 FUN_0c0f76d4(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar1 = cross_view_force_show_watchface(param_1,param_3 + 1,param_2);
  *param_4 = iVar1;
  if (iVar1 != 0) {
    return 0x2c6aebad;
  }
  iVar11 = *(int *)(param_1 + 0x34);
  iVar1 = -1;
  iVar6 = 0;
  iVar9 = 0;
  if (*(char *)((*(byte *)(iVar11 + param_2 * 4) & 0x7f) + 0x2c64afd0) < '\0') {
    param_2 = param_2 + -1;
  }
LAB_0c0f7718:
  iVar7 = iVar6;
  if (iVar7 < param_2) {
    uVar5 = *(uint *)(iVar11 + iVar7 * 4);
    uVar8 = uVar5 & 0x7f;
    iVar6 = iVar7 + 1;
    uVar10 = (uVar5 << 0x11) >> 0x18;
    if (uVar8 < 0x46) {
      if (0x43 < uVar8) {
        if ((int)uVar10 <= (int)param_3) goto LAB_0c0f7794;
        goto LAB_0c0f7718;
      }
      if (uVar8 != 8) {
        if (uVar8 != 0x38) goto LAB_0c0f7776;
        iVar7 = ((uVar5 >> 7) - 0xffffff) + iVar6;
        if ((iVar7 <= param_2) && (iVar9 < iVar7)) {
          iVar9 = iVar7;
        }
        goto LAB_0c0f7718;
      }
      if ((int)param_3 < (int)uVar10) goto LAB_0c0f7718;
      iVar4 = ((uVar5 << 8) >> 0x18) + uVar10;
joined_r0x0c0f7792:
      if ((int)param_3 <= iVar4) goto LAB_0c0f7718;
    }
    else {
      if (uVar8 == 0x4c) {
        iVar4 = uVar10 + 1;
        goto joined_r0x0c0f7792;
      }
LAB_0c0f7776:
      if ((-1 < (int)((uint)*(byte *)(uVar8 + 0x2c64afd0) << 0x1c)) || (param_3 != uVar10))
      goto LAB_0c0f7718;
    }
LAB_0c0f7794:
    iVar1 = iVar7;
    if (iVar7 < iVar9) {
      iVar1 = -1;
    }
    goto LAB_0c0f7718;
  }
  uVar2 = 0;
  if (iVar1 == -1) {
    return 0;
  }
  uVar8 = *(uint *)(iVar11 + iVar1 * 4);
  uVar5 = uVar8 & 0x7f;
  switch(uVar5) {
  case 0:
    uVar5 = (uVar8 << 8) >> 0x18;
    if (uVar5 < (uVar8 << 0x11) >> 0x18) {
      uVar2 = FUN_0c0f76d4(param_1,iVar1,uVar5,param_4);
    }
    break;
  case 3:
  case 4:
    if (uVar5 != 3) {
      uVar8 = *(uint *)(iVar11 + iVar1 * 4 + 4);
    }
    if (uVar5 != 3) {
      uVar8 = uVar8 >> 7;
    }
    else {
      uVar8 = uVar8 >> 0xf;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x30) + uVar8 * 0x10 + 8) & 0xf) == 4) {
      uVar2 = 0x2c64a734;
      *param_4 = *(int *)(*(int *)(param_1 + 0x30) + uVar8 * 0x10) + 0x10;
    }
    break;
  case 9:
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + ((uVar8 << 8) >> 0x18) * 8);
    if (iVar1 == 0) {
      iVar1 = 0x2c742470;
    }
    else {
      iVar1 = iVar1 + 0x10;
    }
    uVar2 = 0x2c64dfe5;
    *param_4 = iVar1;
    break;
  case 0xb:
    if ((*(byte *)(*(int *)(param_1 + 0x30) + (uVar8 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x30) + (uVar8 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar6 = 0x2c742470;
    }
    *param_4 = iVar6;
    uVar2 = 1;
    goto code_r0x0c0f780c;
  case 0xc:
    pcVar3 = (char *)FUN_0c0f76d4(param_1,iVar1,uVar8 >> 0x18,param_4);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 != 'c')) {
code_r0x0c0f782c:
      iVar6 = 0x2c742470;
      goto code_r0x0c0f782e;
    }
    goto code_r0x0c0f7830;
  case 0xd:
    uVar2 = 0x2c661e5e;
    *param_4 = 0x2c64a73d;
    break;
  case 0xe:
    if ((*(byte *)(*(int *)(param_1 + 0x30) + (uVar8 >> 0x18) * 0x10 + 8) & 0xf) != 4)
    goto code_r0x0c0f782c;
    iVar6 = *(int *)(*(int *)(param_1 + 0x30) + (uVar8 >> 0x18) * 0x10) + 0x10;
code_r0x0c0f782e:
    *param_4 = iVar6;
code_r0x0c0f7830:
    uVar2 = 0;
code_r0x0c0f780c:
    uVar2 = FUN_0c0f7688(param_1,iVar1,uVar8,uVar2);
    break;
  case 0x14:
    uVar5 = uVar8 >> 0x18;
    if ((int)(uVar8 << 0x10) < 0) {
      if ((*(byte *)(*(int *)(param_1 + 0x30) + uVar5 * 0x10 + 8) & 0xf) == 4) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x30) + uVar5 * 0x10) + 0x10;
      }
      else {
code_r0x0c0f78ce:
        iVar1 = 0x2c742470;
      }
      *param_4 = iVar1;
    }
    else {
      pcVar3 = (char *)FUN_0c0f76d4(param_1,iVar1,uVar5,param_4);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 != 'c')) goto code_r0x0c0f78ce;
    }
    uVar2 = 0x2c662861;
  }
  return uVar2;
}


