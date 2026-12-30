// FUN_0c1a3a2c @ 0xc1a3a2c  (thumb)

uint FUN_0c1a3a2c(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint uVar11;
  int in_r12;
  undefined4 uStack00000000;
  
  unaff_r7[6] = param_4;
  unaff_r7[5] = unaff_r4[0x36] - param_2;
  uVar4 = ((undefined4 *)unaff_r4[0x31])[1];
  *unaff_r7 = *(undefined4 *)unaff_r4[0x31];
  unaff_r7[1] = uVar4;
  if (*(char *)(in_r12 + 5) == '\x01') {
    iVar8 = 0x201;
    if (param_3 == 0x302) {
      iVar8 = 0x202;
    }
    param_3 = (iVar8 - param_3) - 1 & 0xffff;
  }
  *(ushort *)((int)unaff_r7 + 9) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  *(char *)(unaff_r7 + 2) = (char)unaff_r4[0x37];
  uStack00000000 = *(undefined4 *)(in_r12 + 0x24);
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
  uVar2 = unaff_r7[6];
  unaff_r4[0x38] = uVar2;
  *(ushort *)unaff_r4[0x34] = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  puVar9 = (undefined1 *)unaff_r4[0x32];
  uVar2 = (unaff_r4[0x35] - (int)puVar9) + uVar2;
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    uVar11 = unaff_r4[0x39];
    uVar3 = FUN_0c1a620c();
    if (uVar3 == 0) {
      if (0x417d < uVar11) {
        return 0xffff9400;
      }
      uVar3 = 0x417d - uVar11;
    }
    else {
      if (0x417c < uVar3) {
        uVar3 = 0x417d;
      }
      if (uVar3 < uVar11) {
        return 0xffff9400;
      }
      uVar3 = uVar3 - uVar11;
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    if (uVar3 < uVar2) {
      return 0xffff9400;
    }
    puVar9 = (undefined1 *)unaff_r4[0x32];
  }
  *puVar9 = (char)unaff_r4[0x37];
  iVar10 = unaff_r4[0x32] + uVar2;
  iVar6 = *unaff_r4;
  unaff_r4[0x39] = unaff_r4[0x39] + uVar2;
  unaff_r4[0x32] = iVar10;
  iVar5 = unaff_r4[0x12];
  iVar8 = iVar10 + 3;
  if (*(char *)(iVar6 + 5) == '\x01') {
    unaff_r4[0x31] = iVar8;
    iVar8 = iVar10 + 0xb;
    unaff_r4[0x33] = iVar8;
    unaff_r4[0x34] = iVar8;
    if (iVar5 != 0) {
      iVar8 = iVar8 + (uint)*(byte *)(iVar5 + 0xdd);
      iVar10 = iVar8 + 2;
      unaff_r4[0x34] = iVar8;
      unaff_r4[0x35] = iVar10;
      unaff_r4[0x36] = iVar10;
      goto LAB_0c1a3b02;
    }
    unaff_r4[0x35] = iVar10 + 0xd;
    unaff_r4[0x36] = iVar10 + 0xd;
  }
  else {
    iVar10 = iVar10 + 5;
    unaff_r4[0x33] = iVar8;
    unaff_r4[0x34] = iVar8;
    unaff_r4[0x35] = iVar10;
    unaff_r4[0x36] = iVar10;
    if (iVar5 != 0) {
LAB_0c1a3b02:
      unaff_r4[0x36] = iVar10 + (*(int *)(iVar5 + 4) - *(int *)(iVar5 + 8));
    }
  }
  cVar7 = *(char *)((int)unaff_r4 + 0xef) + '\x01';
  *(char *)((int)unaff_r4 + 0xef) = cVar7;
  if (((((cVar7 == '\0') &&
        (cVar7 = *(char *)((int)unaff_r4 + 0xee) + '\x01', *(char *)((int)unaff_r4 + 0xee) = cVar7,
        cVar7 == '\0')) &&
       (cVar7 = *(char *)((int)unaff_r4 + 0xed) + '\x01', *(char *)((int)unaff_r4 + 0xed) = cVar7,
       cVar7 == '\0')) &&
      ((cVar7 = (char)unaff_r4[0x3b] + '\x01', *(char *)(unaff_r4 + 0x3b) = cVar7, cVar7 == '\0' &&
       (cVar7 = *(char *)((int)unaff_r4 + 0xeb) + '\x01', *(char *)((int)unaff_r4 + 0xeb) = cVar7,
       cVar7 == '\0')))) &&
     (cVar7 = *(char *)((int)unaff_r4 + 0xea) + '\x01', *(char *)((int)unaff_r4 + 0xea) = cVar7,
     cVar7 == '\0')) {
    if (*(char *)(iVar6 + 5) != '\x01') {
      cVar7 = *(char *)((int)unaff_r4 + 0xe9) + '\x01';
      *(char *)((int)unaff_r4 + 0xe9) = cVar7;
      if (cVar7 == '\0') {
        if ((*(char *)(iVar6 + 5) == '\x01') ||
           (cVar7 = (char)unaff_r4[0x3a] + '\x01', *(char *)(unaff_r4 + 0x3a) = cVar7, cVar7 != '\0'
           )) goto LAB_0c1a3ba2;
        cVar7 = *(char *)(iVar6 + 5);
      }
      else {
        cVar7 = *(char *)(iVar6 + 5);
        unaff_r5 = 2;
      }
      if (unaff_r5 != (uint)(cVar7 == '\x01') * 2) goto LAB_0c1a3ba2;
    }
    return 0xffff9480;
  }
LAB_0c1a3ba2:
  uVar2 = FUN_0c1a28c4();
  return uVar2;
}


