//  @ 0xc1d693e  (thumb)

void FUN_0c1d693e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int unaff_r4;
  uint uVar10;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  short unaff_r9;
  int iVar11;
  short unaff_r10;
  int iVar12;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    param_4 = -param_4;
  }
  if (param_3 < param_4) {
    uVar6 = func_0x0c0e10b8();
    *(short *)(unaff_r4 + 0x38) = unaff_r9;
    *(undefined4 *)(unaff_r4 + 0x34) = uVar6;
    *(short *)(unaff_r4 + 0x3a) = unaff_r10;
  }
  uVar1 = *(ushort *)(unaff_r4 + 0x18);
  uVar2 = *(ushort *)(unaff_r4 + 0x14);
  sVar3 = *(short *)(unaff_r4 + 0x16);
  iVar7 = watch_temp();
  uVar10 = (uVar1 + 1) - (uint)uVar2 & 0xffff;
  sVar5 = (short)(uVar10 >> 1) - (short)iVar7;
  sVar4 = (unaff_r9 - uVar2) - (short)(uVar10 >> 1);
  sVar3 = (unaff_r10 - sVar3) - (short)(uVar10 >> 1);
  iVar9 = (int)sVar5;
  iVar11 = (int)sVar4;
  iVar12 = (int)sVar3;
  *(short *)(unaff_r7 + 0x40) = sVar4;
  *(short *)(unaff_r7 + 0x42) = sVar3;
  if ((0x41 < iVar9) && (iVar9 = (int)(short)(sVar5 - (short)(iVar7 / 2)), iVar9 < 0x41)) {
    iVar9 = 0x41;
  }
  uVar10 = func_0x0c1d967e(*(undefined4 *)(unaff_r4 + 0x34));
  if (iVar11 * iVar11 + iVar12 * iVar12 < iVar9 * iVar9) {
    if ((*(ushort *)(*unaff_r6 + 0x1c) < uVar10) &&
       (bVar8 = *(byte *)(unaff_r4 + 0x3c), -1 < (int)((uint)bVar8 << 0x1d))) {
      *(byte *)(unaff_r4 + 0x3c) = bVar8 & 0xfc | (byte)(((bVar8 & 3) + 1) % 3);
      FUN_0c1d194e();
      FUN_0c1bb38a();
      FUN_0c1b9fb8(*unaff_r8);
    }
  }
  else {
    uVar10 = func_0x0c1d81e6(iVar11,iVar12);
    uVar10 = uVar10 % 0x168;
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r4 + 0x24);
    bVar8 = *(byte *)(unaff_r4 + 0x3c) & 3;
    if (bVar8 == 1) {
      *(char *)(unaff_r7 + 0x5a) = (char)((uVar10 * 100) / 0x168);
    }
    else if (bVar8 == 2) {
      *(char *)(unaff_r7 + 0x5b) = (char)((uVar10 * 100) / 0x168);
    }
    else if ((*(byte *)(unaff_r4 + 0x3c) & 3) == 0) {
      *(short *)(unaff_r7 + 0x58) = (short)uVar10;
    }
    iVar7 = FUN_0c1d19f6();
    if (iVar7 != 0) {
      FUN_0c1c0ad4();
    }
  }
  return;
}


