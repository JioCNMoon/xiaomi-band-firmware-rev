// FUN_0c430d3c @ 0xc430d3c  (thumb)

void FUN_0c430d3c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auStack_60 [64];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  if (*(int *)(param_1 + 0x4c) == 1) {
    if (param_7 == 1) {
      uVar1 = FUN_0c125c38(uRam2cd1a758);
      FUN_0c12a8bc(auStack_60,0x40,0x2cb417c4,uVar1);
      iVar2 = func_0x0c4c85b0(auStack_60);
      uVar1 = FUN_0c125c38(*(undefined4 *)((param_5 + -1) * 4 + 0x2cd1a90c));
      FUN_0c12a8bc(auStack_60 + iVar2,0x40 - iVar2,0x2cb417c4,uVar1);
    }
    else {
      uVar1 = FUN_0c125c38(*(undefined4 *)((param_5 + -1) * 4 + 0x2cd1a90c));
      FUN_0c12a8bc(auStack_60,0x40,0x2cb417c4,uVar1);
    }
    iVar2 = func_0x0c4c85b0(auStack_60);
    uVar1 = FUN_0c125c38(*(undefined4 *)((param_6 + -1) * 4 + 0x2cd1a840));
    FUN_0c12a8bc(auStack_60 + iVar2,0x40 - iVar2,0x2cb417c4,uVar1);
    FUN_0c3ff898(*(undefined4 *)(param_1 + 0x3c),0x2010cf28,0xff,0);
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),auStack_60);
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),0x2cc124d0);
  }
  iVar3 = *(int *)(iRam2010f068 + 0x10);
  iVar2 = iVar3 + 2;
  iVar5 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  if (iVar2 < 0xd) {
    if (iVar5 != param_8) {
LAB_0c430dd2:
      uVar1 = *(undefined4 *)(param_1 + 0x3c);
      if ((param_3 == 0 && param_4 == 0) && param_2 == 0) {
LAB_0c430ddc:
        func_0x0c4c9188(uVar1,1,0x68,0x27);
        uVar4 = 0;
        goto LAB_0c430de8;
      }
      goto LAB_0c430e14;
    }
    if (iVar3 + 1 == param_9) goto LAB_0c430dfc;
LAB_0c430e30:
    if (param_9 != iVar2) goto LAB_0c430dd2;
    if ((7 - iRam2010f078 <= param_10) || (iVar2 = FUN_0c42fc74(uRam2010f060), iVar2 == 0)) {
      uVar1 = *(undefined4 *)(param_1 + 0x3c);
      if ((param_4 == 0 && param_3 == 0) && param_2 == 0) goto LAB_0c430ddc;
      goto LAB_0c430e14;
    }
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),1,0x68,0x12);
  }
  else {
    if ((iVar5 != param_8) || (iVar3 + 1 != param_9)) {
      if (*(int *)(iRam2010f068 + 0x14) + 0x76d == param_8) {
        iVar2 = 1;
        goto LAB_0c430e30;
      }
      goto LAB_0c430dd2;
    }
LAB_0c430dfc:
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
    if (((param_10 < *(int *)(iRam2010f068 + 0xc)) || (*(int *)(iRam2010f068 + 0xc) + 6 < param_10))
       && ((param_4 == 0 && param_3 == 0) && param_2 == 0)) goto LAB_0c430ddc;
LAB_0c430e14:
    func_0x0c4c9188(uVar1,1,0x68,0x12);
  }
  uVar4 = 1;
LAB_0c430de8:
  *(undefined1 *)(param_1 + 0x50) = uVar4;
  return;
}


