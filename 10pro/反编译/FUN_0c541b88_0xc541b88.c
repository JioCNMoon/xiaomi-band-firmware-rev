// FUN_0c541b88 @ 0xc541b88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c541b88(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  uint uVar8;
  int *unaff_r7;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  
  lVar11 = FUN_0c67e850();
  uVar8 = unaff_r7[2] - unaff_r4;
  uVar7 = (uint)lVar11 - uVar8;
  iVar9 = ((int)((ulonglong)lVar11 >> 0x20) - ((int)uVar8 >> 0x1f)) - (uint)((uint)lVar11 < uVar8);
  *unaff_r7 = (int)uVar8 >> 0x1f;
  iVar2 = FUN_0c67e758(uVar7,iVar9,0xe10,0);
  uVar5 = uVar7 + iVar2 * -0xe10;
  uVar7 = (iVar9 - (iVar2 * 0xe10 >> 0x1f)) - (uint)(uVar7 < (uint)(iVar2 * 0xe10));
  uVar4 = ((uVar5 & 0xfffffff) + (uVar5 >> 0x1c | uVar7 * 0x10 & 0xfffffff) + (uVar7 >> 0x18) +
          ((int)uVar7 >> 0x1f & 0xdU)) % 0xf + ((int)uVar7 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar5 - uVar4) * 0xeeeeeeef;
  uVar6 = (uint)lVar1;
  iVar9 = ((uVar7 - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4)) * -0x11111111 +
          (uVar5 - uVar4) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar9 < 0) {
    bVar10 = 0xfffffffc < uVar6;
    uVar6 = uVar6 + 3;
    iVar9 = iVar9 + (uint)bVar10;
  }
  uVar7 = uVar6 >> 2 | iVar9 << 0x1e;
  if (lVar11 == (int)uVar8) {
    FUN_0c125c38(0x2cbcdc20);
    func_0x0c4c9490();
    goto LAB_0c541c4e;
  }
  if (uVar7 == 0) {
    if (iVar2 < 1) {
      if (iVar2 == 0) {
LAB_0c541c30:
        uVar3 = FUN_0c125c38(0x2cbcdc68);
        FUN_0c12a83c(unaff_r7 + 4,uVar3,0,uVar7);
      }
      else {
        uVar3 = FUN_0c125c38(_FUN_0c541d58);
        FUN_0c12a83c(unaff_r7 + 4,uVar3,-iVar2);
      }
    }
    else {
      uVar3 = FUN_0c125c38(0x2cbcdc38);
      FUN_0c12a83c(unaff_r7 + 4,uVar3,iVar2);
    }
  }
  else if (iVar2 < 1) {
    if (iVar2 == 0) {
      if (-1 < (int)uVar7) goto LAB_0c541c30;
      uVar3 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a83c(unaff_r7 + 4,uVar3,0,-uVar7);
    }
    else {
      uVar3 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a83c(unaff_r7 + 4,uVar3,-iVar2,(uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f));
    }
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbcdc68);
    FUN_0c12a83c(unaff_r7 + 4,uVar3,iVar2,uVar7);
  }
  func_0x0c4c9490();
LAB_0c541c4e:
  if (unaff_r7[1] != 2) {
    func_0x0c4c9188();
    FUN_0c3ff898();
    return;
  }
  func_0x0c4c8628();
  func_0x0c4c8bf8();
  func_0x0c4c9188();
  FUN_0c3ff898();
  return;
}


