// FUN_0cb3e01e @ 0xcb3e01e  (thumb)

void FUN_0cb3e01e(byte *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0cb3e000(*(undefined4 *)(param_3 + (param_4 + 0x3fffffff) * 4));
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar4 = 0;
  iVar6 = 0;
  pbVar7 = param_1 + ((int)uVar8 + uVar2 + param_4 * 0x20 + -0x21) / uVar2;
  while (pbVar7 != param_1) {
    iVar5 = iVar6 * 4;
    uVar1 = uVar4 & 0xff;
    uVar4 = uVar4 + uVar2;
    bVar3 = (byte)(*(uint *)(param_3 + iVar6 * 4) >> uVar1);
    if ((0x1f < uVar4) && (iVar6 = iVar6 + 1, iVar6 < param_4)) {
      uVar4 = uVar4 - 0x20;
      bVar3 = bVar3 | (byte)(*(int *)(iVar5 + param_3 + 4) << (uVar2 - uVar4 & 0xff));
    }
    pbVar7 = pbVar7 + -1;
    *pbVar7 = bVar3 & (char)(1 << (uVar2 & 0xff)) - 1U;
  }
  return;
}


