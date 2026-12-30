// FUN_0c430d48 @ 0xc430d48  (thumb)

void FUN_0c430d48(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(unaff_r7 + 0x6c);
  func_0x0c4c8980();
  if (*(int *)(unaff_r4 + 0x4c) == 1) {
    iVar5 = *(int *)(unaff_r7 + 0x60) + -1;
    if (*(int *)(unaff_r7 + 0x68) == 1) {
      FUN_0c125c38(uRam2cd1a758);
      FUN_0c12a8bc();
      iVar2 = func_0x0c4c85b0();
      uVar1 = FUN_0c125c38(*(undefined4 *)(iVar5 * 4 + 0x2cd1a90c));
      FUN_0c12a8bc(unaff_r7 + iVar2,0x40 - iVar2,0x2cb417c4,uVar1);
    }
    else {
      FUN_0c125c38(*(undefined4 *)(iVar5 * 4 + 0x2cd1a90c));
      FUN_0c12a8bc();
    }
    iVar5 = func_0x0c4c85b0();
    uVar1 = FUN_0c125c38(*(undefined4 *)((*(int *)(unaff_r7 + 100) + -1) * 4 + 0x2cd1a840));
    FUN_0c12a8bc(unaff_r7 + iVar5,0x40 - iVar5,0x2cb417c4,uVar1);
    FUN_0c3ff898(*(undefined4 *)(unaff_r4 + 0x3c),0x2010cf28,0xff,0);
    func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x3c));
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r4 + 0x3c),0x2cc124d0);
  }
  iVar2 = *(int *)(iRam2010f068 + 0x10);
  iVar5 = iVar2 + 2;
  iVar6 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  if (iVar5 < 0xd) {
    if (iVar6 != iVar4) {
LAB_0c430dd2:
      uVar1 = *(undefined4 *)(unaff_r4 + 0x3c);
      if ((param_3 == 0 && param_4 == 0) && unaff_r8 == 0) {
LAB_0c430ddc:
        func_0x0c4c9188(uVar1,1,0x68,0x27);
        uVar3 = 0;
        goto LAB_0c430de8;
      }
      goto LAB_0c430e14;
    }
    if (iVar2 + 1 == *(int *)(unaff_r7 + 0x70)) goto LAB_0c430dfc;
LAB_0c430e30:
    if (*(int *)(unaff_r7 + 0x70) != iVar5) goto LAB_0c430dd2;
    if ((7 - iRam2010f078 <= *(int *)(unaff_r7 + 0x74)) ||
       (iVar4 = FUN_0c42fc74(uRam2010f060), iVar4 == 0)) {
      uVar1 = *(undefined4 *)(unaff_r4 + 0x3c);
      if ((param_4 == 0 && param_3 == 0) && unaff_r8 == 0) goto LAB_0c430ddc;
      goto LAB_0c430e14;
    }
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),1,0x68,0x12);
  }
  else {
    if ((iVar6 != iVar4) || (iVar2 + 1 != *(int *)(unaff_r7 + 0x70))) {
      if (*(int *)(iRam2010f068 + 0x14) + 0x76d == iVar4) {
        iVar5 = 1;
        goto LAB_0c430e30;
      }
      goto LAB_0c430dd2;
    }
LAB_0c430dfc:
    uVar1 = *(undefined4 *)(unaff_r4 + 0x3c);
    if (((*(int *)(unaff_r7 + 0x74) < *(int *)(iRam2010f068 + 0xc)) ||
        (*(int *)(iRam2010f068 + 0xc) + 6 < *(int *)(unaff_r7 + 0x74))) &&
       ((param_4 == 0 && param_3 == 0) && unaff_r8 == 0)) goto LAB_0c430ddc;
LAB_0c430e14:
    func_0x0c4c9188(uVar1,1,0x68,0x12);
  }
  uVar3 = 1;
LAB_0c430de8:
  *(undefined1 *)(unaff_r4 + 0x50) = uVar3;
  return;
}


