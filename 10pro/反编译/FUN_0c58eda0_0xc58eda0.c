// FUN_0c58eda0 @ 0xc58eda0  (thumb)

void FUN_0c58eda0(void)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  bool bVar10;
  
  iVar8 = *(int *)(unaff_r7 + 0x54);
  FUN_0c131664(unaff_r7 + 0x58);
  func_0x0c4c8980(unaff_r7 + 0x68,0,0x20);
  FUN_0c130d20(6,0x2cbe1cf8,0x2cbe1b98,0x2cd3bfb8);
  uVar5 = *(uint *)(iVar8 + 0xc);
  uVar9 = *(uint *)(unaff_r7 + 0x58) - uVar5;
  uVar3 = *(int *)(unaff_r7 + 0x5c) - (uint)(*(uint *)(unaff_r7 + 0x58) < uVar5);
  if ((int)uVar3 < (int)(uint)(uVar9 < 0x3c)) {
    uVar2 = FUN_0c125c38(0x2cbd9580);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar2);
  }
  else if ((int)uVar3 < (int)(uint)(uVar9 < 0xe10)) {
    uVar5 = ((uVar9 & 0xfffffff) + (uVar9 >> 0x1c | uVar3 * 0x10 & 0xfffffff) + (uVar3 >> 0x18) +
            ((int)uVar3 >> 0x1f & 0xdU)) % 0xf + ((int)uVar3 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar9 - uVar5) * 0xeeeeeeef;
    uVar6 = (uint)lVar1;
    iVar8 = ((uVar3 - ((int)uVar5 >> 0x1f)) - (uint)(uVar9 < uVar5)) * -0x11111111 +
            (uVar9 - uVar5) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar8 < 0) {
      bVar10 = 0xfffffffc < uVar6;
      uVar6 = uVar6 + 3;
      iVar8 = iVar8 + (uint)bVar10;
    }
    uVar3 = uVar6 >> 2 | iVar8 << 0x1e;
    uVar2 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar3);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar2,uVar3);
  }
  else {
    *(uint *)(unaff_r7 + 0x58) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    iVar8 = FUN_0c134990(unaff_r7 + 0x58);
    readjust_scroll(unaff_r7 + 0x60,10);
    if (*(char *)(unaff_r7 + 0x60) == '\x01') {
      iVar7 = *(int *)(iVar8 + 8);
      if (iVar7 == 0) {
        uVar2 = FUN_0c125c38(0x2cbdb914);
        FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar2,0xc);
        goto LAB_0c58ee2a;
      }
      if (iVar7 < 0xc) {
        uVar2 = 0x2cbdb914;
      }
      else {
        bVar10 = iVar7 != 0xc;
        if (bVar10) {
          iVar7 = iVar7 + -0xc;
        }
        uVar2 = 0x2cbdb930;
        if (bVar10) {
          *(int *)(iVar8 + 8) = iVar7;
        }
      }
      uVar2 = FUN_0c125c38(uVar2);
      uVar4 = 0x1f;
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbdb8fc);
      uVar4 = 0x20;
    }
    FUN_0c12a8bc(unaff_r7 + 0x68,uVar4,uVar2,*(undefined4 *)(iVar8 + 8));
  }
LAB_0c58ee2a:
  func_0x0c4c9490();
  func_0x0c4c8bf8();
  iVar8 = FUN_0c3fb858();
  if ((iVar8 == 8) ||
     ((iVar8 = FUN_0c3fb858(), iVar8 != 9 && (iVar8 = FUN_0c3fb858(), iVar8 != 0x12)))) {
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8ef0();
  }
  if ((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x18) != 0)) {
    if ((unaff_r8 == 1) ||
       (*(char *)(*(int *)(unaff_r7 + 0x54) + 0x11) == *(char *)(*(int *)(unaff_r7 + 0x54) + 0x12)))
    {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(byte *)(*(int *)(unaff_r7 + 0x54) + 0x12) - 10);
    }
    else {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + 0x11));
    }
  }
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c5fa494();
  }
  return;
}


