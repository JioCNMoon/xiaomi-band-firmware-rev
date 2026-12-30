// FUN_0c49f81c @ 0xc49f81c  (thumb)

void FUN_0c49f81c(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  uint uVar11;
  
  iVar4 = param_1;
  uVar11 = param_3;
  FUN_0c4a2a80();
  iRam200e5354 = 0;
  uRam200e5350 = 0;
  uRam200e5362 = 0;
  uVar6 = (uint)*(ushort *)(param_1 + 0xe);
  if (uVar6 < 0x1014) {
    if (0x1001 < uVar6) {
      uVar5 = 0x3e081;
      uVar6 = uVar6 - 0x1002 & 0xffff;
LAB_0c49f85c:
      if ((int)((uVar5 >> (uVar6 & 0xff)) << 0x1f) < 0) {
        iRam200e5354 = 1;
      }
    }
  }
  else {
    uVar6 = uVar6 - 0x1015 & 0xffff;
    if (uVar6 < 0x1e) {
      uVar5 = 0x21209095;
      goto LAB_0c49f85c;
    }
  }
  iVar1 = iRam200e5354;
  iVar2 = FUN_0c49f1d0(param_1);
  if (iVar2 != 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    iVar2 = *piRam200e52b0;
    iVar9 = piRam200e52b0[1];
    iVar8 = 0;
  }
  else {
    iVar8 = *param_2;
    iVar7 = param_2[1];
    iVar2 = param_2[2];
    iVar9 = param_2[3];
    if (iVar8 < 0) {
      iVar2 = iVar2 + iVar8;
      iVar8 = 0;
    }
    if (-1 < iVar7) goto LAB_0c49f8a8;
    iVar9 = iVar9 + iVar7;
  }
  iVar7 = 0;
LAB_0c49f8a8:
  if (iVar2 < 1) {
    return;
  }
  if (iVar9 < 1) {
    return;
  }
  if ((iRam200e52bc != 0) && (*(char *)(param_1 + 0xad) == '\0')) {
    iVar2 = iVar2 + iVar8;
    if (iVar2 <= iRam200e52c8) {
      return;
    }
    if (iRam200e52d0 <= iVar8) {
      return;
    }
    iVar9 = iVar7 + iVar9;
    if (iVar9 <= iRam200e52cc) {
      return;
    }
    if (iRam200e52d4 <= iVar7) {
      return;
    }
    if (iVar8 < iRam200e52c8) {
      iVar8 = iRam200e52c8;
    }
    if (iVar2 < iRam200e52d0) {
      iVar2 = iVar2 - iVar8;
    }
    else {
      iVar2 = iRam200e52d0 - iVar8;
    }
    if (iVar2 < 1) {
      return;
    }
    if (iVar7 < iRam200e52cc) {
      iVar7 = iRam200e52cc;
    }
    if (iVar9 < iRam200e52d4) {
      iVar9 = iVar9 - iVar7;
    }
    else {
      iVar9 = iRam200e52d4 - iVar7;
    }
    if (iVar9 < 1) {
      return;
    }
  }
  if (*(short *)(param_1 + 0xe) == 0xb) {
    fVar10 = (float)(longlong)(int)((param_3 << 0x10) >> 0x18) * 0.7152 +
             (float)(longlong)(int)(param_3 & 0xff) * 0.2126 +
             (float)(longlong)(int)((param_3 << 8) >> 0x18) * 0.0722;
    param_3 = (uint)(0.0 < fVar10) * (int)fVar10;
    param_3 = param_3 | param_3 * 0x1000000;
  }
  if (*(char *)(param_1 + 0xc) == '\x01') {
    uVar6 = 0x20000000;
    uVar5 = 0x40;
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
  }
  iVar3 = FUN_0c49eaf6(0x200e4b7c,0xa34,0);
  if ((((iVar3 == 0) && (iVar3 = FUN_0c49eaf6(0x200e4b7c,0xa02,param_3), iVar3 == 0)) &&
      (iVar4 = FUN_0c49eaf6(0x200e4b7c,0xa00,
                            uVar6 | uRam200e52c0 | (uint)(iVar1 == 0) << 0x1c | uVar5 | 1,uVar5,
                            iVar4,uVar5,uVar11), iVar4 == 0)) &&
     ((iVar4 = FUN_0c49e75c(iVar8,iVar7,iVar2,iVar9), iVar4 == 0 &&
      (iVar4 = FUN_0c49eaf6(0x200e4b7c,0xa1b,1), iVar4 == 0)))) {
    uRam200e5362 = 0;
    uRam200e5350 = 0;
    iRam200e5354 = 0;
  }
  return;
}


