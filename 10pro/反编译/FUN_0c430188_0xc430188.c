// FUN_0c430188 @ 0xc430188  (thumb)

void FUN_0c430188(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c42fd5c(param_2,param_3,param_4);
  if (((*(int *)(iRam2010f068 + 0x14) + 0x76c == param_2) &&
      (*(int *)(iRam2010f068 + 0x10) + 1 == param_3)) && (*(int *)(iRam2010f068 + 0xc) == param_4))
  {
    uStack_28 = 0x277af7;
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    uStack_24 = uStack_28;
  }
  else {
    uStack_24 = 0xffffff;
    uVar2 = *(undefined4 *)(param_1 + 0x38);
  }
  func_0x0c4c8a70(uVar2,uStack_24,0);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar2 = FUN_0c125c38(*(undefined4 *)(iVar1 * 4 + 0x2cd1a8d4));
  func_0x0c4c9490(uVar3,uVar2);
  iVar1 = *(int *)(iRam2010f068 + 0x10);
  iVar4 = iVar1 + 2;
  iVar5 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  if (*(int *)(param_1 + 0x4c) == 1) {
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),1,0x1c,0x44);
    FUN_0c3ff898(*(undefined4 *)(param_1 + 0x38),0x2010cef8,0xff,0);
    return;
  }
  if (iVar4 < 0xd) {
    if (param_2 == iVar5) {
      if (param_3 == iVar1 + 1) goto LAB_0c430272;
LAB_0c430242:
      if ((param_3 == iVar4) &&
         ((param_4 < 7 - iRam2010f078 && (iVar1 = FUN_0c42fc74(uRam2010f060), iVar1 != 0)))) {
        func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),1,0x68,0x14);
        goto LAB_0c43021e;
      }
    }
LAB_0c430206:
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    if ((param_6 != 0 || param_7 != 0) || param_5 != 0) {
LAB_0c43028a:
      func_0x0c4c9188(uVar2,1,0x68,0x14);
      goto LAB_0c43021e;
    }
  }
  else {
    if ((param_2 != iVar5) || (iVar1 + 1 != param_3)) {
      if (param_2 == *(int *)(iRam2010f068 + 0x14) + 0x76d) {
        iVar4 = 1;
        goto LAB_0c430242;
      }
      goto LAB_0c430206;
    }
LAB_0c430272:
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    if (((uint)(param_4 - *(int *)(iRam2010f068 + 0xc)) < 7) ||
       ((param_6 != 0 || param_7 != 0) || param_5 != 0)) goto LAB_0c43028a;
  }
  func_0x0c4c9188(uVar2,1,0x68,0x23);
LAB_0c43021e:
  FUN_0c3ff898(*(undefined4 *)(param_1 + 0x38),0x2010cf28,0xff,0);
  return;
}


