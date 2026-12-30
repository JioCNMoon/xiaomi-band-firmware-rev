// FUN_0c26cbc4 @ 0xc26cbc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26cbc4(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c06b0e8(6,0x2c6b7f7a,0x2c6bf31a,0x2c6b8f67);
  if (iRam200cd9ac != 0) {
    FUN_0c1dbae8();
    *(byte *)(iRam200cd9ac + 0x14) = *(byte *)(iRam200cd9ac + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  FUN_0c25a920(0x60);
  uVar2 = FUN_0c2606ac(0xc);
  cVar1 = FUN_0c2606ac(1);
  iVar3 = FUN_0c27a9f8(uVar2);
  if ((iVar3 != 0) && (cVar1 != '\x02')) {
    FUN_0c25a920(0x42);
    FUN_0c258900(0x42);
  }
  iVar3 = FUN_0c2606c8();
  if (iVar3 == 0) {
    FUN_0c06b0e8(4,0x2c6b7f91,0x2c6bf31a,0x2c6b8f67);
  }
  else {
    FUN_0c258900(0x60);
  }
  uRam200cb410 = 1;
  *_FUN_0c26cc64 = 0;
  if (cRam200cb78c != '\0') {
    quinticInOut();
  }
  return;
}


