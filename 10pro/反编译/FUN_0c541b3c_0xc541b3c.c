// FUN_0c541b3c @ 0xc541b3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c541b3c(void)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  uint uVar9;
  int *unaff_r7;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar2,0x200007d1,0x20);
  func_0x0c4c9188(uVar2,1,0x1e,0x8a);
  func_0x0c4c8980(unaff_r7 + 4,0,0x20);
  FUN_0c1349c4(unaff_r7 + 2);
  iVar3 = FUN_0c134b24();
  lVar12 = FUN_0c67e850((*(float *)(unaff_r4 + 0x2c) * 10.0 * 3600.0) / 10.0);
  uVar9 = unaff_r7[2] - iVar3;
  uVar8 = (uint)lVar12 - uVar9;
  iVar10 = ((int)((ulonglong)lVar12 >> 0x20) - ((int)uVar9 >> 0x1f)) - (uint)((uint)lVar12 < uVar9);
  *unaff_r7 = (int)uVar9 >> 0x1f;
  iVar3 = FUN_0c67e758(uVar8,iVar10,0xe10,0);
  uVar6 = uVar8 + iVar3 * -0xe10;
  uVar8 = (iVar10 - (iVar3 * 0xe10 >> 0x1f)) - (uint)(uVar8 < (uint)(iVar3 * 0xe10));
  uVar5 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18) +
          ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar6 - uVar5) * 0xeeeeeeef;
  uVar7 = (uint)lVar1;
  iVar10 = ((uVar8 - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5)) * -0x11111111 +
           (uVar6 - uVar5) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar10 < 0) {
    bVar11 = 0xfffffffc < uVar7;
    uVar7 = uVar7 + 3;
    iVar10 = iVar10 + (uint)bVar11;
  }
  uVar8 = uVar7 >> 2 | iVar10 << 0x1e;
  if (lVar12 == (int)uVar9) {
    uVar4 = FUN_0c125c38(0x2cbcdc20);
    func_0x0c4c9490(uVar2,uVar4);
    goto LAB_0c541c4e;
  }
  if (uVar8 == 0) {
    if (iVar3 < 1) {
      if (iVar3 == 0) {
LAB_0c541c30:
        uVar4 = FUN_0c125c38(0x2cbcdc68);
        FUN_0c12a83c(unaff_r7 + 4,uVar4,0,uVar8);
      }
      else {
        uVar4 = FUN_0c125c38(_FUN_0c541d58);
        FUN_0c12a83c(unaff_r7 + 4,uVar4,-iVar3);
      }
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbcdc38);
      FUN_0c12a83c(unaff_r7 + 4,uVar4,iVar3);
    }
  }
  else if (iVar3 < 1) {
    if (iVar3 == 0) {
      if (-1 < (int)uVar8) goto LAB_0c541c30;
      uVar4 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a83c(unaff_r7 + 4,uVar4,0,-uVar8);
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a83c(unaff_r7 + 4,uVar4,-iVar3,(uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f));
    }
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbcdc68);
    FUN_0c12a83c(unaff_r7 + 4,uVar4,iVar3,uVar8);
  }
  func_0x0c4c9490(uVar2,unaff_r7 + 4);
LAB_0c541c4e:
  if (unaff_r7[1] != 2) {
    func_0x0c4c9188(uVar2,1,0x15,0x65);
    FUN_0c3ff898(uVar2,0x2010d000,0xb2,0);
    return;
  }
  func_0x0c4c8628(uVar2,0x5f,0x25);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c9188(uVar2,1,0xcd,0x41);
  FUN_0c3ff898(uVar2,0x2010cec8,0xcc,0);
  return;
}


