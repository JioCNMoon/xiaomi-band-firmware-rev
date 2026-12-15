// FUN_0c5294a4 @ 0xc5294a4  (thumb)

void FUN_0c5294a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 in_cr2;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  
  iVar1 = FUN_0c4c0eac();
  if (iVar1 != 0) {
    return;
  }
  uStack_24 = 0x2cd054b0;
  uStack_20 = 0x2cc1ec98;
  uStack_2c = 0x2cc2953c;
  uStack_28 = 0x2cc29504;
  uStack_30 = 0x227;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  uVar3 = 0xc5294e5;
  uVar2 = FUN_0ca3dfe4(0x2cc293d8,0x227);
  coprocessor_load(0xc,in_cr2,unaff_r8);
  *(char *)(iVar1 + 0x2cc29504) = (char)uVar2;
  uStack_20 = 0x227;
  coprocessor_storelong(0xc,in_cr2,0);
  uStack_3c = 0xfffffcfc;
  puStack_38 = auStack_18;
  uStack_34 = uVar3;
  do {
    uVar3 = FUN_0c4c1b2c(uVar2);
    iVar1 = FUN_0c4c1bf8(uVar3,auStack_44);
  } while (0 < iVar1);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c4c1d40(auStack_44[0]);
  return;
}


