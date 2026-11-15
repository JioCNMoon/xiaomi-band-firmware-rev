// temp_relative_alarm @ 0xc1726bc  (thumb)

undefined8 temp_relative_alarm(void)

{
  byte bVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar5;
  ulonglong uVar6;
  
  bVar1 = *(byte *)(unaff_r9 + 0x10);
  *(uint *)(unaff_r7 + 0x20) = bVar1 & 0x21;
  if ((bVar1 & 0x21) == 0) {
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  }
  bVar1 = *(byte *)(unaff_r9 + 0x11);
  *(uint *)(unaff_r7 + 8) = (uint)bVar1;
  if (bVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
  }
  else {
    iVar2 = func_0x0c14da68();
    *(int *)(unaff_r7 + 0x24) = iVar2;
    if (iVar2 == 0) {
      func_0x0c14c0d0();
      return 0x600000000;
    }
  }
  uVar4 = *(uint *)(unaff_r5 + 4);
  *(uint *)(unaff_r7 + 0x14) = (uint)(*(byte *)(unaff_r5 + 7) >> 7);
  if (-*(int *)(unaff_r7 + 0x2c) < (int)(uint)((uVar4 & 0x7fffffff) < *(uint *)(unaff_r7 + 0x28))) {
LAB_0c172702:
    iVar2 = func_0x0c14ac8a();
    if (-1 < iVar2) {
LAB_0c172762:
      func_0x0c14c0d0();
      uVar5 = 0x200000000;
      goto LAB_0c172774;
    }
LAB_0c17271e:
    *(undefined4 *)(unaff_r7 + 0x1c) = 3;
  }
  else {
    *(int *)(unaff_r7 + 0x10) = unaff_r5 + 0x10;
    iVar2 = func_0x0c1826f4(*(undefined4 *)(unaff_r7 + 0x24),unaff_r9 + 0x10,
                            *(undefined4 *)(unaff_r7 + 0x10));
    if (iVar2 != 1) {
      if (-1 < iVar2) {
        if ((iVar2 == 2) || (*(int *)(unaff_r7 + 0x20) != 0)) goto LAB_0c172702;
        goto LAB_0c172762;
      }
      func_0x0c14da0e();
      goto LAB_0c17271e;
    }
    if ((*(int *)(unaff_r7 + 0x20) != 0) && (iVar2 = func_0x0c14ac8a(), iVar2 < 0))
    goto LAB_0c17271e;
    uVar5 = func_0x0c14dd98();
    if ((int)((ulonglong)uVar5 >> 0x20) == 6) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 3;
    }
    else {
      if (*(char *)(unaff_r9 + 0x10) < '\0') {
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r9 + 0x13) + 7 + unaff_r9 + 0x10;
        func_0x0c14dd6e();
        *(int *)(unaff_r7 + 0x1c) = extraout_r1;
        if (extraout_r1 == 6) goto LAB_0c1727f2;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 3;
      }
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x24) + 4;
      while (*(int *)(unaff_r7 + 0x18) < *(int *)(unaff_r7 + 8)) {
        if (((*(int **)(unaff_r7 + 0xc))[-1] == 0) || (**(int **)(unaff_r7 + 0xc) == 0)) {
          uVar6 = 0x300000000;
        }
        else {
          uVar6 = func_0x0c14ef0c();
          if ((int)(uVar6 >> 0x20) == 6) goto LAB_0c1727f2;
        }
        uVar3 = (undefined4)(uVar6 >> 0x20);
        if ((*(int *)(unaff_r7 + 0x20) != 0) && (*(int *)(unaff_r7 + 0x18) != 0)) {
          if (**(char **)(unaff_r7 + 0x20) != '\0') {
            if (0xfffffff4ffffffff < uVar6) {
              *(int *)uVar6 = *(int *)uVar6 + 1;
            }
            *(undefined4 *)(unaff_r7 + 4) = uVar3;
            iVar2 = func_0x0c156196();
            uVar3 = *(undefined4 *)(unaff_r7 + 4);
            if (iVar2 < 0) {
              func_0x0c14c0d0();
              goto LAB_0c1727f2;
            }
          }
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          iVar2 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x20));
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + iVar2 + 1;
        }
        iVar2 = func_0x0c156694();
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 8;
        if (iVar2 < 0) goto LAB_0c1727f2;
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      }
      iVar2 = func_0x0c156150();
      if ((-1 < iVar2) && (iVar2 = func_0x0c156150(), -1 < iVar2)) {
        iVar2 = func_0x0c156150();
        if (-1 < iVar2) {
LAB_0c172774:
          func_0x0c14ad84();
          return uVar5;
        }
        goto LAB_0c172886;
      }
    }
  }
LAB_0c1727f2:
  func_0x0c14c0d0();
  func_0x0c14c0d0();
LAB_0c172886:
  func_0x0c14c0d0();
  func_0x0c14ad84();
  return 0x600000000;
}


