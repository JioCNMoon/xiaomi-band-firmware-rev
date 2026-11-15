// nuttx_audio_decode @ 0xc43fe8a  (thumb)

byte nuttx_audio_decode(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  undefined3 uStack00000005;
  undefined1 uStack00000008;
  undefined3 uStack00000009;
  undefined1 uStack0000000c;
  byte bStack0000000e;
  byte bStack00000010;
  int iStack00000011;
  
  uStack0000000c = (undefined1)param_4;
  bStack0000000e = (byte)(param_4 >> 0x10);
  iVar6 = 0;
  bVar8 = 0;
  do {
    iVar6 = iVar6 + 1;
    bVar8 = bVar8 ^ 1;
  } while (iVar6 != 0x1b);
  bVar3 = 0;
  uStack00000005 = (undefined3)((uint)param_2 >> 8);
  uStack00000008 = (undefined1)param_3;
  uStack00000009 = (undefined3)((uint)param_3 >> 8);
  uVar2 = CONCAT13(uStack0000000c,uStack00000009);
  for (uVar7 = CONCAT13(uStack00000008,uStack00000005); uVar7 != 0 || uVar2 != 0;
      uVar7 = uVar7 & uVar7 - 1) {
    bVar3 = bVar3 ^ 1;
    uVar2 = uVar2 & (uVar2 - 1) + (uint)(uVar7 != 0);
  }
  bVar4 = 0;
  for (; bStack0000000e != 0; bStack0000000e = bStack0000000e & bStack0000000e - 1) {
    bVar4 = bVar4 ^ 1;
  }
  bVar5 = 0;
  for (uVar7 = param_4 >> 0x18; uVar7 != 0; uVar7 = uVar7 & uVar7 - 1) {
    bVar5 = bVar5 ^ 1;
  }
  bVar1 = 0;
  for (uVar7 = (uint)bStack00000010; uVar7 != 0; uVar7 = uVar7 & uVar7 - 1) {
    bVar1 = bVar1 ^ 1;
  }
  bVar1 = bVar1 + bVar5 + bVar4 + bVar3 + bVar8;
  uVar7 = (uint)bStack00000010 + (param_4 >> 0x18) * 0x100 & 0xffff;
  if ((uVar7 != 0) && (iStack00000011 != 0)) {
    iVar6 = 0;
    do {
      bVar3 = 0;
      for (bVar8 = *(byte *)(iStack00000011 + iVar6); bVar8 != 0; bVar8 = bVar8 & bVar8 - 1) {
        bVar3 = bVar3 ^ 1;
      }
      iVar6 = iVar6 + 1;
      bVar1 = bVar1 + bVar3;
    } while (iVar6 < (int)uVar7);
  }
  return bVar1 & 1;
}


