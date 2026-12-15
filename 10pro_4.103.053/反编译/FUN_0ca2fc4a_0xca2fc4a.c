// FUN_0ca2fc4a @ 0xca2fc4a  (thumb)

void FUN_0ca2fc4a(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  ushort uVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined1 auStack_40 [38];
  char acStack_1a [2];
  
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  if (param_2 != (byte *)0x0) {
    acStack_1a[1] = *param_2;
    uVar9 = (ushort)(byte)acStack_1a[1];
    pbVar11 = (byte *)(param_1 + 0x38);
    if (uVar9 == 0) {
      if (*(uint *)(param_1 + 0x30) == 0) {
        pcVar10 = acStack_1a + 1;
      }
      else {
        pcVar10 = acStack_1a + 1;
        uVar8 = *(uint *)(param_1 + 0x30);
        do {
          pcVar10 = pcVar10 + -1;
          *pcVar10 = (char)uVar8 + (char)(uVar8 / 10) * -10 + '0';
          bVar1 = 9 < uVar8;
          uVar8 = uVar8 / 10;
        } while (bVar1);
      }
      func_0x0cbbb0c0(auStack_40,0x2cccf1c8);
      FUN_0ca4ee80(auStack_40,pcVar10);
      FUN_0ca4ee20(pbVar11,auStack_40,0xe);
      bVar2 = *(byte *)(param_1 + 0x38);
      param_2 = pbVar11;
    }
    else {
      iVar6 = FUN_0ca4ed4c(param_2,0x10);
      if (iVar6 == 0x10) goto LAB_0ca2fc74;
      func_0x0cbbb0c0(pbVar11,param_2);
      bVar2 = *param_2;
    }
    uVar9 = (ushort)bVar2;
    if (uVar9 != 0) {
LAB_0ca2fc74:
      pbVar11 = param_2 + 0x7e;
      sVar7 = 0;
      sVar5 = (short)param_2;
      do {
        sVar4 = (short)param_2;
        uVar3 = uVar9 & 0x1f;
        param_2 = param_2 + 1;
        uVar9 = (ushort)*param_2;
        sVar7 = sVar7 + uVar3 * (sVar4 + (1 - sVar5));
        if (uVar9 == 0) break;
      } while (param_2 != pbVar11);
      *(short *)(param_1 + 4) = sVar7;
      return;
    }
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}


