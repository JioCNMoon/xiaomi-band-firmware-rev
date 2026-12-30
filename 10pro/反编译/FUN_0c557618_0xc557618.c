// FUN_0c557618 @ 0xc557618  (thumb)

void FUN_0c557618(void)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  char in_ZR;
  
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  if (in_ZR == '\0') {
    uVar2 = FUN_0c556868();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined1 *)(unaff_r7 + 0x48) = 1;
    *(undefined1 *)(unaff_r7 + 0x24) = 1;
    uVar2 = func_0x0c4c7a40(0x40);
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    func_0x0c4c9520(uVar2,0,0x40);
    uVar2 = 0;
    *(undefined8 *)(unaff_r7 + 0x38) = 0;
    *(undefined1 *)(unaff_r7 + 0x40) = 1;
    *(undefined1 *)(unaff_r7 + 0x2c) = 0;
    *(undefined1 *)(unaff_r7 + 0x30) = 5;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
  }
  else {
    uVar2 = FUN_0c556868();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined1 *)(unaff_r7 + 0x48) = 1;
    *(undefined1 *)(unaff_r7 + 0x24) = 1;
    uVar2 = func_0x0c4c7a40(0x40);
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    func_0x0c4c9520(uVar2,0,0x40);
    FUN_0c130ab8(*(undefined4 *)(unaff_r7 + 0x28),iRam2011cbb4 + iRam2011cbb0 * 0xa0 + -0x9c,0x40);
    iVar3 = iRam2011cbb4;
    iVar4 = iRam2011cbb0 * 0xa0 + -0xa0;
    *(undefined1 *)(unaff_r7 + 0x2c) = 0;
    *(undefined1 *)(unaff_r7 + 0x30) = 5;
    iVar5 = iVar4 + iVar3;
    lVar1 = (ulonglong)*(uint *)(iVar3 + iVar4) * 1000;
    uVar2 = *(undefined4 *)(iVar5 + 0x90);
    *(int *)(unaff_r7 + 0x3c) = (int)((ulonglong)lVar1 >> 0x20);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(int *)(unaff_r7 + 0x38) = (int)lVar1;
    uVar2 = *(undefined4 *)(iVar5 + 0x84);
    *(undefined1 *)(unaff_r7 + 0x40) = 1;
  }
  *(undefined4 *)(unaff_r7 + 0x44) = uVar2;
  iVar3 = FUN_0c9e5204();
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cbd53ac,0x2cbd4ddc,0x2cd369a0);
  }
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    func_0x0c4c7aa8();
  }
  return;
}


