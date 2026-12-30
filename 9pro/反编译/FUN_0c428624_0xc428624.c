// FUN_0c428624 @ 0xc428624  (thumb)

void FUN_0c428624(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool bVar6;
  
  func_0x0c4349c0();
  if (unaff_r8 == 1) {
    uVar4 = 0x640;
    uVar3 = 0x780;
  }
  else if (unaff_r6 == 0) {
    uVar4 = 0x30;
    uVar3 = 0x60;
  }
  else {
    uVar4 = 0xa0;
    uVar3 = 0xa0;
  }
  *unaff_r4 = uVar4;
  uVar1 = *(undefined1 *)(unaff_r7 + 0x18);
  unaff_r4[1] = uVar3;
  *(undefined1 *)(unaff_r4 + 7) = uVar1;
  *(char *)(unaff_r4 + 2) = (char)unaff_r6;
  iVar5 = *piRam200d4e84;
  if ((int)((uint)*(byte *)(iVar5 + 0x37) << 0x1f) < 0) {
    bVar2 = *(byte *)(iVar5 + 0x2d) & 3;
    bVar6 = bVar2 == 3;
    if (bVar6) {
      bVar2 = *(byte *)((int)unaff_r4 + 0xd) | 1;
    }
    if (bVar6) {
      *(byte *)((int)unaff_r4 + 0xd) = bVar2;
    }
  }
  if (*(char *)(iVar5 + 0x2f) < '\0') {
    bVar2 = *(byte *)(iVar5 + 0x30) & 3;
    bVar6 = bVar2 == 3;
    if (bVar6) {
      bVar2 = *(byte *)((int)unaff_r4 + 0xd) | 2;
    }
    if (bVar6) {
      *(byte *)((int)unaff_r4 + 0xd) = bVar2;
    }
  }
  if (((*(byte *)(iVar5 + 0x36) & 0x60) == 0x60) &&
     ((int)((uint)*(byte *)(iVar5 + 0x36) << 0x18) < 0)) {
    bVar2 = *(byte *)((int)unaff_r4 + 0xd) | 4;
  }
  else {
    if (*(byte *)((int)unaff_r4 + 0xd) != 0) goto LAB_0c4285dc;
    bVar2 = 7;
  }
  *(byte *)((int)unaff_r4 + 0xd) = bVar2;
LAB_0c4285dc:
  uVar1 = FUN_0c314288();
  *(undefined1 *)((int)unaff_r4 + 5) = uVar1;
  FUN_0c314230();
  FUN_0c310e10();
  FUN_0c312aa4();
  return;
}


