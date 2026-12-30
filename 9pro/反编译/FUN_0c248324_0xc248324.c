// FUN_0c248324 @ 0xc248324  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c248324(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  uint uVar1;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 *puStack000000c4;
  undefined4 *puStack000001b4;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *unaff_r6 = param_3;
  unaff_r6[1] = unaff_r5;
  unaff_r6[2] = unaff_r7;
  *unaff_r5 = param_4;
  unaff_r5[1] = unaff_r4;
  puVar2 = puRam00000014;
  puStack000000c4 = puRam00000010;
  uVar3 = uRam0000000c;
  *puRam00000014 = uRam0000000c;
  puVar2[1] = puStack000000c4;
  puVar2[2] = unaff_r4;
  *puStack000000c4 = param_2;
  puStack000000c4[1] = uVar3;
  puStack000000c4[2] = (uint)(puVar2 + 3) >> 0x10;
  puStack000001b4 = puStack000000c4 + 3;
  uVar1 = (uint)(puVar2 + 3) >> 0x10;
  *_FUN_0c248394 = param_2;
  puVar2 = puStack000001b4;
  uRam200cc880 = FUN_0c071170(0x58);
  func_0x0c4349c0(uRam200cc880,0,0x58,0x200cc880,puVar2,uVar1,uVar3);
  uRam200cc518 = FUN_0c3be6a0(param_2);
  uRam200cc51c = FUN_0c3be6a0(param_2);
  uRam200cc9b4 = FUN_0c0645e0(0x2c6ac338);
  FUN_0c42ae78();
  FUN_0c3be6bc(param_2,1);
  return;
}


