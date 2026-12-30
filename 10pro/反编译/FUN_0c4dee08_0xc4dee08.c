// FUN_0c4dee08 @ 0xc4dee08  (thumb)

void FUN_0c4dee08(void)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar7;
  int unaff_r9;
  int unaff_r10;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = *(ushort *)(unaff_r7 + 10);
  *unaff_r7 = in_r3;
  uVar5 = func_0x0c4c9448();
  unaff_r7[0xd] = uVar5;
  uVar8 = (uint)uVar4 + *unaff_r7 * 0x10000;
  if ((uVar5 & 0xffffff) != uVar8) {
    func_0x0c4c8a70();
  }
  iVar7 = unaff_r7[1];
  *(short *)(unaff_r7 + 0xb) = (short)unaff_r7[10];
  *(char *)((int)unaff_r7 + 0x2e) = (char)((uint)unaff_r7[10] >> 0x10);
  uVar5 = func_0x0c4c9448(iVar7,0,0x58);
  unaff_r7[0xd] = uVar5;
  if ((uVar5 & 0xffffff) != uVar8) {
    func_0x0c4c8a70(iVar7,unaff_r7[0xb],0);
  }
  if (unaff_r6 != 0) {
    if (unaff_r5 < 500) {
      lVar1 = (longlong)unaff_r5;
      fVar9 = -179.0;
      fVar10 = 255.0;
    }
    else {
      lVar1 = (longlong)(unaff_r5 + -500);
      fVar10 = 76.0;
      fVar9 = 179.0;
    }
    unaff_r7[1] = (int)(fVar10 + ((float)lVar1 / 500.0) * fVar9);
    func_0x0c4c7d88();
  }
  if ((unaff_r10 != 0) && (unaff_r9 != 0)) {
    uVar3 = *(undefined2 *)(unaff_r4 + 8);
    *(undefined1 *)((int)unaff_r7 + 0x22) = *(undefined1 *)(unaff_r4 + 10);
    uVar2 = *(undefined1 *)(unaff_r4 + 0xe);
    *(undefined2 *)(unaff_r7 + 8) = uVar3;
    *(undefined1 *)((int)unaff_r7 + 0x26) = uVar2;
    *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r4 + 0xc);
    uVar6 = FUN_0c4de57c(unaff_r7[8],unaff_r7[9]);
    uVar2 = *(undefined1 *)(unaff_r4 + 0x12);
    *(char *)(unaff_r7 + 2) = (char)uVar6;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar2;
    *(undefined1 *)((int)unaff_r7 + 0x36) = *(undefined1 *)(unaff_r4 + 0x16);
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r4 + 0x10);
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r4 + 0x14);
    *(char *)((int)unaff_r7 + 10) = (char)((uint)uVar6 >> 0x10);
    *(char *)((int)unaff_r7 + 9) = (char)((uint)uVar6 >> 8);
    uVar6 = FUN_0c4de57c(unaff_r7[10],unaff_r7[0xd]);
    *(char *)(unaff_r7 + 3) = (char)uVar6;
    *(char *)((int)unaff_r7 + 0xe) = (char)((uint)uVar6 >> 0x10);
    *(char *)((int)unaff_r7 + 0xd) = (char)((uint)uVar6 >> 8);
    func_0x0c4c85c8();
    func_0x0c4c85c8();
    func_0x0c4c8540();
  }
  return;
}


