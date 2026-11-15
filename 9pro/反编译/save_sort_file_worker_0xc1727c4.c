// save_sort_file_worker @ 0xc1727c4  (thumb)

undefined8 save_sort_file_worker(void)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar3;
  ulonglong uVar4;
  
  iVar1 = func_0x0c14ac8a();
  if (iVar1 < 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 3;
  }
  else {
    uVar3 = func_0x0c14dd98();
    if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 3;
    }
    else {
      if (*(char *)(unaff_r9 + 0x10) < '\0') {
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r9 + 0x13) + 7 + unaff_r11;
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
          uVar4 = 0x300000000;
        }
        else {
          uVar4 = func_0x0c14ef0c();
          if ((int)(uVar4 >> 0x20) == 6) goto LAB_0c1727f2;
        }
        uVar2 = (undefined4)(uVar4 >> 0x20);
        if ((*(int *)(unaff_r7 + 0x20) != 0) && (*(int *)(unaff_r7 + 0x18) != 0)) {
          if (**(char **)(unaff_r7 + 0x20) != '\0') {
            if (0xfffffff4ffffffff < uVar4) {
              *(int *)uVar4 = *(int *)uVar4 + 1;
            }
            *(undefined4 *)(unaff_r7 + 4) = uVar2;
            iVar1 = func_0x0c156196();
            uVar2 = *(undefined4 *)(unaff_r7 + 4);
            if (iVar1 < 0) {
              func_0x0c14c0d0();
              goto LAB_0c1727f2;
            }
          }
          *(undefined4 *)(unaff_r7 + 4) = uVar2;
          iVar1 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x20));
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + iVar1 + 1;
        }
        iVar1 = func_0x0c156694();
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 8;
        if (iVar1 < 0) goto LAB_0c1727f2;
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      }
      iVar1 = func_0x0c156150();
      if ((-1 < iVar1) && (iVar1 = func_0x0c156150(), -1 < iVar1)) {
        iVar1 = func_0x0c156150();
        if (-1 < iVar1) {
          func_0x0c14ad84();
          return uVar3;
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


