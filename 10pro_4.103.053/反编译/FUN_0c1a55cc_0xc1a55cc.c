// FUN_0c1a55cc @ 0xc1a55cc  (thumb)

undefined4 FUN_0c1a55cc(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int aiStack_2c [2];
  
code_r0x0c1a55dc:
  iVar1 = FUN_0c1a8a04(param_1,param_3 + 1,param_2);
  *param_4 = iVar1;
  if (iVar1 != 0) {
    return 0x2cbbcfd4;
  }
  iVar6 = *(int *)(param_1 + 0x34);
  iVar1 = param_2;
  if (*(char *)((*(uint *)(iVar6 + param_2 * 4) & 0x7f) + 0x2cd760d0) < '\0') {
    iVar1 = param_2 + -1;
  }
  if (iVar1 < 1) {
    return 0;
  }
  iVar10 = 0;
  param_2 = -1;
  puVar5 = (uint *)(iVar6 + -4);
  iVar8 = 0;
LAB_0c1a561e:
  do {
    puVar5 = puVar5 + 1;
    uVar7 = *puVar5;
    iVar2 = iVar8 + 1;
    uVar4 = uVar7 & 0x7f;
    uVar9 = (uVar7 << 0x11) >> 0x18;
    if (uVar4 < 0x46) {
      if (uVar4 < 0x44) {
        if (uVar4 == 8) {
          if (((int)uVar9 <= (int)param_3) &&
             ((int)param_3 <= (int)(((uVar7 << 8) >> 0x18) + uVar9))) goto LAB_0c1a56d4;
        }
        else {
          if (uVar4 != 0x38) goto LAB_0c1a56de;
          iVar8 = ((uVar7 >> 7) - 0xffffff) + iVar2;
          if ((iVar8 <= iVar1) && (iVar10 < iVar8)) {
            iVar10 = iVar8;
          }
        }
      }
      else if ((int)uVar9 <= (int)param_3) goto LAB_0c1a56d4;
    }
    else if (uVar4 == 0x4c) {
      if ((int)(uVar9 + 1) < (int)param_3) goto LAB_0c1a56d4;
    }
    else {
LAB_0c1a56de:
      if (((int)((uint)*(byte *)(uVar4 + 0x2cd760d0) << 0x1c) < 0) && (param_3 == uVar9)) {
LAB_0c1a56d4:
        param_2 = iVar8;
        if (iVar8 < iVar10) {
          if (iVar1 == iVar2) {
            return 0;
          }
          param_2 = -1;
          iVar8 = iVar2;
          goto LAB_0c1a561e;
        }
      }
    }
    iVar8 = iVar2;
  } while (iVar1 != iVar2);
  if (param_2 == -1) {
    return 0;
  }
  uVar7 = *(uint *)(iVar6 + param_2 * 4);
  uVar4 = uVar7 & 0x7f;
  switch(uVar4) {
  case 0:
    goto code_r0x0c1a57dc;
  default:
    goto LAB_0c1a56c0;
  case 3:
  case 4:
    if (uVar4 != 3) {
      uVar7 = *(uint *)(iVar6 + param_2 * 4 + 4);
    }
    if (uVar4 != 3) {
      uVar7 = uVar7 >> 7;
    }
    else {
      uVar7 = uVar7 >> 0xf;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x30) + uVar7 * 0x10 + 8) & 0xf) == 4) {
      *param_4 = *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 0x10) + 0x10;
      return 0x2cbbcfe4;
    }
    return 0;
  case 9:
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + ((uVar7 << 8) >> 0x18) * 8);
    if (iVar1 == 0) {
      iVar1 = 0x2cd72bec;
    }
    else {
      iVar1 = iVar1 + 0x10;
    }
    *param_4 = iVar1;
    return 0x2cbbcfdc;
  case 0xb:
    if ((*(byte *)(*(int *)(param_1 + 0x30) + (uVar7 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + (uVar7 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar1 = 0x2cd72bec;
    }
    *param_4 = iVar1;
    aiStack_2c[0] = *(int *)(*(int *)(param_1 + 0x3c) + ((uVar7 << 8) >> 0x18) * 8);
    if (aiStack_2c[0] == 0) {
      aiStack_2c[0] = 0x2cd72bec;
    }
    else {
      aiStack_2c[0] = aiStack_2c[0] + 0x10;
    }
    goto code_r0x0c1a577e;
  case 0xc:
    pcVar3 = (char *)FUN_0c1a55cc(param_1,param_2,uVar7 >> 0x18,param_4);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 != 'c')) {
      *param_4 = 0x2cd72bec;
    }
    break;
  case 0xd:
    *param_4 = 0x2cbbcff8;
    return 0x2cbbcfcc;
  case 0xe:
    if ((*(byte *)(*(int *)(param_1 + 0x30) + (uVar7 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + (uVar7 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar1 = 0x2cd72bec;
    }
    *param_4 = iVar1;
    break;
  case 0x14:
    uVar4 = uVar7 >> 0x18;
    if ((int)(uVar7 << 0x10) < 0) {
      if ((*(byte *)(*(int *)(param_1 + 0x30) + uVar4 * 0x10 + 8) & 0xf) == 4) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x30) + uVar4 * 0x10) + 0x10;
        goto code_r0x0c1a57d6;
      }
    }
    else {
      pcVar3 = (char *)FUN_0c1a55cc(param_1,param_2,uVar4,param_4);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 == 'c')) {
        return 0x2cbf74bc;
      }
    }
    iVar1 = 0x2cd72bec;
code_r0x0c1a57d6:
    *param_4 = iVar1;
    return 0x2cbf74bc;
  }
  FUN_0c1a55cc(param_1,param_2,(uVar7 << 8) >> 0x18,aiStack_2c);
  if (aiStack_2c[0] != 0) {
code_r0x0c1a577e:
    iVar1 = func_0x0c597140(aiStack_2c[0],0x2cbbcff0);
    if (iVar1 == 0) {
      return 0x2cc1a5f4;
    }
  }
  return 0x2cbbcfcc;
code_r0x0c1a57dc:
  param_3 = (uVar7 << 8) >> 0x18;
  if ((uVar7 << 0x11) >> 0x18 <= param_3) {
LAB_0c1a56c0:
    return 0;
  }
  goto code_r0x0c1a55dc;
}


