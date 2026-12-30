// FUN_0c4360dc @ 0xc4360dc  (thumb)

void FUN_0c4360dc(void)

{
  undefined8 uVar1;
  uint uVar2;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 uStack_18;
  
  FUN_0c06b0e8(6,0x2c76e21b,0x2c6d019a,0x2c76fd8c);
  if (uRam200ade18._4_4_ != 0 || uRam200ade18._4_4_ < (5 < (uint)uRam200ade18)) {
    dateYearDigit2();
    uRam200ade18._0_4_ = 5;
    uRam200ade18._4_4_ = 0;
  }
  uVar1 = CONCAT44(uRam200ade18._4_4_,(uint)uRam200ade18);
  if ((iRam200cf018 != 0) &&
     (uVar1 = CONCAT44(uRam200ade18._4_4_,(uint)uRam200ade18),
     *(char *)(iRam200cf018 + 0x168) != '\0')) {
    iStack_28 = *(int *)(iRam200cf018 + 0x174);
    iStack_24 = iStack_28 >> 0x1f;
    uStack_18 = 0;
    uStack_20 = 0;
    puStack_1c = &UNK_0c328bb9;
    uRam200ade18 = timeHour12H(&iStack_28);
    uVar2 = (uint)((ulonglong)uRam200ade18 >> 0x20);
    uVar1 = uRam200ade18;
    if (uVar2 == 0 && (5 < (uint)uRam200ade18) <= uVar2) {
      FUN_0c06b0e8(3,0x2c76e233,0x2c6d019a,0x2c76fd8c);
      uVar1 = uRam200ade18;
    }
  }
  uRam200ade18._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200ade18._0_4_ = (uint)uVar1;
  return;
}


