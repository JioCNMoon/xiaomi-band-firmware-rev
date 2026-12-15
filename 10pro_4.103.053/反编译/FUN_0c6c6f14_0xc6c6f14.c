// FUN_0c6c6f14 @ 0xc6c6f14  (thumb)

void FUN_0c6c6f14(int *param_1)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  
  if ((((int *)param_1[3] == (int *)0x0) || (iVar11 = *(int *)param_1[3], iVar11 == 0)) ||
     (*param_1 != 0x2f)) {
    return;
  }
  sVar2 = *(short *)(param_1[2] + 0x14);
  FUN_0ca4ef40(6,0,0x2cc6c5fc,0x2cc6cf4c,0x2cdd1b5c,sVar2);
  psVar8 = (short *)func_0x0c597308(iVar11 + 4);
  while( true ) {
    if (psVar8 == (short *)0x0) {
      FUN_0ca4ef40(6,0,0x2cc6c618,0x2cc6cf4c,0x2cdd1b5c,sVar2);
      return;
    }
    if (*psVar8 == sVar2) break;
    psVar8 = (short *)func_0x0c597628(iVar11 + 4,psVar8);
  }
  iVar9 = (**(code **)(iRam200eb21c + 4))(sVar2);
  *(undefined4 *)(psVar8 + 6) = *(undefined4 *)(iVar9 + 0x10);
  pcVar10 = *(code **)(iVar9 + 0x24);
  if (pcVar10 != (code *)0x0) {
    pcVar10 = (code *)(*pcVar10)();
  }
  FUN_0c6c6424(psVar8,pcVar10);
  bVar1 = *(byte *)(psVar8 + 10);
  bVar3 = (byte)((((uint)*(byte *)(iVar9 + 0x16) << 0x1e) >> 0x1f) << 2);
  *(byte *)(psVar8 + 10) = bVar1 & 0xfb | bVar3;
  *(byte *)(psVar8 + 10) =
       bVar1 & 0xf3 | bVar3 | (byte)((((uint)*(byte *)(iVar9 + 0x4c) << 0x1e) >> 0x1f) << 3);
  FUN_0c6c882c(iVar11,4,psVar8);
  FUN_0c6c6370(iVar11,psVar8);
  iVar12 = iVar11 + 0x10;
  iVar4 = func_0x0c597308(iVar12);
  iVar11 = iVar11 + 4;
  iVar9 = func_0x0c597308(iVar11);
  if (iVar4 != 0) {
    do {
      iVar5 = func_0x0c597628(iVar12,iVar4);
      for (iVar7 = iVar9; iVar7 != 0; iVar7 = func_0x0c597628(iVar11,iVar7)) {
        iVar6 = func_0x0c597140(*(undefined4 *)(iVar7 + 8),iVar4);
        if (iVar6 == 0) {
          *(byte *)(iVar7 + 0x14) = *(byte *)(iVar7 + 0x14) & 0xfe | *(byte *)(iVar4 + 0x80) & 1;
          bVar1 = *(byte *)(iVar7 + 0x14);
          bVar3 = (byte)((((uint)*(byte *)(iVar4 + 0x80) << 0x1d) >> 0x1f) << 3);
          *(byte *)(iVar7 + 0x14) = bVar1 & 0xf7 | bVar3;
          *(byte *)(iVar7 + 0x14) =
               bVar1 & 0xf3 | bVar3 | (byte)((((uint)*(byte *)(iVar4 + 0x80) << 0x1e) >> 0x1f) << 2)
          ;
          func_0x0c5970c8(iVar11,iVar7,iVar9);
          iVar9 = func_0x0c597628(iVar11,iVar7);
          *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) | 8;
          break;
        }
      }
      iVar4 = iVar5;
    } while (iVar5 != 0);
    for (; iVar9 != 0; iVar9 = func_0x0c597628(iVar11,iVar9)) {
      iVar4 = func_0x0c5971d0(iVar12);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1ad4);
        return;
      }
      FUN_0ca4ecfc(iVar4,*(undefined4 *)(iVar9 + 8),0x80);
      *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) & 0xfe | *(byte *)(iVar9 + 0x14) & 1;
      bVar1 = *(byte *)(iVar4 + 0x80);
      bVar3 = (byte)((((uint)*(byte *)(iVar9 + 0x14) << 0x1c) >> 0x1f) << 2);
      *(byte *)(iVar4 + 0x80) = bVar1 & 0xfb | bVar3;
      *(byte *)(iVar4 + 0x80) =
           (byte)((((uint)*(byte *)(iVar9 + 0x14) << 0x1d) >> 0x1f) << 1) | 8 | bVar1 & 0xf1 | bVar3
      ;
    }
  }
  return;
}


