// FUN_0c231034 @ 0xc231034  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2311ce) */
/* WARNING: Removing unreachable block (ram,0x0c23101c) */
/* WARNING: Removing unreachable block (ram,0x0c23112e) */

int FUN_0c231034(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar12;
  byte *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int in_r12;
  
  if (in_r12 == 0) {
    uVar3 = FUN_0c22b5c8(param_1,param_4 + param_2);
  }
  else {
    uVar3 = FUN_0c22ba94();
  }
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
  unaff_r5[0xc] = uVar3;
  uVar10 = *(uint *)(unaff_r6 + 0xc);
  pbVar7 = unaff_r8;
  if ((int)(uVar10 << 0x1d) < 0) {
    uVar6 = unaff_r10;
    if (*(int *)(unaff_r6 + 0x14) == 0) {
      uVar6 = unaff_r10 << 0x18 | (unaff_r10 >> 8 & 0xff) << 0x10 | (unaff_r10 >> 0x10 & 0xff) << 8
              | unaff_r10 >> 0x18;
    }
    if (*(uint *)(unaff_r6 + 0x1c) == uVar6) goto LAB_0c23005e;
    unaff_r5[6] = 0x2cb4033c;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
    iVar12 = -3;
  }
  else {
LAB_0c23005e:
    unaff_r4 = 0;
    unaff_r10 = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f4f;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
    if ((uVar10 == 0) || (*(int *)(unaff_r6 + 0x14) == 0)) {
LAB_0c2309de:
      unaff_r4 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f50;
      iVar12 = 1;
      unaff_r10 = unaff_r4;
      pbVar7 = unaff_r8;
    }
    else {
      iVar12 = unaff_r9;
      if (unaff_r9 != 0) {
        unaff_r10 = (uint)*unaff_r8;
        unaff_r4 = 8;
        if (unaff_r9 == 1) {
          iVar12 = 0;
          unaff_r9 = 0;
          pbVar7 = unaff_r8 + 1;
        }
        else {
          unaff_r4 = 0x10;
          unaff_r10 = unaff_r10 + (uint)unaff_r8[1] * 0x100;
          if (unaff_r9 == 2) {
            iVar12 = 0;
            unaff_r9 = 0;
            pbVar7 = unaff_r8 + 2;
          }
          else {
            unaff_r4 = 0x18;
            unaff_r10 = unaff_r10 + (uint)unaff_r8[2] * 0x10000;
            pbVar7 = unaff_r8 + 3;
            if (unaff_r9 == 3) {
              iVar12 = 0;
              unaff_r9 = iVar12;
            }
            else {
              unaff_r9 = unaff_r9 + -4;
              unaff_r10 = unaff_r10 + (uint)unaff_r8[3] * 0x1000000;
              unaff_r8 = unaff_r8 + 4;
              unaff_r4 = 0x20;
              if (((uVar10 & 4) == 0) || (*(uint *)(unaff_r6 + 0x20) == unaff_r10))
              goto LAB_0c2309de;
              unaff_r5[6] = 0x2cb40354;
              *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
              iVar12 = -3;
              pbVar7 = unaff_r8;
            }
          }
        }
      }
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  *unaff_r5 = pbVar7;
  unaff_r5[1] = unaff_r9;
  unaff_r5[3] = uVar3;
  unaff_r5[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
  *(uint *)(unaff_r6 + 0x40) = unaff_r4;
  iVar8 = unaff_r5[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar8 == *(int *)(unaff_r7 + 0x20)) {
      iVar11 = *(int *)(unaff_r7 + 0x10) - unaff_r5[1];
      unaff_r5[2] = unaff_r5[2] + iVar11;
      iVar5 = 0;
      goto LAB_0c230370;
    }
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4))))
    goto LAB_0c23031e;
  }
  else {
LAB_0c23031e:
    iVar8 = FUN_0c22f9d8();
    if (iVar8 != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
      return -4;
    }
    iVar8 = unaff_r5[4];
  }
  iVar2 = *(int *)(unaff_r7 + 0x20);
  iVar11 = *(int *)(unaff_r7 + 0x10) - unaff_r5[1];
  unaff_r5[2] = unaff_r5[2] + iVar11;
  iVar5 = iVar2 - iVar8;
  unaff_r5[5] = unaff_r5[5] + iVar5;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar5;
  if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar5 != 0)) {
    iVar4 = unaff_r5[3];
    iVar9 = *(int *)(unaff_r6 + 0x14);
    uVar3 = *(undefined4 *)(unaff_r6 + 0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar5;
    if (iVar9 == 0) {
      uVar3 = FUN_0c22b5c8(uVar3,iVar4 + (iVar8 - iVar2));
      iVar5 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar3 = FUN_0c22ba94();
      iVar5 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
    unaff_r5[0xc] = uVar3;
  }
LAB_0c230370:
  iVar8 = *(int *)(unaff_r6 + 8);
  if (iVar8 != 0) {
    iVar8 = 1;
  }
  sVar1 = *(short *)(unaff_r6 + 4);
  iVar8 = *(int *)(unaff_r6 + 0x40) + iVar8 * 0x40;
  if (sVar1 == 0x3f3f) {
    iVar8 = iVar8 + 0x80;
  }
  else if (sVar1 == 0x3f47) {
    iVar8 = iVar8 + 0x100;
  }
  else {
    iVar8 = iVar8 + (uint)(sVar1 == 0x3f42) * 0x100;
  }
  unaff_r5[0xb] = iVar8;
  if ((iVar11 != 0 || iVar5 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return iVar12;
  }
  if (iVar12 == 0) {
    iVar12 = -5;
  }
  return iVar12;
}


