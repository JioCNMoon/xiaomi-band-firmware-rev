// FUN_0c9a62f8 @ 0xc9a62f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9a62f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  byte bVar10;
  int iVar11;
  
  unaff_r7[0x24] = *(undefined4 *)(unaff_r5 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r5 + 0x44);
  unaff_r7[0x25] = *(undefined4 *)(unaff_r5 + 0x40);
  unaff_r7[0x26] = uVar5;
  bVar10 = (byte)(((uint)(param_3 << 0x1b) >> 0x1f) << 3);
  if (param_3 << 0x1a < 0) {
    bVar10 = bVar10 | 1;
  }
  unaff_r7[0x1d] = unaff_r5;
  iVar3 = func_0x0ca00e08();
  unaff_r7[0x11] = iVar3;
  if (iVar3 == 0x200007d1) {
    iVar3 = func_0x0ca00e08();
    unaff_r7[0x11] = iVar3;
    if ((iVar3 == 0x1fffffff) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x33) << 0x1c))) {
      bVar10 = bVar10 | 2;
    }
  }
  *(byte *)((int)unaff_r7 + 0xcf) = bVar10;
  FUN_0c9a61c0();
  func_0x0ca01340((int)unaff_r7 + 0xce,(int)unaff_r7 + 0xcd,*(undefined4 *)(unaff_r5 + 0x34));
  uVar5 = func_0x0ca00cb8();
  unaff_r7[0x29] = uVar5;
  iVar3 = func_0x0ca003a0();
  unaff_r7[0x2a] = iVar3;
  if ((unaff_r7[0x29] != 0xffff) && (iVar3 != 0xffff)) {
    uVar5 = func_0x0ca00e08();
    *unaff_r7 = uVar5;
    uVar5 = func_0x0ca00740();
    unaff_r7[0x11] = uVar5;
    *(short *)((int)unaff_r7 + 0xaf) = (short)uVar5;
    *(char *)((int)unaff_r7 + 0xb1) = (char)((uint)uVar5 >> 0x10);
    uVar5 = func_0x0ca00e08();
    unaff_r7[0x11] = uVar5;
    *(short *)((int)unaff_r7 + 0xb2) = (short)uVar5;
    *(char *)(unaff_r7 + 0x2d) = (char)((uint)uVar5 >> 0x10);
  }
  iVar3 = (unaff_r7[0xf] - unaff_r7[0xd]) + 1;
  if ((((*(byte *)(unaff_r5 + 0x6c) & 6) == 2) && (*(byte *)((int)unaff_r7 + 0xce) - 2 < 2)) &&
     (iVar3 < *(int *)(unaff_r5 + 0x40))) {
    cVar2 = func_0x0ca00e08();
    if (cVar2 == '\x01') {
      uVar6 = 3;
    }
    else {
      uVar6 = 1;
    }
    *(undefined1 *)((int)unaff_r7 + 0xce) = uVar6;
    iVar3 = (unaff_r7[0xf] - unaff_r7[0xd]) + 1;
  }
  unaff_r7[0x13] = iVar3;
  iVar3 = 0;
  unaff_r7[0x14] = 0x7fffffff;
  unaff_r7[0x11] = 0;
  unaff_r7[0x12] = 0;
  func_0x0ca00318(unaff_r7 + 0x15,unaff_r7 + 0x1d,unaff_r7 + 0x11,&UNK_0ca65c4d);
  if ((int)unaff_r7[4] < 1) {
    iVar3 = unaff_r7[5];
  }
  else {
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      func_0x0ca006a8(*(undefined4 *)(unaff_r7[3] + iVar3));
      iVar7 = unaff_r7[4];
      iVar3 = iVar3 + 0x14;
    } while (iVar11 < iVar7);
    iVar3 = unaff_r7[5];
    if (0 < iVar7) {
      iVar11 = 0;
      do {
        iVar1 = iVar11 * 4;
        iVar11 = iVar11 + 5;
        iVar3 = iVar3 + *(int *)(*(int *)(unaff_r7[3] + iVar1) + 0x7c);
        unaff_r7[5] = iVar3;
      } while (iVar11 != iVar7 * 5);
    }
  }
  if (iVar3 == 0) {
    uVar5 = 0x124;
  }
  else {
    iVar3 = func_0x0ca00620(*unaff_r6,unaff_r7 + 5,0);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)func_0x0ca01388();
      uVar5 = puVar4[1];
      unaff_r7[1] = *puVar4;
      unaff_r7[2] = uVar5;
      uVar5 = unaff_r7[2];
      uVar8 = unaff_r7[3];
      uVar9 = unaff_r7[4];
      *puVar4 = unaff_r7[1];
      puVar4[1] = uVar5;
      puVar4[2] = uVar8;
      puVar4[3] = uVar9;
      return iVar3;
    }
    uVar5 = 0x12a;
  }
  func_0x0ca00ac0(3,0x2ccab744,uVar5,0x2cdba838);
  if (0 < (int)unaff_r7[4]) {
    iVar3 = 0;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      func_0x0ca00440(*(undefined4 *)(unaff_r7[3] + iVar3));
      iVar3 = iVar3 + 0x14;
    } while (iVar11 < (int)unaff_r7[4]);
  }
  func_0x0ca008d0(unaff_r7[3]);
  return unaff_r4;
}


