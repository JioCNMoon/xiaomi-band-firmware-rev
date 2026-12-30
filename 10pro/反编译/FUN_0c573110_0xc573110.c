// FUN_0c573110 @ 0xc573110  (thumb)

void FUN_0c573110(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint uVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r9;
  int *unaff_r11;
  
  while (iVar5 = unaff_r5, iVar1 = *(int *)(unaff_r7 + 0x30) + 1, *(int *)(unaff_r7 + 0x30) = iVar1,
        *(int *)(unaff_r7 + 0x20) != iVar1) {
    unaff_r5 = iVar5 + 0x2c;
    if (*(short *)(iVar5 + 10) != 0) {
      iVar6 = 0;
      uVar8 = 0x20;
      iVar1 = 0;
      *(int *)(unaff_r7 + 0x10) = iVar5 + 0x2c;
      *(int *)(unaff_r7 + 0x14) = unaff_r4;
      *(int *)(unaff_r7 + 0x28) = iVar5;
      do {
        *(int *)(unaff_r7 + 0x2c) = iVar1;
        *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x28) + (iVar1 + 2) * 4;
        uVar2 = iVar1 << 5;
        do {
          while (uVar4 = uVar2,
                (1 << (uVar4 + iVar6 & 0xff) & *(uint *)(*(int *)(unaff_r7 + 0x3c) + 4)) == 0) {
LAB_0c573146:
            uVar2 = uVar4 + 1;
            if (uVar4 + 1 == uVar8) goto LAB_0c5731aa;
          }
          FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58);
          unaff_r9 = unaff_r9 + 1;
          if (99 < uVar4 - 1) goto LAB_0c573146;
          uVar2 = *(uint *)(unaff_r7 + 0x34);
          if ((int)uVar4 <= (int)*(uint *)(unaff_r7 + 0x34)) {
            uVar2 = uVar4;
          }
          uVar3 = *(uint *)(unaff_r7 + 0x38);
          if ((int)*(uint *)(unaff_r7 + 0x38) < (int)uVar4) {
            uVar3 = uVar4;
          }
          *(uint *)(unaff_r7 + 0x34) = uVar2 & 0xff;
          *(uint *)(unaff_r7 + 0x38) = uVar3 & 0xff;
          FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58);
          uVar2 = uVar4 + 1;
        } while (uVar4 + 1 != uVar8);
LAB_0c5731aa:
        uVar8 = uVar4 + 0x21;
        iVar1 = *(int *)(unaff_r7 + 0x2c) + 1;
        iVar6 = iVar6 + -0x20;
      } while (iVar1 != 4);
      unaff_r5 = *(int *)(unaff_r7 + 0x10);
      iVar1 = *(int *)(unaff_r7 + 0x14);
      FUN_0c98e370(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc),
                   *(undefined2 *)(unaff_r7 + 0x30),*(undefined1 *)(unaff_r5 + -0x23));
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
      unaff_r4 = iVar1 + (uint)*(byte *)(unaff_r5 + -0x23);
    }
  }
  uVar7 = *(undefined4 *)(unaff_r7 + 4);
  uVar9 = *(undefined4 *)(unaff_r7 + 8);
  FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd381a8);
  if ((*(int *)(unaff_r7 + 0x1c) == 1) && (unaff_r9 == 1)) {
    uVar8 = *(uint *)(unaff_r7 + 0x38);
    func_0x0c4c8d60(uVar9,0x2cbbd668,uVar8);
    if (uVar8 < 0x1a) {
      iVar1 = 0;
    }
    else {
      iVar1 = uVar8 - 0x19;
    }
    func_0x0c4c8d60(uVar7,0x2cbbd668,iVar1);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
    FUN_0c98abcc(uVar7,1,iVar1,*(undefined4 *)(unaff_r7 + 0x38));
    FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
    func_0x0c4c8090(uVar7);
    link_timeout(uVar7);
LAB_0c57332a:
    if (unaff_r4 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,unaff_r4);
      goto LAB_0c5731fa;
    }
  }
  else {
    if (*(uint *)(unaff_r7 + 0x34) < *(uint *)(unaff_r7 + 0x38)) {
      uVar10 = *(undefined4 *)(unaff_r7 + 0x38);
      func_0x0c4c8d60(uVar9,0x2cbbd668,uVar10);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x34);
      func_0x0c4c8d60(uVar7,0x2cbbd668,uVar9);
      FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,uVar9,uVar10);
    }
    else {
      func_0x0c4c8d60(uVar9,0x2cbbd668,0x3c);
      func_0x0c4c8d60(uVar7,0x2cbbd668,0x1e);
      FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,0x1e,0x3c);
    }
    FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
    uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c4c8090(uVar7);
    link_timeout(uVar7);
    if (0 < *(int *)(unaff_r7 + 0x1c)) {
      unaff_r4 = unaff_r4 / *(int *)(unaff_r7 + 0x1c);
      goto LAB_0c57332a;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c5731fa:
  iVar5 = *unaff_r11;
  uVar7 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
  iVar1 = *unaff_r11;
  *(undefined4 *)(iVar5 + 0x14) = uVar7;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x14),0x130);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce5c,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),2,0);
  uVar9 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar7 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar9,uVar7);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  iVar1 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r11 + 0x14));
  if (0x25 < iVar1) {
    FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce44,0x66,0);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,0);
    return;
  }
  return;
}


