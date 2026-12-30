// FUN_0c1f7fe8 @ 0xc1f7fe8  (thumb)

void FUN_0c1f7fe8(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int unaff_r7;
  uint uVar6;
  uint uVar7;
  
  FUN_0c433d7a();
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  FUN_0c1f1f64();
  uVar7 = (uint)uRam200ba45a;
  *(uint *)(unaff_r7 + 0x30) = uVar7;
  FUN_0c1f1f64();
  uVar6 = (uint)uRam200ba45c;
  cVar1 = *(char *)(unaff_r5 + 0x140);
  *(uint *)(unaff_r7 + 0x34) = uVar6;
  if (cVar1 == '\0') {
    FUN_0c1f1f64();
    uVar5 = (uint)uRam200ba464;
  }
  else {
    FUN_0c1f1f64();
    uVar5 = (uint)bRam200ba466;
  }
  cVar1 = *(char *)(unaff_r5 + 0x140);
  uVar2 = *(uint *)(unaff_r5 + 4);
  uVar3 = *(uint *)(unaff_r5 + 0x70);
  *(uint *)(unaff_r7 + 0x38) = uVar5;
  if (cVar1 == '\0') {
    uVar4 = *(uint *)(unaff_r5 + 0x148);
  }
  else {
    uVar4 = *(uint *)(unaff_r5 + 0xdc);
  }
  uVar5 = uVar5 * 3;
  uVar7 = uVar7 * 3;
  uVar6 = uVar6 * 3;
  if (uVar7 <= uVar2) {
    *(uint *)(unaff_r7 + 0x58) = uVar7;
  }
  if (uVar2 < uVar7) {
    *(uint *)(unaff_r7 + 0x58) = uVar2;
  }
  if (uVar6 <= uVar3) {
    *(uint *)(unaff_r7 + 0x5c) = uVar6;
  }
  if (uVar3 < uVar6) {
    *(uint *)(unaff_r7 + 0x5c) = uVar3;
  }
  if (uVar5 <= uVar4) {
    *(uint *)(unaff_r7 + 0x60) = uVar5;
  }
  if (uVar4 < uVar5) {
    *(uint *)(unaff_r7 + 0x60) = uVar4;
  }
  FUN_0c433fae();
  FUN_0c433fc4();
  FUN_0c1f0008();
  return;
}


