// buffersize @ 0xc4c05e8  (thumb)

void buffersize(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint auStack_30 [3];
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (uRam200d4910._4_4_ != 0 || uRam200d4910._4_4_ < (5 < (uint)uRam200d4910)) {
    generate_other_slots_config
              ((uint)uRam200d4910,uRam200d4910._4_4_,uRam200d4910._4_4_ - (5 >= (uint)uRam200d4910))
    ;
    uRam200d4910._0_4_ = 5;
    uRam200d4910._4_4_ = 0;
  }
  if (param_1 != 0) {
    iVar1 = FUN_0c4cd128();
    if (iVar1 != 0) {
      uVar3 = FUN_0c4cd148();
      FUN_0c130d20(4,0x2cbb20ec,0x2cb7aa24,0x2cd2711c,param_1,uVar3);
      param_1 = uVar3 & 0xffff;
    }
    uVar2 = FUN_0c131664(0);
    FUN_0c130d20(6,0x2cbb211c,0x2cb7aa24,0x2cd2711c,param_1,uVar2);
    auStack_30[1] = 0;
    puStack_24 = &UNK_0c5802f5;
    uStack_20 = 0;
    auStack_30[2] = 0;
    uStack_1c = 0;
    auStack_30[0] = param_1;
    uRam200d4910 = FUN_0c980370(auStack_30);
    return;
  }
  return;
}


