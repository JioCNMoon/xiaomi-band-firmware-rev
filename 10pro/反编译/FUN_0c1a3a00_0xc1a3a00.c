// FUN_0c1a3a00 @ 0xc1a3a00  (thumb)

uint FUN_0c1a3a00(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint uVar10;
  
  *(undefined4 *)(param_4 + 4) = param_1;
  *(ushort *)unaff_r4[0x34] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  if (unaff_r4[0x12] != 0) {
    iVar3 = unaff_r4[0x35];
    iVar7 = unaff_r4[0x30];
    unaff_r7[3] = iVar3;
    unaff_r7[4] = 0x417d - (iVar3 - iVar7);
    iVar7 = *unaff_r4;
    unaff_r7[6] = unaff_r4[0x38];
    unaff_r7[5] = unaff_r4[0x36] - iVar3;
    uVar4 = ((undefined4 *)unaff_r4[0x31])[1];
    *unaff_r7 = *(undefined4 *)unaff_r4[0x31];
    unaff_r7[1] = uVar4;
    if (*(char *)(iVar7 + 5) == '\x01') {
      iVar3 = 0x201;
      if (param_3 == 0x302) {
        iVar3 = 0x202;
      }
      param_3 = (iVar3 - param_3) - 1 & 0xffff;
    }
    *(ushort *)((int)unaff_r7 + 9) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff
    ;
    *(char *)(unaff_r7 + 2) = (char)unaff_r4[0x37];
    *(undefined1 *)(unaff_r7 + 7) = 0;
    uVar2 = FUN_0c1a2104();
    if (uVar2 != 0) {
      return uVar2;
    }
    if (unaff_r7[5] != 0) {
      return 0xffff9400;
    }
    uVar1 = *(undefined1 *)(unaff_r7 + 7);
    unaff_r4[0x37] = (uint)*(byte *)(unaff_r7 + 2);
    func_0x0c4c8db0(unaff_r4[0x33],(int)unaff_r7 + 0x1d,uVar1);
    param_2 = unaff_r7[6];
    unaff_r4[0x38] = param_2;
    *(ushort *)unaff_r4[0x34] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  }
  puVar8 = (undefined1 *)unaff_r4[0x32];
  param_2 = (unaff_r4[0x35] - (int)puVar8) + param_2;
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    uVar10 = unaff_r4[0x39];
    uVar2 = FUN_0c1a620c();
    if (uVar2 == 0) {
      if (0x417d < uVar10) {
        return 0xffff9400;
      }
      uVar2 = 0x417d - uVar10;
    }
    else {
      if (0x417c < uVar2) {
        uVar2 = 0x417d;
      }
      if (uVar2 < uVar10) {
        return 0xffff9400;
      }
      uVar2 = uVar2 - uVar10;
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    if (uVar2 < param_2) {
      return 0xffff9400;
    }
    puVar8 = (undefined1 *)unaff_r4[0x32];
  }
  *puVar8 = (char)unaff_r4[0x37];
  iVar9 = unaff_r4[0x32] + param_2;
  iVar5 = *unaff_r4;
  unaff_r4[0x39] = unaff_r4[0x39] + param_2;
  unaff_r4[0x32] = iVar9;
  iVar7 = unaff_r4[0x12];
  iVar3 = iVar9 + 3;
  if (*(char *)(iVar5 + 5) == '\x01') {
    unaff_r4[0x31] = iVar3;
    iVar3 = iVar9 + 0xb;
    unaff_r4[0x33] = iVar3;
    unaff_r4[0x34] = iVar3;
    if (iVar7 != 0) {
      iVar3 = iVar3 + (uint)*(byte *)(iVar7 + 0xdd);
      iVar9 = iVar3 + 2;
      unaff_r4[0x34] = iVar3;
      unaff_r4[0x35] = iVar9;
      unaff_r4[0x36] = iVar9;
      goto LAB_0c1a3b02;
    }
    unaff_r4[0x35] = iVar9 + 0xd;
    unaff_r4[0x36] = iVar9 + 0xd;
  }
  else {
    iVar9 = iVar9 + 5;
    unaff_r4[0x33] = iVar3;
    unaff_r4[0x34] = iVar3;
    unaff_r4[0x35] = iVar9;
    unaff_r4[0x36] = iVar9;
    if (iVar7 != 0) {
LAB_0c1a3b02:
      unaff_r4[0x36] = iVar9 + (*(int *)(iVar7 + 4) - *(int *)(iVar7 + 8));
    }
  }
  cVar6 = *(char *)((int)unaff_r4 + 0xef) + '\x01';
  *(char *)((int)unaff_r4 + 0xef) = cVar6;
  if (((((cVar6 == '\0') &&
        (cVar6 = *(char *)((int)unaff_r4 + 0xee) + '\x01', *(char *)((int)unaff_r4 + 0xee) = cVar6,
        cVar6 == '\0')) &&
       (cVar6 = *(char *)((int)unaff_r4 + 0xed) + '\x01', *(char *)((int)unaff_r4 + 0xed) = cVar6,
       cVar6 == '\0')) &&
      ((cVar6 = (char)unaff_r4[0x3b] + '\x01', *(char *)(unaff_r4 + 0x3b) = cVar6, cVar6 == '\0' &&
       (cVar6 = *(char *)((int)unaff_r4 + 0xeb) + '\x01', *(char *)((int)unaff_r4 + 0xeb) = cVar6,
       cVar6 == '\0')))) &&
     (cVar6 = *(char *)((int)unaff_r4 + 0xea) + '\x01', *(char *)((int)unaff_r4 + 0xea) = cVar6,
     cVar6 == '\0')) {
    if (*(char *)(iVar5 + 5) != '\x01') {
      cVar6 = *(char *)((int)unaff_r4 + 0xe9) + '\x01';
      *(char *)((int)unaff_r4 + 0xe9) = cVar6;
      if (cVar6 == '\0') {
        if ((*(char *)(iVar5 + 5) == '\x01') ||
           (cVar6 = (char)unaff_r4[0x3a] + '\x01', *(char *)(unaff_r4 + 0x3a) = cVar6, cVar6 != '\0'
           )) goto LAB_0c1a3ba2;
        cVar6 = *(char *)(iVar5 + 5);
      }
      else {
        cVar6 = *(char *)(iVar5 + 5);
        unaff_r5 = 2;
      }
      if (unaff_r5 != (uint)(cVar6 == '\x01') * 2) goto LAB_0c1a3ba2;
    }
    return 0xffff9480;
  }
LAB_0c1a3ba2:
  uVar2 = FUN_0c1a28c4();
  return uVar2;
}


