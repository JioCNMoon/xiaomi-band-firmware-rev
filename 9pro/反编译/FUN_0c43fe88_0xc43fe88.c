// FUN_0c43fe88 @ 0xc43fe88  (thumb)

byte FUN_0c43fe88(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined8 param_5)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  undefined3 uStack_b;
  undefined1 uStack_8;
  undefined3 uStack_7;
  undefined1 uStack_4;
  byte bStack_2;
  
  uStack_4 = (undefined1)param_4;
  bStack_2 = (byte)(param_4 >> 0x10);
  iVar6 = 0;
  bVar8 = 0;
  do {
    iVar6 = iVar6 + 1;
    bVar8 = bVar8 ^ 1;
  } while (iVar6 != 0x1b);
  bVar3 = 0;
  uStack_b = (undefined3)((uint)param_2 >> 8);
  uStack_8 = (undefined1)param_3;
  uStack_7 = (undefined3)((uint)param_3 >> 8);
  uVar2 = CONCAT13(uStack_4,uStack_7);
  for (uVar7 = CONCAT13(uStack_8,uStack_b); uVar7 != 0 || uVar2 != 0; uVar7 = uVar7 & uVar7 - 1) {
    bVar3 = bVar3 ^ 1;
    uVar2 = uVar2 & (uVar2 - 1) + (uint)(uVar7 != 0);
  }
  bVar4 = 0;
  for (; bStack_2 != 0; bStack_2 = bStack_2 & bStack_2 - 1) {
    bVar4 = bVar4 ^ 1;
  }
  bVar5 = 0;
  for (uVar7 = param_4 >> 0x18; uVar7 != 0; uVar7 = uVar7 & uVar7 - 1) {
    bVar5 = bVar5 ^ 1;
  }
  bVar1 = 0;
  for (uVar7 = (uint)(byte)param_5; uVar7 != 0; uVar7 = uVar7 & uVar7 - 1) {
    bVar1 = bVar1 ^ 1;
  }
  bVar1 = bVar1 + bVar5 + bVar4 + bVar3 + bVar8;
  uVar7 = (uint)(byte)param_5 + (param_4 >> 0x18) * 0x100 & 0xffff;
  if ((uVar7 != 0) && (param_5._1_4_ != 0)) {
    iVar6 = 0;
    do {
      bVar3 = 0;
      for (bVar8 = *(byte *)(param_5._1_4_ + iVar6); bVar8 != 0; bVar8 = bVar8 & bVar8 - 1) {
        bVar3 = bVar3 ^ 1;
      }
      iVar6 = iVar6 + 1;
      bVar1 = bVar1 + bVar3;
    } while (iVar6 < (int)uVar7);
  }
  return bVar1 & 1;
}


