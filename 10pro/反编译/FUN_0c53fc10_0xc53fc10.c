// FUN_0c53fc10 @ 0xc53fc10  (thumb)

void FUN_0c53fc10(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  int iStack_188;
  undefined4 uStack_184;
  undefined1 auStack_17c [32];
  undefined1 auStack_15c [12];
  int iStack_150;
  int iStack_14c;
  undefined1 auStack_130 [64];
  undefined1 auStack_f0 [204];
  
  FUN_0c53fb3c(auStack_15c);
  iStack_188 = 0;
  uStack_184 = 0;
  FUN_0c131664(&iStack_188);
  FUN_0c1349c4(&iStack_188);
  iVar2 = FUN_0c134b24();
  lVar11 = FUN_0c67e850((*(float *)(*(int *)(iRam20119cec + 0xc) + 0x2c) * 10.0 * 3600.0) / 10.0);
  uVar7 = iStack_188 - iVar2;
  uVar9 = (uint)lVar11 - uVar7;
  iVar8 = ((int)((ulonglong)lVar11 >> 0x20) - ((int)uVar7 >> 0x1f)) - (uint)((uint)lVar11 < uVar7);
  iVar2 = FUN_0c67e758(uVar9,iVar8,0xe10,0);
  uVar4 = uVar9 + iVar2 * -0xe10;
  uVar9 = (iVar8 - (iVar2 * 0xe10 >> 0x1f)) - (uint)(uVar9 < (uint)(iVar2 * 0xe10));
  uVar6 = ((uVar4 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar4 & 0xfffffff) + (uVar9 >> 0x18) +
          ((int)uVar9 >> 0x1f & 0xdU)) % 0xf + ((int)uVar9 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar4 - uVar6) * 0xeeeeeeef;
  uVar5 = (uint)lVar1;
  iVar8 = ((uVar9 - ((int)uVar6 >> 0x1f)) - (uint)(uVar4 < uVar6)) * -0x11111111 +
          (uVar4 - uVar6) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar8 < 0) {
    bVar10 = 0xfffffffc < uVar5;
    uVar5 = uVar5 + 3;
    iVar8 = iVar8 + (uint)bVar10;
  }
  uVar4 = uVar5 >> 2 | iVar8 << 0x1e;
  func_0x0c4c8980(auStack_17c,0,0x20);
  func_0x0c4c8980(auStack_130,0,0x40);
  func_0x0c4c8980(auStack_f0,0,200);
  uVar9 = FUN_0c3fb858();
  if ((uVar9 < 2) ||
     ((uVar9 = uVar9 - 9 & 0xff, uVar9 < 0x1d && ((int)((0x10388101U >> uVar9) << 0x1f) < 0)))) {
    uVar3 = FUN_0c125c38(uRam2cd2fb20);
    FUN_0c12a8bc(auStack_130,0x40,uVar3,iStack_14c + 1,iStack_150);
    iVar8 = iStack_150;
  }
  else {
    uVar3 = FUN_0c125c38(uRam2cd2fb20);
    iVar8 = iStack_14c + 1;
    FUN_0c12a8bc(auStack_130,0x40,uVar3,iStack_150,iVar8);
  }
  if (lVar11 == (int)uVar7) {
    uVar3 = FUN_0c125c38(0x2cbcdc20);
    FUN_0c12a8bc(auStack_17c,0x20,0x2cb417c4,uVar3,iVar8);
    goto LAB_0c53fd84;
  }
  if (uVar4 == 0) {
    if (0 < iVar2) {
      uVar3 = FUN_0c125c38(0x2cbcdc38);
      FUN_0c12a8bc(auStack_17c,0x20,uVar3,iVar2,iVar8);
      goto LAB_0c53fd84;
    }
    if (iVar2 != 0) {
      uVar3 = FUN_0c125c38(0x2cbcdc50);
      FUN_0c12a8bc(auStack_17c,0x20,uVar3,-iVar2,iVar8);
      goto LAB_0c53fd84;
    }
  }
  else {
    if (0 < iVar2) {
      uVar3 = FUN_0c125c38(0x2cbcdc68);
      FUN_0c12a8bc(auStack_17c,0x20,uVar3,iVar2,uVar4);
      goto LAB_0c53fd84;
    }
    if (iVar2 != 0) {
      uVar3 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a8bc(auStack_17c,0x20,uVar3,-iVar2,(uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
      goto LAB_0c53fd84;
    }
    if ((int)uVar4 < 0) {
      uVar3 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a8bc(auStack_17c,0x20,uVar3,0,-uVar4);
      goto LAB_0c53fd84;
    }
  }
  uVar3 = FUN_0c125c38(0x2cbcdc68);
  FUN_0c12a8bc(auStack_17c,0x20,uVar3,0,uVar4);
LAB_0c53fd84:
  FUN_0c12a8bc(auStack_f0,200,0x2cb93d6c,auStack_130,auStack_17c);
  func_0x0c4c9490(*(undefined4 *)(iRam20119cec + 8),auStack_f0);
  return;
}


