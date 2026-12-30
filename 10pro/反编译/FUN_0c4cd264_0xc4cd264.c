// FUN_0c4cd264 @ 0xc4cd264  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cd264(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  undefined1 unaff_r6;
  int *in_r12;
  bool bVar8;
  
  *(byte *)(unaff_r5 + 0x11) = param_4 & 0xfe;
  piVar3 = _FUN_0c4cd2b4;
  iVar6 = *in_r12;
  bVar2 = *(byte *)(unaff_r5 + 2);
  *(int *)(unaff_r5 + 0xc) = param_2;
  iVar7 = *piVar3;
  *(undefined1 *)(unaff_r5 + 2) = unaff_r6;
  iVar4 = iVar6 + 0xca8;
  do {
    pbVar1 = (byte *)(iVar6 + 0x11);
    iVar6 = iVar6 + 0x14;
    if ((int)((uint)*pbVar1 << 0x1f) < 0) {
      bVar5 = *(byte *)(param_1 + 2);
      param_2 = param_2 + 1;
      bVar8 = bVar2 < bVar5;
      if (bVar8) {
        bVar5 = bVar5 - 1;
      }
      if (bVar8) {
        *(byte *)(param_1 + 2) = bVar5;
      }
      if (iVar7 == param_2) break;
    }
    param_1 = param_1 + 0x14;
  } while (iVar6 != iVar4);
  *(byte *)(unaff_r5 + 0x11) = *(byte *)(unaff_r5 + 0x11) & 0xc1;
  return;
}


