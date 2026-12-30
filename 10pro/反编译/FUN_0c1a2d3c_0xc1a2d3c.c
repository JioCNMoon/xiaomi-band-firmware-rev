// FUN_0c1a2d3c @ 0xc1a2d3c  (thumb)

uint FUN_0c1a2d3c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar11;
  uint unaff_r8;
  int *piVar12;
  
  if (param_4 <= param_1) {
    param_1 = param_4;
  }
  if (param_1 < unaff_r8) {
    return 0xffff9400;
  }
  param_1 = param_1 - unaff_r8;
  if ((int)param_1 < 0) {
    return param_1;
  }
  if (param_1 < unaff_r6) {
    return 0xffff9400;
  }
  *(char *)unaff_r4[0x32] = (char)unaff_r4[0x37];
  iVar10 = unaff_r4[0x32] + unaff_r6;
  iVar7 = *unaff_r4;
  unaff_r4[0x39] = unaff_r4[0x39] + unaff_r6;
  unaff_r4[0x32] = iVar10;
  iVar6 = unaff_r4[0x12];
  iVar2 = iVar10 + 3;
  if (*(char *)(iVar7 + 5) == '\x01') {
    unaff_r4[0x31] = iVar2;
    iVar2 = iVar10 + 0xb;
    unaff_r4[0x33] = iVar2;
    unaff_r4[0x34] = iVar2;
    if (iVar6 != 0) {
      iVar2 = iVar2 + (uint)*(byte *)(iVar6 + 0xdd);
      iVar10 = iVar2 + 2;
      unaff_r4[0x34] = iVar2;
      unaff_r4[0x35] = iVar10;
      unaff_r4[0x36] = iVar10;
      goto LAB_0c1a2c82;
    }
    unaff_r4[0x35] = iVar10 + 0xd;
    unaff_r4[0x36] = iVar10 + 0xd;
  }
  else {
    iVar10 = iVar10 + 5;
    unaff_r4[0x33] = iVar2;
    unaff_r4[0x34] = iVar2;
    unaff_r4[0x35] = iVar10;
    unaff_r4[0x36] = iVar10;
    if (iVar6 != 0) {
LAB_0c1a2c82:
      unaff_r4[0x36] = iVar10 + (*(int *)(iVar6 + 4) - *(int *)(iVar6 + 8));
    }
  }
  cVar9 = *(char *)((int)unaff_r4 + 0xef) + '\x01';
  *(char *)((int)unaff_r4 + 0xef) = cVar9;
  if ((((cVar9 == '\0') &&
       (cVar9 = *(char *)((int)unaff_r4 + 0xee) + '\x01', *(char *)((int)unaff_r4 + 0xee) = cVar9,
       cVar9 == '\0')) &&
      (cVar9 = *(char *)((int)unaff_r4 + 0xed) + '\x01', *(char *)((int)unaff_r4 + 0xed) = cVar9,
      cVar9 == '\0')) &&
     (((cVar9 = (char)unaff_r4[0x3b] + '\x01', *(char *)(unaff_r4 + 0x3b) = cVar9, cVar9 == '\0' &&
       (cVar9 = *(char *)((int)unaff_r4 + 0xeb) + '\x01', *(char *)((int)unaff_r4 + 0xeb) = cVar9,
       cVar9 == '\0')) &&
      (cVar9 = *(char *)((int)unaff_r4 + 0xea) + '\x01', *(char *)((int)unaff_r4 + 0xea) = cVar9,
      cVar9 == '\0')))) {
    if (*(char *)(iVar7 + 5) == '\x01') {
      return 0xffff9480;
    }
    cVar9 = *(char *)((int)unaff_r4 + 0xe9) + '\x01';
    *(char *)((int)unaff_r4 + 0xe9) = cVar9;
    if (cVar9 == '\0') {
      if (*(char *)(iVar7 + 5) != '\x01') {
        cVar9 = (char)unaff_r4[0x3a] + '\x01';
        *(char *)(unaff_r4 + 0x3a) = cVar9;
        if (cVar9 != '\0') goto LAB_0c1a2dc2;
        if (*(char *)(iVar7 + 5) != '\x01') {
          return 0xffff9480;
        }
      }
      goto LAB_0c1a2dc8;
    }
    if (*(char *)(iVar7 + 5) == '\x01') {
      return 0xffff9480;
    }
  }
  else {
LAB_0c1a2dc2:
    if (*(char *)(iVar7 + 5) == '\x01') {
LAB_0c1a2dc8:
      if (unaff_r5 == 0) {
        uVar3 = FUN_0c1a61b0();
        if (0x3fff < uVar3) {
          uVar3 = 0x4000;
        }
        uVar11 = unaff_r4[0x39];
        if (uVar3 <= uVar11) goto LAB_0c1a2df2;
        uVar4 = FUN_0c1a620c();
        if (uVar4 == 0) {
          uVar4 = 0x417d - uVar11;
        }
        else {
          if (0x417c < uVar4) {
            uVar4 = 0x417d;
          }
          if (uVar4 < uVar11) {
            return 0xffff9400;
          }
          uVar4 = uVar4 - uVar11;
          if ((int)uVar4 < 0) {
            return uVar4;
          }
        }
        piVar12 = (int *)unaff_r4[0x12];
        uVar8 = unaff_r4[0x35] - unaff_r4[0x32];
        if (piVar12 != (int *)0x0) {
          iVar2 = piVar12[0x15];
          if (iVar2 == 0) {
            return 0xffff9400;
          }
          bVar1 = *(byte *)(iVar2 + 1);
          if (bVar1 < 9) {
            if (5 < bVar1) goto LAB_0c1a2ea4;
            if (bVar1 != 2) {
              return 0xffff9400;
            }
            iVar2 = piVar12[3] + *(int *)(iVar2 + 0x14) * 2;
          }
          else {
            if (bVar1 != 0xb) {
              return 0xffff9400;
            }
LAB_0c1a2ea4:
            iVar2 = *piVar12;
          }
          if (*(char *)((int)piVar12 + 0xdd) != '\0') {
            iVar2 = iVar2 + 0x10;
          }
          uVar8 = uVar8 + iVar2;
        }
        if ((int)uVar8 < 0) {
          return uVar8;
        }
        if (uVar8 < uVar4) {
          uVar5 = uVar3 - uVar11;
          if (uVar4 - uVar8 <= uVar3 - uVar11) {
            uVar5 = uVar4 - uVar8;
          }
          return uVar5 & (int)uVar5 >> 0x1f;
        }
        goto LAB_0c1a2df2;
      }
    }
  }
  if (unaff_r5 != 1) {
    return 0;
  }
LAB_0c1a2df2:
  uVar3 = FUN_0c1a28c4();
  return uVar3;
}


