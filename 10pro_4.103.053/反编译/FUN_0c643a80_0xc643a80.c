// FUN_0c643a80 @ 0xc643a80  (thumb)

void FUN_0c643a80(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_4f0 [7];
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 auStack_4c0 [3];
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 auStack_4a7 [256];
  undefined1 auStack_a7 [131];
  undefined *puStack_24;
  
  puVar6 = auStack_4f0;
  func_0x0c596508(param_1 + 0xdc,1);
  uRam20106898 = 0;
  uRam20106894 = 1;
  auStack_4f0[0] = uRam2cdc98e4;
  auStack_4f0[1] = uRam2cdc98e8;
  auStack_4f0[2] = uRam2cdc98ec;
  auStack_4f0[3] = uRam2cdc98f0;
  auStack_4f0[4] = uRam2cdc98f4;
  auStack_4f0[5] = uRam2cdc98f8;
  auStack_4f0[6] = uRam2cdc98fc;
  uStack_4d4 = uRam2cdc9900;
  uStack_4d0 = uRam2cdc9904;
  uStack_4cc = 0;
  uStack_4c8 = 0;
  uStack_4c4 = 0;
  func_0x0c596e18(auStack_4c0,0,0x4a0);
  uStack_4b4 = 0x2cc52a24;
  uStack_4b0 = 0x2cc52a24;
  uStack_4ac = 1;
  puStack_24 = &UNK_0c644505;
  func_0x0c596e18(auStack_a7,0,0x80);
  puVar5 = auStack_4a7;
  do {
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    puVar7 = puVar6 + 4;
    puVar6 = puVar6 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5 = puVar5 + 4;
  } while (puVar7 != auStack_4c0);
  FUN_0c8f8d24(auStack_4c0);
  return;
}


