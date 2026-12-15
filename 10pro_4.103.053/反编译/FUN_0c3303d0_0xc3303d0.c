// FUN_0c3303d0 @ 0xc3303d0  (thumb)

int FUN_0c3303d0(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar3 = param_1 + param_2;
  if (pbVar3 <= param_1) {
    return 0x1505;
  }
  iVar2 = *param_1 + 0x2b5a5;
  if (((param_1 + 1 < pbVar3) && (iVar2 = iVar2 * 0x21 + (uint)param_1[1], param_1 + 2 < pbVar3)) &&
     (iVar2 = iVar2 * 0x21 + (uint)param_1[2], param_1 + 3 < pbVar3)) {
    pbVar4 = param_1 + (param_2 - 4U & 0xfffffffc) + 4;
    pbVar5 = param_1 + (param_2 - 1U & 0xfffffffc);
    pbVar6 = param_1 + (param_2 - 3U & 0xfffffffc);
    pbVar3 = param_1 + (param_2 - 2U & 0xfffffffc);
    do {
      iVar2 = iVar2 * 0x21 + (uint)param_1[3];
      if (param_1 == pbVar5) {
        return iVar2;
      }
      iVar2 = (uint)param_1[4] + iVar2 * 0x21;
      if (param_1 == pbVar3) {
        return iVar2;
      }
      iVar2 = (uint)param_1[5] + iVar2 * 0x21;
      if (param_1 == pbVar6) {
        return iVar2;
      }
      pbVar1 = param_1 + 6;
      param_1 = param_1 + 4;
      iVar2 = (uint)*pbVar1 + iVar2 * 0x21;
    } while (param_1 != pbVar4);
  }
  return iVar2;
}


