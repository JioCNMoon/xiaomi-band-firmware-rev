// FUN_0c753100 @ 0xc753100  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a6718) */

void FUN_0c753100(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  uint uVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = FUN_0c901054();
  uVar3 = *(byte *)(iVar2 + 0x120) ^ 1;
  uVar4 = 0x2cdda7a8;
  uVar5 = uVar3;
  FUN_0ca4ef40(6,0,0x2cc88630,0x2cc87ddc,0x2cdda7a8,uVar3);
  iVar2 = FUN_0c90147c(uVar3);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc88654,0x2cc87ddc,0x2cdda7a8,uVar5);
    return;
  }
  (*pcRam200eaea0)(1);
  iVar2 = FUN_0c8fcb78();
  if (iVar2 != 0) {
    FUN_0ca4ef40(4,0,0x2ccc3fe0,0x2ccc3704,0x2cdfb4f0,0x2cc88688);
    return;
  }
  if (cRam20116d0c == '\0') {
    iVar2 = FUN_0ca53f70(0x2cbcdc4c);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc400c,0x2ccc3704,0x2cdfb4f0);
      FUN_0ca2a488(0x2cbcdc4c);
    }
    FUN_0ca4ef40(6,0,0x2ccc4030,0x2ccc3704,0x2cdfb4f0,0x2cc88688);
    uRam20116d14 = 0x2ccc4050;
    uRam20116d0e = 0;
    uRam20116d10 = 0x2cc88688;
    FUN_0c8f1664();
    uVar1 = uRam20116d88;
    FUN_0c280a18(0x20116e38);
    FUN_0c2789f0(uRam20116d00);
    FUN_0c280bc0(0x20116e38,&UNK_0c8a58d1,86400000,0,0,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                 in_lr);
    iVar2 = FUN_0c8a4fe8(uVar1);
    if (iVar2 != 0) {
      FUN_0c8a522c(uVar1);
      FUN_0c8fa5b8();
      uRam20116eb9 = 1;
      uRam20116ea0 = FUN_0ca4fa14(0);
      uRam20116ea8 = FUN_0c8fadf4();
      uRam20116eb8 = uVar1;
    }
    uRam20116d0d = 4;
    cRam20116d0c = 1;
    uRam20116d18 = 0;
    FUN_0c280bc0(0x20116d20,&UNK_0c8a5361,0,0,0,0);
    return;
  }
  return;
}


