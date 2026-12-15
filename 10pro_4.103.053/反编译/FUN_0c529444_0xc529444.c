// FUN_0c529444 @ 0xc529444  (thumb)

int FUN_0c529444(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 unaff_r8;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_cr2;
  undefined4 auStack_74 [2];
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  
  iVar2 = FUN_0c4c0eac();
  if (iVar2 != 0) {
    return *(int *)(iVar2 + 0x70);
  }
  uStack_24 = 0x2cd054b0;
  uStack_20 = 0x2cc1ec98;
  uStack_2c = 0x2cc2953c;
  uStack_28 = 0x2cc29504;
  uStack_30 = 0x227;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  uVar3 = 0xc529487;
  uVar1 = FUN_0ca3dfe4(0x2cc293d8,0x227);
  coprocessor_load(0xc,in_cr2,unaff_r8);
  *(undefined1 *)(iVar2 + 0x2cc29504) = uVar1;
  uStack_20 = 0x227;
  coprocessor_storelong(0xc,in_cr2,0);
  uStack_3c = 0x2cc29504;
  uStack_40 = 0x227;
  uStack_44 = 0xfffffcfc;
  puStack_38 = auStack_18;
  uStack_34 = uVar3;
  iVar2 = FUN_0c4c0eac();
  if (iVar2 != 0) {
    return iVar2;
  }
  uStack_54 = 0x2cd054b0;
  uStack_50 = 0x2cc1ec98;
  uStack_5c = 0x2cc2953c;
  uStack_58 = 0x2cc29504;
  uStack_60 = 0x227;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  uVar4 = 0xc5294e5;
  uVar3 = FUN_0ca3dfe4(0x2cc293d8,0x227);
  coprocessor_load(0xc,in_cr2,unaff_r8);
  *(char *)(iVar2 + 0x2cc29504) = (char)uVar3;
  uStack_50 = 0x227;
  coprocessor_storelong(0xc,in_cr2,0);
  uStack_6c = 0xfffffcfc;
  puStack_68 = auStack_48;
  uStack_64 = uVar4;
  do {
    uVar4 = FUN_0c4c1b2c(uVar3);
    iVar2 = FUN_0c4c1bf8(uVar4,auStack_74);
  } while (0 < iVar2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0c4c1d40(auStack_74[0]);
  return iVar2;
}


