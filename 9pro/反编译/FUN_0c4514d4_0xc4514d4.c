//  @ 0xc4514d4  (thumb)

int FUN_0c4514d4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uVar6;
  int iVar7;
  uint unaff_r11;
  
  if ((param_1 == 0) && (iVar7 = func_0x0c09b2ec(), iVar7 == 0)) {
    iVar7 = 0;
    if (*(int *)(unaff_r7 + 0xc) != 0x2014b50) {
      iVar7 = -0x67;
    }
  }
  else {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2ec();
  uVar4 = *(uint *)(unaff_r7 + 0x38);
  *(uint *)(unaff_r7 + 0x74) = (uVar4 << 0xb) >> 0x1b;
  *(uint *)(unaff_r7 + 0x78) = ((uVar4 << 7) >> 0x1c) - 1;
  *(uint *)(unaff_r7 + 0x7c) = (uVar4 >> 0x19) + 0x7bc;
  *(uint *)(unaff_r7 + 0x70) = (uVar4 << 0x10) >> 0x1b;
  *(uint *)(unaff_r7 + 0x6c) = (uVar4 << 0x15) >> 0x1a;
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  *(uint *)(unaff_r7 + 0x68) = (uVar4 & 0x1f) << 1;
  iVar1 = func_0x0c09b2ec();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2ec();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  iVar1 = func_0x0c09b2ec();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2b0();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2ec();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  iVar1 = func_0x0c09b2ec();
  if (iVar1 != 0) {
    iVar7 = -1;
  }
  uVar4 = *(uint *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  if (iVar7 != 0) {
    return iVar7;
  }
  if (unaff_r5 == 0) {
LAB_0c451674:
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      if (uVar4 != 0) {
        iVar7 = func_0x0c09b25c();
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        uVar4 = -iVar7;
      }
      uVar6 = 0;
      do {
        iVar7 = func_0x0c09b2b0();
        if (iVar7 != 0) {
          uVar4 = 0xffffffff;
        }
        iVar7 = func_0x0c09b2b0();
        iVar1 = *(int *)(unaff_r7 + 0x18);
        if (iVar7 != 0) {
          uVar4 = 0xffffffff;
        }
        if (*(int *)(unaff_r7 + 0x14) == 1) {
          if ((*(int *)(unaff_r7 + 0x4c) == 0 && *(int *)(unaff_r7 + 0x48) == -1) &&
             (iVar7 = func_0x0c09b352(), iVar7 != 0)) {
            uVar4 = 0xffffffff;
          }
          if ((*(int *)(unaff_r7 + 0x44) == 0 && *(int *)(unaff_r7 + 0x40) == -1) &&
             (iVar7 = func_0x0c09b352(), iVar7 != 0)) {
            uVar4 = 0xffffffff;
          }
          if ((*(int *)(unaff_r7 + 0x24) == 0 && *(int *)(unaff_r7 + 0x20) == -1) &&
             (iVar7 = func_0x0c09b352(), iVar7 != 0)) {
            uVar4 = 0xffffffff;
          }
          if (*(int *)(unaff_r7 + 0x5c) == -1) {
            iVar7 = func_0x0c09b2ec();
            goto LAB_0c45174a;
          }
        }
        else {
          iVar7 = func_0x0c09b25c();
LAB_0c45174a:
          if (iVar7 != 0) {
            uVar4 = 0xffffffff;
          }
        }
        uVar6 = uVar6 + iVar1 + 4;
      } while (uVar6 < *(uint *)(unaff_r7 + 0x54));
      if (uVar4 != 0) goto LAB_0c4517c2;
    }
    func_0x0c4349f0();
    iVar7 = 0;
    if (*(int *)(unaff_r7 + 4) != 0) {
      uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
      puVar3 = *(undefined4 **)(unaff_r7 + 4);
      *puVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      puVar3[1] = uVar5;
    }
  }
  else {
    uVar6 = unaff_r11;
    if (uVar4 < unaff_r11) {
      *(undefined1 *)(unaff_r5 + uVar4) = 0;
      uVar6 = uVar4;
    }
    if (uVar4 == 0) {
      uVar4 = -uVar6;
      goto LAB_0c451674;
    }
    uVar4 = uVar4 - uVar6;
    if ((unaff_r11 == 0) ||
       (uVar2 = (**(code **)(unaff_r4 + 4))
                          (*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x30)),
       uVar6 == uVar2)) goto LAB_0c451674;
LAB_0c4517c2:
    iVar7 = -1;
  }
  return iVar7;
}


