// FUN_0c4ded88 @ 0xc4ded88  (thumb)

void FUN_0c4ded88(int param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar6;
  int unaff_r9;
  int unaff_r10;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  *(undefined2 *)(unaff_r7 + 5) = *(undefined2 *)(param_1 + 0x1c);
  uVar4 = FUN_0c4de57c(unaff_r7[4],unaff_r7[5]);
  *(char *)(unaff_r7 + 0xd) = (char)uVar4;
  *(char *)((int)unaff_r7 + 0x35) = (char)((uint)uVar4 >> 8);
  *(char *)((int)unaff_r7 + 0x36) = (char)((uint)uVar4 >> 0x10);
  func_0x0c4c8cb8();
  if ((unaff_r8 != 0) && (unaff_r7[1] != 0)) {
    *(undefined1 *)((int)unaff_r7 + 0x1a) = *(undefined1 *)(unaff_r4 + 0x22);
    *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)(unaff_r4 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 0x1e) = *(undefined1 *)(unaff_r4 + 0x26);
    *(undefined2 *)(unaff_r7 + 7) = *(undefined2 *)(unaff_r4 + 0x24);
    uVar4 = FUN_0c4de57c(unaff_r7[6],unaff_r7[7]);
    *(char *)(unaff_r7 + 10) = (char)uVar4;
    *(char *)((int)unaff_r7 + 0x29) = (char)((uint)uVar4 >> 8);
    *(char *)((int)unaff_r7 + 0x2a) = (char)((uint)uVar4 >> 0x10);
    *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[10];
    *(char *)((int)unaff_r7 + 0x32) = (char)(unaff_r7[10] >> 0x10);
    uVar7 = unaff_r7[10];
    *unaff_r7 = (uint)*(byte *)((int)unaff_r7 + 0x2a);
    uVar5 = func_0x0c4c9448();
    unaff_r7[0xd] = uVar5;
    uVar7 = (uint)(ushort)uVar7 + *unaff_r7 * 0x10000;
    if ((uVar5 & 0xffffff) != uVar7) {
      func_0x0c4c8a70();
    }
    uVar6 = unaff_r7[1];
    *(short *)(unaff_r7 + 0xb) = (short)unaff_r7[10];
    *(char *)((int)unaff_r7 + 0x2e) = (char)(unaff_r7[10] >> 0x10);
    uVar5 = func_0x0c4c9448(uVar6,0,0x58);
    unaff_r7[0xd] = uVar5;
    if ((uVar5 & 0xffffff) != uVar7) {
      func_0x0c4c8a70(uVar6,unaff_r7[0xb],0);
    }
  }
  if (unaff_r6 != 0) {
    if (unaff_r5 < 500) {
      lVar1 = (longlong)unaff_r5;
      fVar8 = -179.0;
      fVar9 = 255.0;
    }
    else {
      lVar1 = (longlong)(unaff_r5 + -500);
      fVar9 = 76.0;
      fVar8 = 179.0;
    }
    unaff_r7[1] = (int)(fVar9 + ((float)lVar1 / 500.0) * fVar8);
    func_0x0c4c7d88();
  }
  if ((unaff_r10 != 0) && (unaff_r9 != 0)) {
    uVar3 = *(undefined2 *)(unaff_r4 + 8);
    *(undefined1 *)((int)unaff_r7 + 0x22) = *(undefined1 *)(unaff_r4 + 10);
    uVar2 = *(undefined1 *)(unaff_r4 + 0xe);
    *(undefined2 *)(unaff_r7 + 8) = uVar3;
    *(undefined1 *)((int)unaff_r7 + 0x26) = uVar2;
    *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r4 + 0xc);
    uVar4 = FUN_0c4de57c(unaff_r7[8],unaff_r7[9]);
    uVar2 = *(undefined1 *)(unaff_r4 + 0x12);
    *(char *)(unaff_r7 + 2) = (char)uVar4;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar2;
    *(undefined1 *)((int)unaff_r7 + 0x36) = *(undefined1 *)(unaff_r4 + 0x16);
    *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r4 + 0x10);
    *(undefined2 *)(unaff_r7 + 0xd) = *(undefined2 *)(unaff_r4 + 0x14);
    *(char *)((int)unaff_r7 + 10) = (char)((uint)uVar4 >> 0x10);
    *(char *)((int)unaff_r7 + 9) = (char)((uint)uVar4 >> 8);
    uVar4 = FUN_0c4de57c(unaff_r7[10],unaff_r7[0xd]);
    *(char *)(unaff_r7 + 3) = (char)uVar4;
    *(char *)((int)unaff_r7 + 0xe) = (char)((uint)uVar4 >> 0x10);
    *(char *)((int)unaff_r7 + 0xd) = (char)((uint)uVar4 >> 8);
    func_0x0c4c85c8();
    func_0x0c4c85c8();
    func_0x0c4c8540();
  }
  return;
}


