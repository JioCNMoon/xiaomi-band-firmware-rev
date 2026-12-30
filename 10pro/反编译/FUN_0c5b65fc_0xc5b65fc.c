// FUN_0c5b65fc @ 0xc5b65fc  (thumb)

uint FUN_0c5b65fc(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = (uint)*(byte *)(param_1 + param_3 + 1);
  if ((param_4 == 3) &&
     ((iVar2 = uVar6 + (uint)*(byte *)(param_1 + param_3) * 0x100, iVar2 == 0x9f02 ||
      (iVar2 == 0x9f79)))) {
    uVar6 = (uint)*(byte *)(param_1 + param_3 + 2);
    if (uVar6 != 0) {
      iVar2 = uVar6 - 1;
      uVar6 = 0;
      uVar5 = iVar2 * 8;
      pbVar3 = (byte *)(param_1 + (param_3 + 3U & 0xffff));
      do {
        uVar1 = uVar5 & 0xff;
        uVar5 = uVar5 - 8;
        uVar6 = uVar6 + ((uint)*pbVar3 << uVar1);
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0xfffffff8);
    }
    FUN_0c130d20(4,0x2cbed1dc,0x2cbe9948,0x2cd3fe38,uVar6);
    return uVar6;
  }
  bVar7 = -1 < (int)(uVar6 << 0x18);
  if (bVar7) {
    uVar6 = 0;
  }
  if (!bVar7) {
    uVar6 = uVar6 & 0x7f;
  }
  iVar4 = param_4 + param_2 + param_3 + uVar6;
  iVar2 = param_1 + iVar4;
  uVar6 = (uint)*(byte *)(iVar2 + 3) | (uint)*(byte *)(param_1 + iVar4) << 0x18 |
          (uint)*(byte *)(iVar2 + 1) << 0x10 | (uint)*(byte *)(iVar2 + 2) << 8;
  FUN_0c130d20(4,0x2cbed200,0x2cbe9948,0x2cd3fe38,uVar6);
  return uVar6;
}


