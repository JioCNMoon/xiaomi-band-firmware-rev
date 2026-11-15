// update_page_edit_language @ 0xc180928  (thumb)

uint update_page_edit_language(undefined4 param_1)

{
  ushort *puVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_14;
  
  uVar8 = FUN_0c17faec(&uStack_14,param_1,0x2c66c038,0x1b);
  uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
  if (-1 < (int)uVar8) {
    pbVar5 = (byte *)((int)uVar8 + 0x2c66c089);
    do {
      uVar7 = uStack_14;
      bVar3 = *pbVar5 >> 6;
      uVar6 = *pbVar5 & 0x3f;
      if (uVar6 < 0x30) {
        pbVar5 = pbVar5 + 1;
      }
      else {
        pbVar2 = pbVar5 + 1;
        if (uVar6 < 0x38) {
          pbVar5 = pbVar5 + 2;
          uVar6 = ((uint)*pbVar2 | (uVar6 - 0x30) * 0x100) + 0x30;
        }
        else {
          puVar1 = (ushort *)(pbVar5 + 1);
          pbVar5 = pbVar5 + 3;
          uVar6 = ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8) | (uVar6 - 0x38) * 0x100) + 0x830;
        }
      }
      uStack_14 = uVar6 + 1 + uVar7;
      if (bVar3 < 2) {
        pbVar5 = pbVar5 + 1;
      }
    } while (uStack_14 <= uVar4);
    if (bVar3 == 1) {
      return (uint)pbVar5[-1] + (uVar4 - uVar7);
    }
    if (bVar3 != 2) {
      if (bVar3 == 0) {
        return (uint)pbVar5[-1];
      }
      return 0xe6;
    }
  }
  return 0;
}


