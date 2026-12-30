// FUN_0c1a39d4 @ 0xc1a39d4  (thumb)

uint FUN_0c1a39d4(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(param_4 + 1) = param_3;
  uVar4 = unaff_r4[0x38];
  uVar6 = (uint)*(ushort *)(unaff_r4 + 4);
  uVar3 = uVar6;
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    iVar2 = 0x201;
    if (uVar6 == 0x302) {
      iVar2 = 0x202;
    }
    uVar3 = (iVar2 - uVar6) - 1 & 0xffff;
  }
  *(ushort *)(unaff_r4[0x32] + 1) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8);
  piVar9 = (int *)unaff_r4[0x31];
  iVar2 = unaff_r4[0x3b];
  *piVar9 = unaff_r4[0x3a];
  piVar9[1] = iVar2;
  *(ushort *)unaff_r4[0x34] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  if (unaff_r4[0x12] != 0) {
    iVar2 = unaff_r4[0x35];
    iVar10 = unaff_r4[0x30];
    unaff_r7[3] = iVar2;
    unaff_r7[4] = 0x417d - (iVar2 - iVar10);
    iVar10 = *unaff_r4;
    unaff_r7[6] = unaff_r4[0x38];
    unaff_r7[5] = unaff_r4[0x36] - iVar2;
    uVar5 = ((undefined4 *)unaff_r4[0x31])[1];
    *unaff_r7 = *(undefined4 *)unaff_r4[0x31];
    unaff_r7[1] = uVar5;
    if (*(char *)(iVar10 + 5) == '\x01') {
      iVar2 = 0x201;
      if (uVar6 == 0x302) {
        iVar2 = 0x202;
      }
      uVar6 = (iVar2 - uVar6) - 1 & 0xffff;
    }
    *(ushort *)((int)unaff_r7 + 9) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
    *(char *)(unaff_r7 + 2) = (char)unaff_r4[0x37];
    *(undefined1 *)(unaff_r7 + 7) = 0;
    uVar3 = FUN_0c1a2104();
    if (uVar3 != 0) {
      return uVar3;
    }
    if (unaff_r7[5] != 0) {
      return 0xffff9400;
    }
    uVar1 = *(undefined1 *)(unaff_r7 + 7);
    unaff_r4[0x37] = (uint)*(byte *)(unaff_r7 + 2);
    func_0x0c4c8db0(unaff_r4[0x33],(int)unaff_r7 + 0x1d,uVar1);
    uVar4 = unaff_r7[6];
    unaff_r4[0x38] = uVar4;
    *(ushort *)unaff_r4[0x34] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  }
  puVar11 = (undefined1 *)unaff_r4[0x32];
  uVar4 = (unaff_r4[0x35] - (int)puVar11) + uVar4;
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    uVar6 = unaff_r4[0x39];
    uVar3 = FUN_0c1a620c();
    if (uVar3 == 0) {
      if (0x417d < uVar6) {
        return 0xffff9400;
      }
      uVar3 = 0x417d - uVar6;
    }
    else {
      if (0x417c < uVar3) {
        uVar3 = 0x417d;
      }
      if (uVar3 < uVar6) {
        return 0xffff9400;
      }
      uVar3 = uVar3 - uVar6;
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    if (uVar3 < uVar4) {
      return 0xffff9400;
    }
    puVar11 = (undefined1 *)unaff_r4[0x32];
  }
  *puVar11 = (char)unaff_r4[0x37];
  iVar12 = unaff_r4[0x32] + uVar4;
  iVar7 = *unaff_r4;
  unaff_r4[0x39] = unaff_r4[0x39] + uVar4;
  unaff_r4[0x32] = iVar12;
  iVar10 = unaff_r4[0x12];
  iVar2 = iVar12 + 3;
  if (*(char *)(iVar7 + 5) == '\x01') {
    unaff_r4[0x31] = iVar2;
    iVar2 = iVar12 + 0xb;
    unaff_r4[0x33] = iVar2;
    unaff_r4[0x34] = iVar2;
    if (iVar10 != 0) {
      iVar2 = iVar2 + (uint)*(byte *)(iVar10 + 0xdd);
      iVar12 = iVar2 + 2;
      unaff_r4[0x34] = iVar2;
      unaff_r4[0x35] = iVar12;
      unaff_r4[0x36] = iVar12;
      goto LAB_0c1a3b02;
    }
    unaff_r4[0x35] = iVar12 + 0xd;
    unaff_r4[0x36] = iVar12 + 0xd;
  }
  else {
    iVar12 = iVar12 + 5;
    unaff_r4[0x33] = iVar2;
    unaff_r4[0x34] = iVar2;
    unaff_r4[0x35] = iVar12;
    unaff_r4[0x36] = iVar12;
    if (iVar10 != 0) {
LAB_0c1a3b02:
      unaff_r4[0x36] = iVar12 + (*(int *)(iVar10 + 4) - *(int *)(iVar10 + 8));
    }
  }
  cVar8 = *(char *)((int)unaff_r4 + 0xef) + '\x01';
  *(char *)((int)unaff_r4 + 0xef) = cVar8;
  if (((((cVar8 == '\0') &&
        (cVar8 = *(char *)((int)unaff_r4 + 0xee) + '\x01', *(char *)((int)unaff_r4 + 0xee) = cVar8,
        cVar8 == '\0')) &&
       (cVar8 = *(char *)((int)unaff_r4 + 0xed) + '\x01', *(char *)((int)unaff_r4 + 0xed) = cVar8,
       cVar8 == '\0')) &&
      ((cVar8 = (char)unaff_r4[0x3b] + '\x01', *(char *)(unaff_r4 + 0x3b) = cVar8, cVar8 == '\0' &&
       (cVar8 = *(char *)((int)unaff_r4 + 0xeb) + '\x01', *(char *)((int)unaff_r4 + 0xeb) = cVar8,
       cVar8 == '\0')))) &&
     (cVar8 = *(char *)((int)unaff_r4 + 0xea) + '\x01', *(char *)((int)unaff_r4 + 0xea) = cVar8,
     cVar8 == '\0')) {
    if (*(char *)(iVar7 + 5) != '\x01') {
      cVar8 = *(char *)((int)unaff_r4 + 0xe9) + '\x01';
      *(char *)((int)unaff_r4 + 0xe9) = cVar8;
      if (cVar8 == '\0') {
        if ((*(char *)(iVar7 + 5) == '\x01') ||
           (cVar8 = (char)unaff_r4[0x3a] + '\x01', *(char *)(unaff_r4 + 0x3a) = cVar8, cVar8 != '\0'
           )) goto LAB_0c1a3ba2;
        cVar8 = *(char *)(iVar7 + 5);
      }
      else {
        cVar8 = *(char *)(iVar7 + 5);
        unaff_r5 = 2;
      }
      if (unaff_r5 != (uint)(cVar8 == '\x01') * 2) goto LAB_0c1a3ba2;
    }
    uVar3 = 0xffff9480;
  }
  else {
LAB_0c1a3ba2:
    uVar3 = FUN_0c1a28c4();
  }
  return uVar3;
}


