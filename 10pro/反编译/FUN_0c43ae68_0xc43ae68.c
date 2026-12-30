// FUN_0c43ae68 @ 0xc43ae68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43ae68(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  pbVar3 = (byte *)FUN_0c43a138();
  bVar2 = (byte)param_1;
  *pbVar3 = bVar2;
  pbVar3 = _FUN_0c43aee0;
  if (param_1 == 0) {
    iVar4 = FUN_0c43a138();
    iVar5 = FUN_0c43a138();
    pbVar3 = _FUN_0c43aee0;
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 4);
    iVar4 = FUN_0c43a138();
    bVar1 = *pbVar3;
    *(byte *)(iVar4 + 0xc) = bVar2;
    if (bVar1 != 0) {
      FUN_0c4033fc(0x200000);
      *pbVar3 = bVar2;
    }
  }
  else {
    uStack_1c = (uint)*_FUN_0c43aee0;
    if (param_1 != uStack_1c) {
      if (uStack_1c == 0) {
        uStack_28 = 0x2cb94a84;
        uStack_30 = 0x300200000;
        puStack_24 = &UNK_0c4c3319;
        puStack_20 = &UNK_0c4c32ed;
        uStack_18 = uStack_1c;
        uStack_14 = uStack_1c;
        Waitobj(&uStack_30);
        *pbVar3 = bVar2;
      }
      else {
        *_FUN_0c43aee0 = bVar2;
      }
    }
  }
  return;
}


