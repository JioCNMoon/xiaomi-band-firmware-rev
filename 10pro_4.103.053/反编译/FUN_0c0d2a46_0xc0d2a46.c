// FUN_0c0d2a46 @ 0xc0d2a46  (thumb)

uint FUN_0c0d2a46(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined3 uStack00000005;
  undefined1 uStack00000008;
  undefined3 uStack00000009;
  undefined1 uStack0000000c;
  byte bStack0000000e;
  byte bStack00000010;
  byte *pbStack00000011;
  
  uStack0000000c = (undefined1)param_4;
  bStack0000000e = (byte)(param_4 >> 0x10);
  uVar10 = 0;
  iVar7 = 0x1b;
  do {
    iVar7 = iVar7 + -1;
    uVar10 = uVar10 ^ 1;
  } while (iVar7 != 0);
  uStack00000005 = (undefined3)((uint)param_2 >> 8);
  uStack00000008 = (undefined1)param_3;
  uStack00000009 = (undefined3)((uint)param_3 >> 8);
  uVar4 = CONCAT13(uStack0000000c,uStack00000009);
  uVar9 = 0;
  for (uVar3 = CONCAT13(uStack00000008,uStack00000005); uVar3 != 0 || uVar4 != 0;
      uVar3 = uVar3 & uVar3 - 1) {
    uVar9 = uVar9 ^ 1;
    uVar4 = uVar4 & (uVar4 - 1) + (uint)(uVar3 != 0);
  }
  uVar3 = 0;
  for (; bStack0000000e != 0; bStack0000000e = bStack0000000e & bStack0000000e - 1) {
    uVar3 = uVar3 ^ 1;
  }
  uVar8 = 0;
  for (uVar4 = param_4 >> 0x18; uVar4 != 0; uVar4 = uVar4 & uVar4 - 1) {
    uVar8 = uVar8 ^ 1;
  }
  uVar1 = 0;
  for (uVar4 = (uint)bStack00000010; uVar4 != 0; uVar4 = uVar4 & uVar4 - 1) {
    uVar1 = uVar1 ^ 1;
  }
  uVar1 = uVar1 + uVar8 + uVar3 + uVar9 + uVar10;
  uVar10 = (uint)bStack00000010 + (param_4 >> 0x18) * 0x100 & 0xffff;
  if ((uVar10 != 0) && (pbStack00000011 != (byte *)0x0)) {
    pbVar5 = pbStack00000011;
    do {
      uVar3 = 0;
      pbVar6 = pbVar5 + 1;
      for (bVar2 = *pbVar5; bVar2 != 0; bVar2 = bVar2 & bVar2 - 1) {
        uVar3 = uVar3 ^ 1;
      }
      uVar1 = uVar1 + uVar3 & 0xff;
      pbVar5 = pbVar6;
    } while (pbStack00000011 + uVar10 != pbVar6);
  }
  return uVar1 & 1;
}


