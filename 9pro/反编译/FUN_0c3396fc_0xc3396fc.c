// FUN_0c3396fc @ 0xc3396fc  (thumb)

void FUN_0c3396fc(int param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint uVar6;
  uint uVar7;
  
  uVar6 = unaff_r4;
  for (uVar7 = unaff_r4; (int)uVar7 < unaff_r5; uVar7 = uVar7 + 1) {
    uVar5 = 0;
    bVar2 = *(byte *)(unaff_r6 + uVar7);
    do {
      uVar4 = uVar5 & 0xff;
      uVar1 = uVar5 & 0xff;
      uVar3 = uVar6 & 0xff;
      uVar6 = uVar6 + 1 & 0xff;
      uVar5 = uVar5 + 1;
      *(byte *)(param_1 + unaff_r4) =
           *(byte *)(param_1 + unaff_r4) |
           (byte)(((int)(1 << uVar4 & (uint)bVar2) >> uVar1) << uVar3);
      if (uVar6 == 8) {
        uVar6 = 0;
        unaff_r4 = unaff_r4 + 1;
      }
    } while (uVar5 != 8);
    bVar2 = *(char *)(unaff_r8 + uVar7) << uVar6;
    uVar6 = uVar6 + 1 & 0xff;
    *(byte *)(param_1 + unaff_r4) = bVar2 | *(byte *)(param_1 + unaff_r4);
    if (uVar6 == 8) {
      uVar6 = 0;
      unaff_r4 = unaff_r4 + 1;
    }
  }
  return;
}


