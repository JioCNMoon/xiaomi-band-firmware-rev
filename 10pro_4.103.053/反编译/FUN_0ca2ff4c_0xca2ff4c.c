// FUN_0ca2ff4c @ 0xca2ff4c  (thumb)

void FUN_0ca2ff4c(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  short sVar8;
  uint uVar9;
  ushort uVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined1 auStack_40 [38];
  char acStack_1a [2];
  
  pbVar7 = (byte *)(param_2 + 10);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (pbVar7 != (byte *)0x0) {
    acStack_1a[1] = *pbVar7;
    uVar10 = (ushort)(byte)acStack_1a[1];
    pbVar12 = (byte *)(param_1 + 0x38);
    if (uVar10 == 0) {
      if (*(uint *)(param_1 + 0x30) == 0) {
        pcVar11 = acStack_1a + 1;
      }
      else {
        pcVar11 = acStack_1a + 1;
        uVar9 = *(uint *)(param_1 + 0x30);
        do {
          pcVar11 = pcVar11 + -1;
          *pcVar11 = (char)uVar9 + (char)(uVar9 / 10) * -10 + '0';
          bVar1 = 9 < uVar9;
          uVar9 = uVar9 / 10;
        } while (bVar1);
      }
      func_0x0cbbb0c0(auStack_40,0x2cccf1c8);
      FUN_0ca4ee80(auStack_40,pcVar11);
      FUN_0ca4ee20(pbVar12,auStack_40,0xe);
      bVar2 = *(byte *)(param_1 + 0x38);
      pbVar7 = pbVar12;
    }
    else {
      iVar6 = FUN_0ca4ed4c(pbVar7,0x10);
      if (iVar6 == 0x10) goto LAB_0ca2fc74;
      func_0x0cbbb0c0(pbVar12,pbVar7);
      bVar2 = *pbVar7;
    }
    uVar10 = (ushort)bVar2;
    if (uVar10 != 0) {
LAB_0ca2fc74:
      pbVar12 = pbVar7 + 0x7e;
      sVar8 = 0;
      sVar5 = (short)pbVar7;
      do {
        sVar4 = (short)pbVar7;
        uVar3 = uVar10 & 0x1f;
        pbVar7 = pbVar7 + 1;
        uVar10 = (ushort)*pbVar7;
        sVar8 = sVar8 + uVar3 * (sVar4 + (1 - sVar5));
        if (uVar10 == 0) break;
      } while (pbVar7 != pbVar12);
      *(short *)(param_1 + 4) = sVar8;
      return;
    }
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}


