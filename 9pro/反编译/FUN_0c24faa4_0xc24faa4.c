// FUN_0c24faa4 @ 0xc24faa4  (thumb)

undefined4 FUN_0c24faa4(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  int unaff_r7;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  undefined4 uStack_10;
  
  bVar1 = unaff_r7 + 2 < 0;
  if (!bVar1) {
    uStack_10 = in_r3;
    if (iRam200cd334 != 0) {
      FUN_0c1c2784();
      iRam200cd334 = FUN_0c3be6a0(uRam200cd114);
    }
    FUN_0c1bba44(uRam200cd32c,1);
    FUN_0c1bbaba(iRam200cd334,1);
    uVar2 = FUN_0c1f1d60(iRam200cd334,0x200a5f50);
    return uVar2;
  }
  uVar2 = 0xc;
  if (bVar1) {
    iVar3 = FUN_0c24fab4(10);
    func_0x0c4349c0(auStack_34,0,0x24);
    puStack_24 = &UNK_0c2d08fd;
    uVar2 = FUN_0c0645e0(0x2c6ae016);
    uVar2 = wrist_wear_status_init(iVar3,5,0,uVar2);
    if (cRam200c9008 == '\v') {
      FUN_0c1b913a(*(undefined4 *)(iVar3 + 0x44),0x144);
      uVar2 = FUN_0c1bc880(*(undefined4 *)(iVar3 + 0x44));
    }
  }
  return uVar2;
}


