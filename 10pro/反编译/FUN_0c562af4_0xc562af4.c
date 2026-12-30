// FUN_0c562af4 @ 0xc562af4  (thumb)

void FUN_0c562af4(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 uStack_18;
  
  FUN_0c130d20(6,0x2cbd7f4c,0x2cbd7a8c,0x2cd3718c);
  if (uRam200da818._4_4_ != 0 || uRam200da818._4_4_ < (5 < (uint)uRam200da818)) {
    generate_other_slots_config();
    uRam200da818._0_4_ = 5;
    uRam200da818._4_4_ = 0;
  }
  iVar2 = FUN_0c55d2bc();
  uVar1 = CONCAT44(uRam200da818._4_4_,(uint)uRam200da818);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x168) == '\0') {
      if (param_1 == 0) {
        return;
      }
      iStack_28 = 1;
      iStack_24 = 0;
    }
    else if (param_1 == 0) {
      iStack_28 = *(int *)(iVar2 + 0x174);
      iStack_24 = iStack_28 >> 0x1f;
    }
    else {
      iStack_28 = 1;
      iStack_24 = 0;
    }
    puStack_1c = &UNK_0c6223b5;
    uStack_18 = 0;
    uStack_20 = 0;
    uRam200da818 = FUN_0c980370(&iStack_28);
    uVar3 = (uint)((ulonglong)uRam200da818 >> 0x20);
    uVar1 = uRam200da818;
    if (uVar3 == 0 && (5 < (uint)uRam200da818) <= uVar3) {
      FUN_0c130d20(3,0x2cbd7f64,0x2cbd7a8c,0x2cd3718c);
      uVar1 = uRam200da818;
    }
  }
  uRam200da818._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200da818._0_4_ = (uint)uVar1;
  return;
}


