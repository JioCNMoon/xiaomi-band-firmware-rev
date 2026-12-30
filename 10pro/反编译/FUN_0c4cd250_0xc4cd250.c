// FUN_0c4cd250 @ 0xc4cd250  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cd250(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar8 = param_1 + param_3 * 0x14;
  *(byte *)(iVar8 + 0x11) = *(byte *)(iVar8 + 0x11) & 0xfe;
  iVar6 = iRam20114960;
  piVar3 = _FUN_0c4cd2b4;
  iVar9 = 0;
  bVar2 = *(byte *)(iVar8 + 2);
  *(undefined4 *)(iVar8 + 0xc) = 0;
  iVar7 = *piVar3;
  *(undefined1 *)(iVar8 + 2) = 0xff;
  iVar4 = iVar6 + 0xca8;
  do {
    pbVar1 = (byte *)(iVar6 + 0x11);
    iVar6 = iVar6 + 0x14;
    if ((int)((uint)*pbVar1 << 0x1f) < 0) {
      bVar5 = *(byte *)(param_1 + 2);
      iVar9 = iVar9 + 1;
      bVar10 = bVar2 < bVar5;
      if (bVar10) {
        bVar5 = bVar5 - 1;
      }
      if (bVar10) {
        *(byte *)(param_1 + 2) = bVar5;
      }
      if (iVar7 == iVar9) break;
    }
    param_1 = param_1 + 0x14;
  } while (iVar6 != iVar4);
  *(byte *)(iVar8 + 0x11) = *(byte *)(iVar8 + 0x11) & 0xc1;
  return;
}


