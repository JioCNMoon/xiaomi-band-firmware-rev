// FUN_0c1a54f8 @ 0xc1a54f8  (thumb)

int * FUN_0c1a54f8(int *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  int aiStack_44 [2];
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_2c;
  
  iVar9 = param_1[4];
  iVar8 = *param_1;
  if (0 < iVar9) {
    iVar11 = 0;
    do {
      iVar10 = *(int *)(iVar8 + 0x34);
      uVar5 = *(uint *)(iVar10 + iVar11 * 4);
      iVar14 = iVar11 * 4;
      uVar3 = uVar5 & 0x7f;
      iVar12 = iVar11 + 1;
      if (uVar3 < 0x47) {
        if (uVar3 < 0x45) {
          if (uVar3 != 0x38) goto LAB_0c1a5570;
          iVar9 = 100;
          uVar3 = 0x38;
          while (uVar3 == 0x38) {
            iVar9 = iVar9 + -1;
            iVar11 = iVar11 + ((uVar5 >> 7) - 0xfffffe);
            if (iVar9 == 0) break;
            uVar5 = *(uint *)(iVar10 + iVar11 * 4);
            uVar3 = uVar5 & 0x7f;
          }
          piVar6 = (int *)*param_1;
          uVar3 = (iVar11 - iVar12) + 0xffffff;
          if (0x1ffffff < uVar3) {
            uVar15 = FUN_0c1ac7e8(param_1[2],0x2cbbcf80);
            iVar11 = (int)((ulonglong)uVar15 >> 0x20);
            iVar12 = (int)uVar15;
            uStack_38 = 0xffffff;
            iStack_3c = iVar8;
            iStack_34 = iVar9;
            iStack_2c = iVar10;
            goto code_r0x0c1a55dc;
          }
          *(uint *)(piVar6[0xd] + iVar14) = *(uint *)(piVar6[0xd] + iVar14) & 0x7f | uVar3 * 0x80;
        }
        else {
LAB_0c1a5596:
          if (*(char *)((int)param_1 + 0x36) != '\0') {
            uVar5 = uVar5 | 0x8000;
            *(uint *)(iVar10 + iVar14) = uVar5;
          }
          if (*(char *)(iVar8 + 7) != '\0') {
            *(uint *)(iVar10 + iVar14) = uVar5 & 0xffffff | (*(byte *)(iVar8 + 6) + 1) * 0x1000000;
            iVar9 = param_1[4];
            goto LAB_0c1a5570;
          }
        }
        iVar9 = param_1[4];
      }
      else if ((uVar3 - 0x47 < 2) &&
              ((*(char *)((int)param_1 + 0x36) != '\0' || (*(char *)(iVar8 + 7) != '\0')))) {
        uVar5 = uVar5 & 0xffffff80 | 0x46;
        *(uint *)(iVar10 + iVar14) = uVar5;
        goto LAB_0c1a5596;
      }
LAB_0c1a5570:
      iVar11 = iVar12;
    } while (iVar12 < iVar9);
  }
  return param_1;
code_r0x0c1a57dc:
  uVar3 = (uVar5 << 8) >> 0x18;
  if ((uVar5 << 0x11) >> 0x18 <= uVar3) {
LAB_0c1a56c0:
    return (int *)0x0;
  }
code_r0x0c1a55dc:
  iVar8 = FUN_0c1a8a04(iVar12,uVar3 + 1,iVar11);
  *piVar6 = iVar8;
  if (iVar8 != 0) {
    return (int *)0x2cbbcfd4;
  }
  iVar9 = *(int *)(iVar12 + 0x34);
  iVar8 = iVar11;
  if (*(char *)((*(uint *)(iVar9 + iVar11 * 4) & 0x7f) + 0x2cd760d0) < '\0') {
    iVar8 = iVar11 + -1;
  }
  if (iVar8 < 1) {
    return (int *)0x0;
  }
  iVar14 = 0;
  iVar11 = -1;
  puVar4 = (uint *)(iVar9 + -4);
  iVar10 = 0;
LAB_0c1a561e:
  do {
    puVar4 = puVar4 + 1;
    uVar7 = *puVar4;
    iVar1 = iVar10 + 1;
    uVar5 = uVar7 & 0x7f;
    uVar13 = (uVar7 << 0x11) >> 0x18;
    if (uVar5 < 0x46) {
      if (uVar5 < 0x44) {
        if (uVar5 == 8) {
          if (((int)uVar13 <= (int)uVar3) && ((int)uVar3 <= (int)(((uVar7 << 8) >> 0x18) + uVar13)))
          goto LAB_0c1a56d4;
        }
        else {
          if (uVar5 != 0x38) goto LAB_0c1a56de;
          iVar10 = ((uVar7 >> 7) - 0xffffff) + iVar1;
          if ((iVar10 <= iVar8) && (iVar14 < iVar10)) {
            iVar14 = iVar10;
          }
        }
      }
      else if ((int)uVar13 <= (int)uVar3) goto LAB_0c1a56d4;
    }
    else if (uVar5 == 0x4c) {
      if ((int)(uVar13 + 1) < (int)uVar3) goto LAB_0c1a56d4;
    }
    else {
LAB_0c1a56de:
      if (((int)((uint)*(byte *)(uVar5 + 0x2cd760d0) << 0x1c) < 0) && (uVar3 == uVar13)) {
LAB_0c1a56d4:
        iVar11 = iVar10;
        if (iVar10 < iVar14) {
          if (iVar8 == iVar1) {
            return (int *)0x0;
          }
          iVar11 = -1;
          iVar10 = iVar1;
          goto LAB_0c1a561e;
        }
      }
    }
    iVar10 = iVar1;
  } while (iVar8 != iVar1);
  if (iVar11 == -1) {
    return (int *)0x0;
  }
  uVar5 = *(uint *)(iVar9 + iVar11 * 4);
  uVar3 = uVar5 & 0x7f;
  switch(uVar3) {
  case 0:
    goto code_r0x0c1a57dc;
  default:
    goto LAB_0c1a56c0;
  case 3:
  case 4:
    if (uVar3 != 3) {
      uVar5 = *(uint *)(iVar9 + iVar11 * 4 + 4);
    }
    if (uVar3 != 3) {
      uVar5 = uVar5 >> 7;
    }
    else {
      uVar5 = uVar5 >> 0xf;
    }
    if ((*(byte *)(*(int *)(iVar12 + 0x30) + uVar5 * 0x10 + 8) & 0xf) == 4) {
      *piVar6 = *(int *)(*(int *)(iVar12 + 0x30) + uVar5 * 0x10) + 0x10;
      return (int *)0x2cbbcfe4;
    }
    return (int *)0x0;
  case 9:
    iVar8 = *(int *)(*(int *)(iVar12 + 0x3c) + ((uVar5 << 8) >> 0x18) * 8);
    if (iVar8 == 0) {
      iVar8 = 0x2cd72bec;
    }
    else {
      iVar8 = iVar8 + 0x10;
    }
    *piVar6 = iVar8;
    return (int *)0x2cbbcfdc;
  case 0xb:
    if ((*(byte *)(*(int *)(iVar12 + 0x30) + (uVar5 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar8 = *(int *)(*(int *)(iVar12 + 0x30) + (uVar5 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar8 = 0x2cd72bec;
    }
    *piVar6 = iVar8;
    aiStack_44[0] = *(int *)(*(int *)(iVar12 + 0x3c) + ((uVar5 << 8) >> 0x18) * 8);
    if (aiStack_44[0] == 0) {
      aiStack_44[0] = 0x2cd72bec;
    }
    else {
      aiStack_44[0] = aiStack_44[0] + 0x10;
    }
    goto code_r0x0c1a577e;
  case 0xc:
    pcVar2 = (char *)FUN_0c1a55cc(iVar12,iVar11,uVar5 >> 0x18,piVar6);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 != 'c')) {
      *piVar6 = 0x2cd72bec;
    }
    break;
  case 0xd:
    *piVar6 = 0x2cbbcff8;
    return (int *)0x2cbbcfcc;
  case 0xe:
    if ((*(byte *)(*(int *)(iVar12 + 0x30) + (uVar5 >> 0x18) * 0x10 + 8) & 0xf) == 4) {
      iVar8 = *(int *)(*(int *)(iVar12 + 0x30) + (uVar5 >> 0x18) * 0x10) + 0x10;
    }
    else {
      iVar8 = 0x2cd72bec;
    }
    *piVar6 = iVar8;
    break;
  case 0x14:
    uVar3 = uVar5 >> 0x18;
    if ((int)(uVar5 << 0x10) < 0) {
      if ((*(byte *)(*(int *)(iVar12 + 0x30) + uVar3 * 0x10 + 8) & 0xf) == 4) {
        iVar8 = *(int *)(*(int *)(iVar12 + 0x30) + uVar3 * 0x10) + 0x10;
        goto code_r0x0c1a57d6;
      }
    }
    else {
      pcVar2 = (char *)FUN_0c1a55cc(iVar12,iVar11,uVar3,piVar6);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 == 'c')) {
        return (int *)0x2cbf74bc;
      }
    }
    iVar8 = 0x2cd72bec;
code_r0x0c1a57d6:
    *piVar6 = iVar8;
    return (int *)0x2cbf74bc;
  }
  FUN_0c1a55cc(iVar12,iVar11,(uVar5 << 8) >> 0x18,aiStack_44);
  if (aiStack_44[0] != 0) {
code_r0x0c1a577e:
    iVar8 = func_0x0c597140(aiStack_44[0],0x2cbbcff0);
    if (iVar8 == 0) {
      return (int *)0x2cc1a5f4;
    }
  }
  return (int *)0x2cbbcfcc;
}


