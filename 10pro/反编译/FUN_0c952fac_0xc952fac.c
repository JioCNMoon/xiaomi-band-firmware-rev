// FUN_0c952fac @ 0xc952fac  (thumb)

void FUN_0c952fac(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  float fVar5;
  float fVar6;
  
  uVar1 = func_0x0ca008f0(*(undefined4 *)(unaff_r4 + 0x318));
  if ((uVar1 < 300) && (unaff_r9 < unaff_r8)) {
    if (unaff_r5 != 0xb) {
      if (unaff_r9 < 6) {
        if (unaff_r5 != 8) {
          return;
        }
        FUN_0c95293c();
        return;
      }
LAB_0c95301e:
      iVar2 = notifications_free_focus_data();
      if (unaff_r10 < 1) {
        iVar4 = 1;
      }
      else {
        iVar4 = -1;
      }
      uVar1 = *(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268);
      if ((*(char *)(unaff_r4 + 0x2c7) == '\0') || (uVar1 < 9)) {
        if ((iVar4 + iVar2 < 0) || ((int)uVar1 >> 2 <= iVar4 + iVar2)) {
          FUN_0c95293c();
          goto LAB_0c952fdc;
        }
        big_after_work_cb();
        FUN_0c952e1c();
      }
      else {
        big_after_work_cb();
        FUN_0c952e1c();
      }
      *(undefined1 *)(unaff_r4 + 0x290) = 1;
      if (unaff_r5 != 0xb) {
        return;
      }
      goto LAB_0c952fe6;
    }
    uVar3 = unaff_r7[1];
    *(undefined4 *)(unaff_r4 + 0x310) = *unaff_r7;
    *(undefined4 *)(unaff_r4 + 0x314) = uVar3;
    if (5 < unaff_r9) goto LAB_0c95301e;
  }
  else {
    func_0x0ca002c0();
    if (*(char *)(unaff_r4 + 0x2cc) == '\0') {
      fVar6 = 0.0;
      fVar5 = (float)(longlong)(int)(unaff_r7[2] << 1);
    }
    else {
      fVar5 = 0.0;
      fVar6 = (float)(longlong)(int)(unaff_r7[3] << 1);
    }
    *(float *)(unaff_r4 + 0x31c) = fVar5;
    *(float *)(unaff_r4 + 800) = fVar6;
    if (5 < unaff_r9) {
      func_0x0ca00430(*(undefined4 *)(unaff_r4 + 0x264));
    }
LAB_0c952fdc:
    if (unaff_r5 != 0xb) {
      return;
    }
  }
  if (*(char *)(unaff_r4 + 0x290) == '\0') {
    notifications_free_focus_data();
    FUN_0c952e1c();
  }
LAB_0c952fe6:
  *(undefined1 *)(unaff_r4 + 0x290) = 0;
  return;
}


