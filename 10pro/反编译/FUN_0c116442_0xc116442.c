// FUN_0c116442 @ 0xc116442  (thumb)

void FUN_0c116442(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  short sVar8;
  uint uVar9;
  ushort uVar10;
  byte *pbVar11;
  undefined4 uStack_40;
  char acStack_1a [2];
  
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  if (param_2 != (byte *)0x0) {
    acStack_1a[1] = *param_2;
    uVar10 = (ushort)(byte)acStack_1a[1];
    pbVar11 = (byte *)(param_1 + 0x38);
    if (uVar10 == 0) {
      if (*(uint *)(param_1 + 0x30) == 0) {
        pcVar7 = acStack_1a + 1;
      }
      else {
        pcVar7 = acStack_1a + 1;
        uVar9 = *(uint *)(param_1 + 0x30);
        do {
          pcVar7 = pcVar7 + -1;
          *pcVar7 = (char)uVar9 + (char)(uVar9 / 10) * -10 + '0';
          bVar1 = 9 < uVar9;
          uVar9 = uVar9 / 10;
        } while (bVar1);
      }
      uStack_40 = 0x6a626f;
      func_0x0c4c7f10((int)&uStack_40 + 3,pcVar7);
      FUN_0c130bd8(pbVar11,&uStack_40,0xe);
      bVar2 = *(byte *)(param_1 + 0x38);
      param_2 = pbVar11;
    }
    else {
      iVar6 = FUN_0c130b08(param_2,0x10);
      if (iVar6 == 0x10) goto LAB_0c11646c;
      func_0x0c4c7f10(pbVar11,param_2);
      bVar2 = *param_2;
    }
    uVar10 = (ushort)bVar2;
    if (uVar10 != 0) {
LAB_0c11646c:
      pbVar11 = param_2 + 0x7e;
      sVar8 = 0;
      sVar5 = (short)param_2;
      do {
        sVar4 = (short)param_2;
        uVar3 = uVar10 & 0x1f;
        param_2 = param_2 + 1;
        uVar10 = (ushort)*param_2;
        sVar8 = sVar8 + uVar3 * (sVar4 + (1 - sVar5));
        if (uVar10 == 0) break;
      } while (param_2 != pbVar11);
      *(short *)(param_1 + 4) = sVar8;
      return;
    }
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}


