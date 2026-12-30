// FUN_0c541b98 @ 0xc541b98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c541b98(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r5;
  int *unaff_r7;
  int iVar9;
  bool bVar10;
  
  uVar8 = param_1 - unaff_r5;
  iVar1 = (int)unaff_r5 >> 0x1f;
  iVar9 = (param_2 - iVar1) - (uint)(param_1 < unaff_r5);
  *unaff_r7 = iVar1;
  iVar3 = FUN_0c67e758(uVar8,iVar9,param_3,0);
  uVar6 = uVar8 + iVar3 * -0xe10;
  uVar8 = (iVar9 - (iVar3 * 0xe10 >> 0x1f)) - (uint)(uVar8 < (uint)(iVar3 * 0xe10));
  uVar5 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18) +
          ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
  lVar2 = (ulonglong)(uVar6 - uVar5) * 0xeeeeeeef;
  uVar7 = (uint)lVar2;
  iVar9 = ((uVar8 - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5)) * -0x11111111 +
          (uVar6 - uVar5) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
  if (iVar9 < 0) {
    bVar10 = 0xfffffffc < uVar7;
    uVar7 = uVar7 + 3;
    iVar9 = iVar9 + (uint)bVar10;
  }
  uVar8 = uVar7 >> 2 | iVar9 << 0x1e;
  if (param_2 == iVar1 && param_1 == unaff_r5) {
    FUN_0c125c38(0x2cbcdc20);
    func_0x0c4c9490();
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


