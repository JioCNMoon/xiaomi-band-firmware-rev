// FUN_0c010110 @ 0xc010110  (thumb)

uint FUN_0c010110(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined8 param_5)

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
  undefined3 uStack_b;
  undefined1 uStack_8;
  undefined3 uStack_7;
  undefined1 uStack_4;
  byte bStack_2;
  
  uStack_4 = (undefined1)param_4;
  bStack_2 = (byte)(param_4 >> 0x10);
  uVar10 = 0;
  iVar7 = 0x1b;
  do {
    iVar7 = iVar7 + -1;
    uVar10 = uVar10 ^ 1;
  } while (iVar7 != 0);
  uStack_b = (undefined3)((uint)param_2 >> 8);
  uStack_8 = (undefined1)param_3;
  uStack_7 = (undefined3)((uint)param_3 >> 8);
  uVar4 = CONCAT13(uStack_4,uStack_7);
  uVar9 = 0;
  for (uVar3 = CONCAT13(uStack_8,uStack_b); uVar3 != 0 || uVar4 != 0; uVar3 = uVar3 & uVar3 - 1) {
    uVar9 = uVar9 ^ 1;
    uVar4 = uVar4 & (uVar4 - 1) + (uint)(uVar3 != 0);
  }
  uVar3 = 0;
  for (; bStack_2 != 0; bStack_2 = bStack_2 & bStack_2 - 1) {
    uVar3 = uVar3 ^ 1;
  }
  uVar8 = 0;
  for (uVar4 = param_4 >> 0x18; uVar4 != 0; uVar4 = uVar4 & uVar4 - 1) {
    uVar8 = uVar8 ^ 1;
  }
  uVar1 = 0;
  for (uVar4 = (uint)(byte)param_5; uVar4 != 0; uVar4 = uVar4 & uVar4 - 1) {
    uVar1 = uVar1 ^ 1;
  }
  uVar1 = uVar1 + uVar8 + uVar3 + uVar9 + uVar10;
  uVar10 = (uint)(byte)param_5 + (param_4 >> 0x18) * 0x100 & 0xffff;
  if ((uVar10 != 0) && (param_5._1_4_ != (byte *)0x0)) {
    pbVar5 = param_5._1_4_;
    do {
      uVar3 = 0;
      pbVar6 = pbVar5 + 1;
      for (bVar2 = *pbVar5; bVar2 != 0; bVar2 = bVar2 & bVar2 - 1) {
        uVar3 = uVar3 ^ 1;
      }
      uVar1 = uVar1 + uVar3 & 0xff;
      pbVar5 = pbVar6;
    } while (param_5._1_4_ + uVar10 != pbVar6);
  }
  return uVar1 & 1;
}


