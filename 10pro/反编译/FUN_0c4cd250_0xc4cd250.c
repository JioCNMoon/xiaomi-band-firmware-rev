// FUN_0c4cd250 @ 0xc4cd250  (FUN_0c3a2658)

void FUN_0c4cd250(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = param_1 + param_3 * 0x14;
  *(byte *)(iVar7 + 0x11) = *(byte *)(iVar7 + 0x11) & 0xfe;
  iVar6 = iRam20114960;
  iVar8 = 0;
  bVar2 = *(byte *)(iVar7 + 2);
  *(undefined4 *)(iVar7 + 0xc) = 0;
  iVar3 = iRam2011495c;
  *(undefined1 *)(iVar7 + 2) = 0xff;
  iVar4 = iVar6 + 0xca8;
  do {
    pbVar1 = (byte *)(iVar6 + 0x11);
    iVar6 = iVar6 + 0x14;
    if ((int)((uint)*pbVar1 << 0x1f) < 0) {
      bVar5 = *(byte *)(param_1 + 2);
      iVar8 = iVar8 + 1;
      bVar9 = bVar2 < bVar5;
      if (bVar9) {
        bVar5 = bVar5 - 1;
      }
      if (bVar9) {
        *(byte *)(param_1 + 2) = bVar5;
      }
      if (iVar3 == iVar8) break;
    }
    param_1 = param_1 + 0x14;
  } while (iVar6 != iVar4);
  *(byte *)(iVar7 + 0x11) = *(byte *)(iVar7 + 0x11) & 0xc1;
  return;
}


