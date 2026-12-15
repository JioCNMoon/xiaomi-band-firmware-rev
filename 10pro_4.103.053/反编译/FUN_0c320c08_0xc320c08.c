// FUN_0c320c08 @ 0xc320c08  (thumb)

void FUN_0c320c08(short param_1,undefined4 param_2,int param_3,byte *param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  byte unaff_r6;
  byte unaff_r8;
  byte unaff_r9;
  short unaff_r10;
  short unaff_r11;
  
  do {
    while (((int)(uint)*(ushort *)(unaff_r4 + 0x174) <= param_3 ||
           (bVar2 = *(byte *)(*(int *)(unaff_r4 + 0x1dc) + param_3), bVar2 == 0xff))) {
      param_3 = param_3 + 1;
      *param_4 = *(byte *)(*(int *)(unaff_r4 + 0x1b8) + (uint)*param_4);
      param_4[1] = *(byte *)(*(int *)(unaff_r4 + 0x1b8) + (uint)param_4[1]);
      param_4[2] = *(byte *)(*(int *)(unaff_r4 + 0x1b8) + (uint)param_4[2]);
      param_4 = param_4 + 3;
      if (unaff_r5 == param_3) goto LAB_0c320c46;
    }
    if (bVar2 == 0) {
      *param_4 = unaff_r9;
      param_4[1] = unaff_r6;
      bVar2 = unaff_r8;
    }
    else {
      uVar5 = (int)(short)(0xff - (ushort)bVar2) * (int)unaff_r11 +
              (int)(short)(ushort)*(byte *)(*(int *)(unaff_r4 + 0x1c4) + (uint)*param_4) *
              (int)(short)(ushort)bVar2 + 0x80;
      *param_4 = *(byte *)(*(int *)(unaff_r4 + 0x1c0) +
                          (((uVar5 * 0x10000 >> 0x18) + (uVar5 & 0xffff)) * 0x10000 >> 0x18));
      bVar2 = *(byte *)(*(int *)(unaff_r4 + 0x1dc) + param_3);
      uVar5 = (int)(short)(0xff - (ushort)bVar2) * (int)unaff_r10 +
              (int)(short)(ushort)*(byte *)(*(int *)(unaff_r4 + 0x1c4) + (uint)param_4[1]) *
              (int)(short)(ushort)bVar2 + 0x80;
      param_4[1] = *(byte *)(*(int *)(unaff_r4 + 0x1c0) +
                            (((uVar5 * 0x10000 >> 0x18) + (uVar5 & 0xffff)) * 0x10000 >> 0x18));
      bVar2 = *(byte *)(*(int *)(unaff_r4 + 0x1dc) + param_3);
      uVar5 = (int)(short)(0xff - (ushort)bVar2) * (int)param_1 +
              (int)(short)(ushort)*(byte *)(*(int *)(unaff_r4 + 0x1c4) + (uint)param_4[2]) *
              (int)(short)(ushort)bVar2 + 0x80;
      bVar2 = *(byte *)(*(int *)(unaff_r4 + 0x1c0) +
                       (((uVar5 * 0x10000 >> 0x18) + (uVar5 & 0xffff)) * 0x10000 >> 0x18));
    }
    param_3 = param_3 + 1;
    param_4[2] = bVar2;
    param_4 = param_4 + 3;
  } while (unaff_r5 != param_3);
LAB_0c320c46:
  uVar5 = *(uint *)(unaff_r4 + 0xa8);
  *(uint *)(unaff_r4 + 0xa8) = uVar5 & 0xffffdf7f;
  if ((uVar5 & 0x1008) != 8) {
    return;
  }
  if (*(char *)(unaff_r4 + 0x17b) != '\x03') {
    return;
  }
  bVar2 = *(byte *)(unaff_r4 + 0x1d0);
  uVar1 = (uint)*(ushort *)(unaff_r4 + 0x16c);
  *(uint *)(unaff_r4 + 0xa8) = uVar5 & 0xffffdf77;
  if (7 - bVar2 < 7) {
    if (uVar1 == 0) {
      return;
    }
    iVar3 = 0;
    iVar6 = uVar1 << 1;
    do {
      *(char *)(*(int *)(unaff_r4 + 0x168) + iVar3) =
           (char)((int)(uint)*(byte *)(*(int *)(unaff_r4 + 0x168) + iVar3) >> (8 - bVar2 & 0xff));
      iVar3 = iVar3 + 3;
    } while (iVar3 != uVar1 * 3);
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x1d1);
    if (7 - uVar5 < 7) goto LAB_0c320a3a;
  }
  else {
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x1d1);
    if (6 < 7 - uVar5) {
      uVar5 = (uint)*(byte *)(unaff_r4 + 0x1d2);
      if (6 < 7 - uVar5) {
        return;
      }
      if (uVar1 == 0) {
        return;
      }
      iVar6 = uVar1 << 1;
      goto LAB_0c320a64;
    }
    if (uVar1 == 0) {
      return;
    }
LAB_0c320a3a:
    iVar6 = uVar1 * 2;
    iVar3 = 0;
    do {
      iVar4 = *(int *)(unaff_r4 + 0x168) + iVar3;
      iVar3 = iVar3 + 3;
      *(char *)(iVar4 + 1) = (char)((int)(uint)*(byte *)(iVar4 + 1) >> (8 - uVar5 & 0xff));
    } while (iVar3 + uVar1 * -3 != 0);
  }
  uVar5 = (uint)*(byte *)(unaff_r4 + 0x1d2);
  if (6 < 7 - uVar5) {
    return;
  }
LAB_0c320a64:
  iVar3 = 0;
  do {
    iVar4 = *(int *)(unaff_r4 + 0x168) + iVar3;
    iVar3 = iVar3 + 3;
    *(char *)(iVar4 + 2) = (char)((int)(uint)*(byte *)(iVar4 + 2) >> (8 - uVar5 & 0xff));
  } while (iVar3 != uVar1 + iVar6);
  return;
}


