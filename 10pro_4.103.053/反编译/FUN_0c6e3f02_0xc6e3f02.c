// FUN_0c6e3f02 @ 0xc6e3f02  (thumb)

uint FUN_0c6e3f02(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int in_r12;
  bool bVar7;
  
  uVar2 = (uint)*(byte *)(param_1 + param_3 + 1);
  if ((param_4 == 3) &&
     ((iVar4 = uVar2 + (uint)*(byte *)(in_r12 + param_3) * 0x100, iVar4 == 0x9f02 ||
      (iVar4 == 0x9f79)))) {
    uVar2 = (uint)*(byte *)(param_1 + param_3 + 2);
    if (uVar2 != 0) {
      uVar3 = 0;
      uVar2 = (uVar2 - 1) * 8;
      pbVar5 = (byte *)(in_r12 + (param_3 + 3U & 0xffff));
      do {
        uVar1 = uVar2 & 0xff;
        uVar2 = uVar2 - 8;
        uVar3 = uVar3 + ((uint)*pbVar5 << uVar1);
        pbVar5 = pbVar5 + 1;
      } while (uVar2 != 0xfffffff8);
      return uVar3;
    }
    return 0;
  }
  bVar7 = -1 < (int)(uVar2 << 0x18);
  if (bVar7) {
    uVar2 = 0;
  }
  if (!bVar7) {
    uVar2 = uVar2 & 0x7f;
  }
  iVar6 = param_4 + param_2 + param_3 + uVar2;
  iVar4 = in_r12 + iVar6;
  return (uint)*(byte *)(iVar4 + 3) | (uint)*(byte *)(in_r12 + iVar6) << 0x18 |
         (uint)*(byte *)(iVar4 + 1) << 0x10 | (uint)*(byte *)(iVar4 + 2) << 8;
}


