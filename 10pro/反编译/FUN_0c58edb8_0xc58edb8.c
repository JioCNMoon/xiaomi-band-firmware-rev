// FUN_0c58edb8 @ 0xc58edb8  (thumb)

void FUN_0c58edb8(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  bool bVar10;
  undefined4 uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x58);
  FUN_0c130d20(6,0x2cbe1cf8,0x2cbe1b98,0x2cd3bfb8);
  uVar6 = *(uint *)(unaff_r5 + 0xc);
  uVar9 = *(uint *)(unaff_r7 + 0x58) - uVar6;
  uVar4 = *(int *)(unaff_r7 + 0x5c) - (uint)(*(uint *)(unaff_r7 + 0x58) < uVar6);
  if ((int)uVar4 < (int)(uint)(uVar9 < 0x3c)) {
    uVar3 = FUN_0c125c38(0x2cbd9580);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3);
  }
  else if ((int)uVar4 < (int)(uint)(uVar9 < 0xe10)) {
    uVar6 = ((uVar9 & 0xfffffff) + (uVar9 >> 0x1c | uVar4 * 0x10 & 0xfffffff) + (uVar4 >> 0x18) +
            ((int)uVar4 >> 0x1f & 0xdU)) % 0xf + ((int)uVar4 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar9 - uVar6) * 0xeeeeeeef;
    uVar7 = (uint)lVar1;
    iVar2 = ((uVar4 - ((int)uVar6 >> 0x1f)) - (uint)(uVar9 < uVar6)) * -0x11111111 +
            (uVar9 - uVar6) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar2 < 0) {
      bVar10 = 0xfffffffc < uVar7;
      uVar7 = uVar7 + 3;
      iVar2 = iVar2 + (uint)bVar10;
    }
    uVar4 = uVar7 >> 2 | iVar2 << 0x1e;
    uVar3 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar4);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3,uVar4);
  }
  else {
    *(uint *)(unaff_r7 + 0x58) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    iVar2 = FUN_0c134990(unaff_r7 + 0x58);
    readjust_scroll(unaff_r7 + 0x60,10);
    if (*(char *)(unaff_r7 + 0x60) == '\x01') {
      iVar8 = *(int *)(iVar2 + 8);
      if (iVar8 == 0) {
        uVar3 = FUN_0c125c38(0x2cbdb914);
        uStack00000000 = *(undefined4 *)(iVar2 + 4);
        FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3,0xc);
        goto LAB_0c58ee2a;
      }
      if (iVar8 < 0xc) {
        uVar3 = 0x2cbdb914;
      }
      else {
        bVar10 = iVar8 != 0xc;
        if (bVar10) {
          iVar8 = iVar8 + -0xc;
        }
        uVar3 = 0x2cbdb930;
        if (bVar10) {
          *(int *)(iVar2 + 8) = iVar8;
        }
      }
      uVar3 = FUN_0c125c38(uVar3);
      uVar5 = 0x1f;
    }
    else {
      uVar3 = FUN_0c125c38(0x2cbdb8fc);
      uVar5 = 0x20;
    }
    uStack00000000 = *(undefined4 *)(iVar2 + 4);
    FUN_0c12a8bc(unaff_r7 + 0x68,uVar5,uVar3,*(undefined4 *)(iVar2 + 8));
  }
LAB_0c58ee2a:
  func_0x0c4c9490();
  func_0x0c4c8bf8();
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 8) {
    uStack00000000 = 0xe;
  }
  else {
    iVar2 = FUN_0c3fb858();
    if ((iVar2 == 9) || (iVar2 = FUN_0c3fb858(), iVar2 == 0x12)) {
      uStack00000000 = 0xe;
      func_0x0c4c8ef0();
      goto LAB_0c58ee6a;
    }
    uStack00000000 = 0;
  }
  func_0x0c4c8ef0();
LAB_0c58ee6a:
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


