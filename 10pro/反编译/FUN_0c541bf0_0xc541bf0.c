// FUN_0c541bf0 @ 0xc541bf0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c541bf0(int param_1,int param_2,int param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  int iVar5;
  bool bVar6;
  
  uVar3 = (param_3 - param_1) + unaff_r4;
  lVar1 = (ulonglong)(param_4 - uVar3) * 0xeeeeeeef;
  uVar4 = (uint)lVar1;
  iVar5 = ((param_2 - ((int)uVar3 >> 0x1f)) - (uint)(param_4 < uVar3)) * -0x11111111 +
          in_r12 * (param_4 - uVar3) + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar5 < 0) {
    bVar6 = 0xfffffffc < uVar4;
    uVar4 = uVar4 + 3;
    iVar5 = iVar5 + (uint)bVar6;
  }
  uVar3 = uVar4 >> 2 | iVar5 << 0x1e;
  if (unaff_r8 == unaff_r5 >> 0x1f && unaff_r9 == unaff_r5) {
    FUN_0c125c38(0x2cbcdc20);
    func_0x0c4c9490();
    goto LAB_0c541c4e;
  }
  if (uVar3 == 0) {
    if (unaff_r11 < 1) {
      if (unaff_r11 == 0) {
LAB_0c541c30:
        uVar2 = FUN_0c125c38(0x2cbcdc68);
        FUN_0c12a83c(unaff_r7 + 0x10,uVar2,0,uVar3);
      }
      else {
        uVar2 = FUN_0c125c38(_FUN_0c541d58);
        FUN_0c12a83c(unaff_r7 + 0x10,uVar2,-unaff_r11);
      }
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbcdc38);
      FUN_0c12a83c(unaff_r7 + 0x10,uVar2);
    }
  }
  else if (unaff_r11 < 1) {
    if (unaff_r11 == 0) {
      if (-1 < (int)uVar3) goto LAB_0c541c30;
      uVar2 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a83c(unaff_r7 + 0x10,uVar2);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbcdc80);
      FUN_0c12a83c(unaff_r7 + 0x10,uVar2,-unaff_r11,(uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f));
    }
  }
  else {
    uVar2 = FUN_0c125c38(0x2cbcdc68);
    FUN_0c12a83c(unaff_r7 + 0x10,uVar2);
  }
  func_0x0c4c9490();
LAB_0c541c4e:
  if (*(int *)(unaff_r7 + 4) != 2) {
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


