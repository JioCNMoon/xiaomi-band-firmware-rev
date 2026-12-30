// FUN_0c430d78 @ 0xc430d78  (thumb)

void FUN_0c430d78(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  
  FUN_0c12a8bc();
  iVar1 = func_0x0c4c85b0();
  uVar2 = FUN_0c125c38(*(undefined4 *)((*(int *)(unaff_r7 + 100) + -1) * 4 + 0x2cd1a840));
  FUN_0c12a8bc(unaff_r7 + iVar1,0x40 - iVar1,0x2cb417c4,uVar2);
  FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x3c),0x2010cf28,0xff,0);
  func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x3c));
  iVar3 = *(int *)(iRam2010f068 + 0x10);
  iVar1 = iVar3 + 2;
  iVar5 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  if (iVar1 < 0xd) {
    if (iVar5 != unaff_r9) {
LAB_0c430dd2:
      uVar2 = *(undefined4 *)(unaff_r4 + 0x3c);
      if ((unaff_r5 == 0 && unaff_r6 == 0) && unaff_r8 == 0) {
LAB_0c430ddc:
        func_0x0c4c9188(uVar2,1,0x68,0x27);
        uVar4 = 0;
        goto LAB_0c430de8;
      }
      goto LAB_0c430e14;
    }
    if (iVar3 + 1 == *(int *)(unaff_r7 + 0x70)) goto LAB_0c430dfc;
LAB_0c430e30:
    if (*(int *)(unaff_r7 + 0x70) != iVar1) goto LAB_0c430dd2;
    if ((7 - iRam2010f078 <= *(int *)(unaff_r7 + 0x74)) ||
       (iVar1 = FUN_0c42fc74(uRam2010f060), iVar1 == 0)) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x3c);
      if ((unaff_r6 == 0 && unaff_r5 == 0) && unaff_r8 == 0) goto LAB_0c430ddc;
      goto LAB_0c430e14;
    }
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),1,0x68,0x12);
  }
  else {
    if ((iVar5 != unaff_r9) || (iVar3 + 1 != *(int *)(unaff_r7 + 0x70))) {
      if (*(int *)(iRam2010f068 + 0x14) + 0x76d == unaff_r9) {
        iVar1 = 1;
        goto LAB_0c430e30;
      }
      goto LAB_0c430dd2;
    }
LAB_0c430dfc:
    uVar2 = *(undefined4 *)(unaff_r4 + 0x3c);
    if (((*(int *)(unaff_r7 + 0x74) < *(int *)(iRam2010f068 + 0xc)) ||
        (*(int *)(iRam2010f068 + 0xc) + 6 < *(int *)(unaff_r7 + 0x74))) &&
       ((unaff_r6 == 0 && unaff_r5 == 0) && unaff_r8 == 0)) goto LAB_0c430ddc;
LAB_0c430e14:
    func_0x0c4c9188(uVar2,1,0x68,0x12);
  }
  uVar4 = 1;
LAB_0c430de8:
  *(undefined1 *)(unaff_r4 + 0x50) = uVar4;
  return;
}


