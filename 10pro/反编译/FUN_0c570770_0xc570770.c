// FUN_0c570770 @ 0xc570770  (thumb)

void FUN_0c570770(void)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  undefined1 unaff_r10;
  bool bVar11;
  
  func_0x0c4c9188();
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c9318(uVar2,0xd2,0);
  func_0x0c4c8bf8(uVar2,3);
  uVar3 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar2,uVar3,0);
  *(undefined1 *)(unaff_r7 + 0x28) = unaff_r10;
  *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 8);
  *(undefined1 *)(unaff_r7 + 0x2a) = unaff_r8;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x28),0);
  func_0x0c4c9490(uVar2,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8ef0(uVar2);
  iVar6 = *unaff_r4;
  *(undefined4 *)(unaff_r9 + 0x1c) = unaff_r5;
  func_0x0c4c8ef0(*(undefined4 *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 0x18),0x14,5);
  func_0x0c4c8980(unaff_r7 + 0x40,0);
  FUN_0c130d20(6,0x2cbdb8cc,0x2cbdac74,0x2cd37e34);
  uVar4 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0xc);
  uVar7 = *(uint *)(unaff_r7 + 0x30) - uVar4;
  uVar5 = *(int *)(unaff_r7 + 0x34) - (uint)(*(uint *)(unaff_r7 + 0x30) < uVar4);
  if ((int)uVar5 < (int)(uint)(uVar7 < 0xe10)) {
    if ((int)uVar5 < (int)(uint)(uVar7 < 0x3c)) {
      uVar3 = *(undefined4 *)(*unaff_r4 + 0x14);
      uVar2 = FUN_0c125c38(0x2cbdb964);
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
    }
    else {
      uVar4 = ((uVar7 & 0xfffffff) + (uVar7 >> 0x1c | uVar5 * 0x10 & 0xfffffff) + (uVar5 >> 0x18) +
              ((int)uVar5 >> 0x1f & 0xdU)) % 0xf + ((int)uVar5 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar7 - uVar4) * 0xeeeeeeef;
      uVar8 = (uint)lVar1;
      iVar6 = ((uVar5 - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4)) * -0x11111111 +
              (uVar7 - uVar4) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar6 < 0) {
        bVar11 = 0xfffffffc < uVar8;
        uVar8 = uVar8 + 3;
        iVar6 = iVar6 + (uint)bVar11;
      }
      uVar4 = uVar8 >> 2 | iVar6 << 0x1e;
      uVar2 = FUN_0c125c54(0x2cbdb94c,0x2cbdb94c,uVar4);
      FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar2,uVar4);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x14),0x2cb417c4,unaff_r7 + 0x40);
    }
    goto LAB_0c5708a2;
  }
  *(uint *)(unaff_r7 + 0x30) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  iVar6 = FUN_0c134990(unaff_r7 + 0x30);
  readjust_scroll(unaff_r7 + 0x38,10);
  if (*(char *)(unaff_r7 + 0x38) == '\x01') {
    iVar9 = *(int *)(iVar6 + 8);
    if (iVar9 != 0) {
      if (iVar9 < 0xc) {
        uVar2 = 0x2cbdb914;
      }
      else {
        if (iVar9 != 0xc) {
          iVar10 = iVar9 + -0xc;
        }
        else {
          iVar10 = 0xc;
        }
        uVar2 = 0x2cbdb930;
        if (iVar9 != 0xc) {
          *(int *)(iVar6 + 8) = iVar10;
        }
      }
      goto LAB_0c5709a8;
    }
    uVar2 = FUN_0c125c38(0x2cbdb914);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar2,0xc);
  }
  else {
    uVar2 = 0x2cbdb8fc;
LAB_0c5709a8:
    uVar2 = FUN_0c125c38(uVar2);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar2,*(undefined4 *)(iVar6 + 8));
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x14),unaff_r7 + 0x40);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x14),0x2cb417c4,unaff_r7 + 0x40);
LAB_0c5708a2:
  iVar6 = FUN_0c3fb834();
  if (iVar6 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0xce);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x18),0x11,
                    0xfffffffb);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),3,0xfffffff6,0x123);
  }
  if (*(int *)(unaff_r7 + 0x2c) != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


