// FUN_0c68c4d0 @ 0xc68c4d0  (thumb)

void FUN_0c68c4d0(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 uStack_18;
  
  FUN_0c690178();
  iVar1 = FUN_0c690194();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x30))();
  }
  if (uRam200dbfb8._4_4_ != 0 || uRam200dbfb8._4_4_ < (5 < (uint)uRam200dbfb8)) {
    FUN_0c8edbd8();
    uRam200dbfb8._0_4_ = 5;
    uRam200dbfb8._4_4_ = 0;
  }
  iVar1 = FUN_0c690194();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc63260,0x2cc61a9c,0x2cdce7e0);
    uVar3 = CONCAT44(uRam200dbfb8._4_4_,(uint)uRam200dbfb8);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x24))();
    uVar3 = CONCAT44(uRam200dbfb8._4_4_,(uint)uRam200dbfb8);
    if ((iVar1 != 0) &&
       (uVar3 = CONCAT44(uRam200dbfb8._4_4_,(uint)uRam200dbfb8), *(char *)(iVar1 + 0x68) != '\0')) {
      iStack_28 = *(int *)(iVar1 + 0x74);
      iStack_24 = iStack_28 >> 0x1f;
      puStack_1c = &UNK_0c69389d;
      uStack_18 = 0;
      uStack_20 = 0;
      uVar3 = FUN_0c8ed49c(&iStack_28);
      uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
      if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
        uRam200dbfb8 = uVar3;
        FUN_0ca4ef40(3,0,0x2cc63288,0x2cc61a9c,0x2cdce7e0);
        return;
      }
    }
  }
  uRam200dbfb8._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uRam200dbfb8._0_4_ = (uint)uVar3;
  return;
}


