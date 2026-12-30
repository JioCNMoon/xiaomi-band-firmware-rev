// FUN_0c557cb8 @ 0xc557cb8  (thumb)

void FUN_0c557cb8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  ushort uStack_168;
  int iStack_164;
  
  FUN_0c557478();
  func_0x0c4c8980(auStack_178,0,0x150);
  auStack_178[0] = 0x141012;
  uStack_168 = (ushort)iRam2011cbb0;
  uStack_170 = 0xe;
  iStack_164 = func_0x0c4c7a40(iRam2011cbb0 << 5);
  func_0x0c4c9520(iStack_164,0,iRam2011cbb0 << 5);
  FUN_0c130d20(3,0x2cbd5810,0x2cbd4ddc,0x2cd369b4,uStack_168);
  if (0 < iRam2011cbb0) {
    iVar6 = 0;
    do {
      iVar3 = iStack_164;
      uVar1 = func_0x0c4c7a40(0x40);
      iVar5 = iVar6 * 0x20;
      *(undefined4 *)(iVar3 + iVar5) = uVar1;
      func_0x0c4c9520(*(undefined4 *)(iStack_164 + iVar5),0,0x40);
      iVar3 = iRam2011cbb4;
      iVar2 = (iRam2011cbb0 + -1) - iVar6;
      iVar8 = iStack_164 + iVar5;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      iVar4 = iVar3 + iVar2 * 0xa0;
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar4 + 0x84);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0x90);
      *(undefined4 *)(iStack_164 + iVar5 + 0x10) = *(undefined4 *)(iVar3 + iVar2 * 0xa0);
      *(undefined4 *)(iStack_164 + iVar5 + 0x14) = 0;
      iVar2 = iStack_164 + iVar5;
      uVar7 = *(uint *)(iVar2 + 0x10);
      iVar3 = *(int *)(iVar2 + 0x14);
      *(uint *)(iVar2 + 0x10) = uVar7 * 1000;
      *(uint *)(iVar2 + 0x14) =
           (iVar3 + ((((iVar3 << 5 | uVar7 >> 0x1b) - iVar3) - (uint)(uVar7 * 0x20 < uVar7)) * 4 |
                    uVar7 * 0x1f >> 0x1e) + (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 |
           uVar7 * 0x7d >> 0x1d;
      iVar6 = iVar6 + 1;
      FUN_0c130ab8(*(undefined4 *)(iStack_164 + iVar5),iVar4 + 4,0x40);
      *(undefined1 *)(iStack_164 + iVar5 + 4) = 0;
      iVar3 = iRam2011cbb0;
      *(undefined1 *)(iStack_164 + iVar5 + 8) = 5;
    } while (iVar6 < iVar3);
  }
  uVar7 = (uint)uStack_168;
  FUN_0c130d20(3,0x2cbd5830,0x2cbd4ddc,0x2cd369b4,uVar7);
  iVar6 = FUN_0c9e5204(auStack_178,0);
  if (iVar6 < 0) {
    FUN_0c130d20(3,0x2cbd53ac,0x2cbd4ddc,0x2cd369b4,uVar7);
  }
  iVar6 = iStack_164;
  if (0 < iRam2011cbb0) {
    iVar2 = 0;
    iVar3 = iRam2011cbb0;
    do {
      while (iVar4 = iVar2 * 0x20, *(int *)(iVar6 + iVar4) != 0) {
        func_0x0c4c7aa8();
        iVar3 = iRam2011cbb0;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iStack_164 + iVar4) = 0;
        iVar6 = iStack_164;
        if (iVar3 <= iVar2) goto LAB_0c557e12;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
LAB_0c557e12:
  if (iVar6 != 0) {
    func_0x0c4c7aa8(iVar6);
    iStack_164 = 0;
  }
  uRam2011cb84 = 1;
  FUN_0c557a84();
  return;
}


