// alipay_index_7_key @ 0xc6c8660  (thumb)

void alipay_index_7_key(uint param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar10 = iRam20108eb4;
  if (iRam20108eb4 == 0) {
    return;
  }
  iVar8 = iRam20108eb4 + 0x70;
  iVar11 = iRam20108eb4 + 0x74;
  FUN_0ca4ef40(6,0,0x2cc6c5fc,0x2cc6cf4c,0x2cdd1b5c,param_1);
  puVar7 = (ushort *)func_0x0c597308(iVar11);
  while( true ) {
    if (puVar7 == (ushort *)0x0) {
      FUN_0ca4ef40(6,0,0x2cc6c618,0x2cc6cf4c,0x2cdd1b5c,param_1);
      return;
    }
    if (*puVar7 == param_1) break;
    puVar7 = (ushort *)func_0x0c597628(iVar11,puVar7);
  }
  iVar11 = (**(code **)(iRam200eb21c + 4))(param_1);
  *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(iVar11 + 0x10);
  pcVar9 = *(code **)(iVar11 + 0x24);
  if (pcVar9 != (code *)0x0) {
    pcVar9 = (code *)(*pcVar9)();
  }
  FUN_0c6c6424(puVar7,pcVar9);
  uVar3 = puVar7[10];
  bVar1 = (byte)((((uint)*(byte *)(iVar11 + 0x16) << 0x1e) >> 0x1f) << 2);
  *(byte *)(puVar7 + 10) = (byte)uVar3 & 0xfb | bVar1;
  *(byte *)(puVar7 + 10) =
       (byte)uVar3 & 0xf3 | bVar1 | (byte)((((uint)*(byte *)(iVar11 + 0x4c) << 0x1e) >> 0x1f) << 3);
  FUN_0c6c882c(iVar8,4,puVar7);
  FUN_0c6c6370(iVar8,puVar7);
  iVar12 = iVar10 + 0x80;
  iVar11 = func_0x0c597308(iVar12);
  iVar10 = iVar10 + 0x74;
  iVar8 = func_0x0c597308(iVar10);
  if (iVar11 != 0) {
    do {
      iVar4 = func_0x0c597628(iVar12,iVar11);
      for (iVar6 = iVar8; iVar6 != 0; iVar6 = func_0x0c597628(iVar10,iVar6)) {
        iVar5 = func_0x0c597140(*(undefined4 *)(iVar6 + 8),iVar11);
        if (iVar5 == 0) {
          *(byte *)(iVar6 + 0x14) = *(byte *)(iVar6 + 0x14) & 0xfe | *(byte *)(iVar11 + 0x80) & 1;
          bVar1 = *(byte *)(iVar6 + 0x14);
          bVar2 = (byte)((((uint)*(byte *)(iVar11 + 0x80) << 0x1d) >> 0x1f) << 3);
          *(byte *)(iVar6 + 0x14) = bVar1 & 0xf7 | bVar2;
          *(byte *)(iVar6 + 0x14) =
               bVar1 & 0xf3 | bVar2 |
               (byte)((((uint)*(byte *)(iVar11 + 0x80) << 0x1e) >> 0x1f) << 2);
          func_0x0c5970c8(iVar10,iVar6,iVar8);
          iVar8 = func_0x0c597628(iVar10,iVar6);
          *(byte *)(iVar11 + 0x80) = *(byte *)(iVar11 + 0x80) | 8;
          break;
        }
      }
      iVar11 = iVar4;
    } while (iVar4 != 0);
    for (; iVar8 != 0; iVar8 = func_0x0c597628(iVar10,iVar8)) {
      iVar11 = func_0x0c5971d0(iVar12);
      if (iVar11 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1ad4);
        return;
      }
      FUN_0ca4ecfc(iVar11,*(undefined4 *)(iVar8 + 8),0x80);
      *(byte *)(iVar11 + 0x80) = *(byte *)(iVar11 + 0x80) & 0xfe | *(byte *)(iVar8 + 0x14) & 1;
      bVar1 = *(byte *)(iVar11 + 0x80);
      bVar2 = (byte)((((uint)*(byte *)(iVar8 + 0x14) << 0x1c) >> 0x1f) << 2);
      *(byte *)(iVar11 + 0x80) = bVar1 & 0xfb | bVar2;
      *(byte *)(iVar11 + 0x80) =
           (byte)((((uint)*(byte *)(iVar8 + 0x14) << 0x1d) >> 0x1f) << 1) | 8 | bVar1 & 0xf1 | bVar2
      ;
    }
  }
  return;
}


