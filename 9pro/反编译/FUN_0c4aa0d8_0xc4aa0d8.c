// FUN_0c4aa0d8 @ 0xc4aa0d8  (thumb)

void FUN_0c4aa0d8(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  
  puVar5 = (undefined1 *)(int)cRam200e9e5c;
  puVar2 = (undefined1 *)(int)cRam200e9e5d;
  if (puVar2 == puVar5) {
    iVar1 = 3;
  }
  else {
    FUN_0c4aa078(1,puVar5);
    iVar1 = 2;
    puVar2 = (undefined1 *)(int)cRam200e9e5d;
  }
  bVar6 = iVar1 << 0x1f < 0;
  if (bVar6) {
    puVar5 = (undefined1 *)0x200e9e5c;
  }
  if (bVar6) {
    *puVar5 = (char)puVar2;
  }
  iVar3 = iVar1 << 0x1e;
  bVar6 = iVar3 < 0;
  if (bVar6) {
    iVar3 = 0x200e9e5c;
  }
  if (bVar6) {
    *(char *)(iVar3 + 1) = (char)puVar2;
  }
  if ((uRam403000bc & 8) == 0) {
    uVar4 = 0;
    if (cRam200e9e4c == '\0') {
      uVar7 = FUN_0c4aa034((float)(longlong)(int)puVar2);
      uVar7 = FPToFixed(uVar7,0x20,0x20,0xe,0,3);
      uVar4 = SignedSaturate(uVar7,0x13);
      SignedDoesSaturate(uVar7,0x13);
    }
  }
  else {
    uVar4 = 0;
  }
  uRam403000b4 = uRam403000b4 & 0xffdfffff;
  FUN_0c4a9e58();
  if (iVar1 << 0x1f < 0) {
    uRam403000b4 = uRam403000b4 & 0xfff00000 | uVar4 & 0xfffff;
  }
  uRam403000b4 = uRam403000b4 | 0x200000;
  return;
}


