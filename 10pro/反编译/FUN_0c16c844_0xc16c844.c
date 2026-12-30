// FUN_0c16c844 @ 0xc16c844  (thumb)

void FUN_0c16c844(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  
  puVar5 = (undefined1 *)(int)cRam200fe47d;
  puVar3 = (undefined1 *)(int)cRam200fe47e;
  if (puVar3 == puVar5) {
    iVar1 = 3;
  }
  else {
    FUN_0c16c7e4(1,puVar5);
    iVar1 = 2;
    puVar3 = (undefined1 *)(int)cRam200fe47e;
  }
  bVar6 = iVar1 << 0x1f < 0;
  if (bVar6) {
    puVar5 = (undefined1 *)0x200fe47d;
  }
  if (bVar6) {
    *puVar5 = (char)puVar3;
  }
  iVar4 = iVar1 << 0x1e;
  bVar6 = iVar4 < 0;
  if (bVar6) {
    iVar4 = 0x200fe47d;
  }
  if (bVar6) {
    *(char *)(iVar4 + 1) = (char)puVar3;
  }
  if ((uRam403000bc & 8) == 0) {
    uVar2 = 0;
    if (cRam200fe478 == '\0') {
      uVar7 = FUN_0c16c7a0((float)(longlong)(int)puVar3);
      uVar7 = FPToFixed(uVar7,0x20,0x20,0xe,0,3);
      uVar2 = SignedSaturate(uVar7,0x13);
      SignedDoesSaturate(uVar7,0x13);
    }
  }
  else {
    uVar2 = 0;
  }
  uRam403000b4 = uRam403000b4 & 0xffdfffff;
  FUN_0c16c5e0();
  if (iVar1 << 0x1f < 0) {
    uRam403000b4 = uRam403000b4 & 0xfff00000 | uVar2 & 0xfffff;
  }
  uRam403000b4 = uRam403000b4 | 0x200000;
  return;
}


