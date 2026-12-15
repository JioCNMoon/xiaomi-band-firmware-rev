// FUN_0c9d8cf8 @ 0xc9d8cf8  (thumb)

void FUN_0c9d8cf8(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  
  puVar5 = (undefined1 *)(int)cRam201273e5;
  puVar3 = (undefined1 *)(int)cRam201273e6;
  if (puVar3 == puVar5) {
    iVar1 = 3;
  }
  else {
    FUN_0c9d8c98(1,puVar5);
    iVar1 = 2;
    puVar3 = (undefined1 *)(int)cRam201273e6;
  }
  bVar6 = iVar1 << 0x1f < 0;
  if (bVar6) {
    puVar5 = (undefined1 *)0x201273e5;
  }
  if (bVar6) {
    *puVar5 = (char)puVar3;
  }
  iVar4 = iVar1 << 0x1e;
  bVar6 = iVar4 < 0;
  if (bVar6) {
    iVar4 = 0x201273e5;
  }
  if (bVar6) {
    *(char *)(iVar4 + 1) = (char)puVar3;
  }
  if ((uRam403000bc & 8) == 0) {
    uVar2 = 0;
    if (cRam201273e0 == '\0') {
      uVar7 = FUN_0c9d8c54((float)(longlong)(int)puVar3);
      uVar7 = FPToFixed(uVar7,0x20,0x20,0xe,0,3);
      uVar2 = SignedSaturate(uVar7,0x13);
      SignedDoesSaturate(uVar7,0x13);
    }
  }
  else {
    uVar2 = 0;
  }
  uRam403000b4 = uRam403000b4 & 0xffdfffff;
  FUN_0c9d8a94();
  if (iVar1 << 0x1f < 0) {
    uRam403000b4 = uRam403000b4 & 0xfff00000 | uVar2 & 0xfffff;
  }
  uRam403000b4 = uRam403000b4 | 0x200000;
  return;
}


