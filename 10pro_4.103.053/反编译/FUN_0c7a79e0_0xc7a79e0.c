// FUN_0c7a79e0 @ 0xc7a79e0  (thumb)

void FUN_0c7a79e0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_a0 [120];
  undefined2 uStack_28;
  
  FUN_0c7a60c4();
  FUN_0c7a5f84();
  FUN_0c7a78c8();
  if (iRam20111f14 == 0) {
    iRam20111f14 = FUN_0c8ee548(0x2ce0a838,0,0xc7a7645);
  }
  iVar1 = FUN_0c28756c(0x2ce0a838,0);
  if (iVar1 < 0) {
    return;
  }
  uVar3 = (uint)uRam2ce0a83c;
  uVar2 = FUN_0c28759c(iVar1,auStack_a0,uVar3);
  if (uVar2 == uVar3) {
    FUN_0c7a7418(auStack_a0);
    FUN_0ca4ef40(6,0,0x2cc99fe8,0x2cc91f4c,0x2cde3c10,uStack_28);
  }
  FUN_0c2874e0(iVar1);
  return;
}


