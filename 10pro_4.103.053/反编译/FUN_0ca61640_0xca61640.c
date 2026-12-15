// FUN_0ca61640 @ 0xca61640  (thumb)

void FUN_0ca61640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r6;
  int *piVar6;
  byte bVar7;
  undefined4 uVar8;
  
  iVar4 = iRam201348fc;
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  iVar3 = 0x80;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iRam201348fc = iRam201348fc + 1;
  if (iRam201348fc == 0) goto LAB_0ca616de;
  unaff_r6 = (int *)0x200b8060;
  if (iRam200b8060 != 0) {
    iVar3 = (int)*(short *)(iRam200b8060 + 0x50);
    if (iVar3 < 0x7f) {
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      iVar3 = iRam201348f8;
      piVar6 = (int *)0x201348f8;
      if (iRam201348f8 == 0) goto LAB_0ca61690;
      if (iRam201348f8 == param_1) goto LAB_0ca6169c;
      piVar6 = (int *)0x201348f8;
      do {
        if (*(int *)(iVar3 + 8) < *(int *)(param_1 + 8)) goto LAB_0ca61690;
        piVar6 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 == 0) goto LAB_0ca61690;
        if (param_1 == iVar3) goto LAB_0ca6169c;
      } while( true );
    }
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x30d,0,iVar3,param_4);
  do {
    do {
      FUN_0ca3dfe4(0x2ccfe71c,0x35,0);
LAB_0ca616de:
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
      do {
        bVar7 = 0xf3;
        param_1 = FUN_0ca3dfe4(0x2ccf6e50,0x48a);
        piVar6 = (int *)0x201348f8;
LAB_0ca61690:
        *(int *)(param_1 + 4) = iVar3;
        *piVar6 = param_1;
      } while (iRam201348fc == 0);
      iVar4 = iRam201348fc + -1;
LAB_0ca6169c:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
      }
      iVar2 = *unaff_r6;
      iRam201348fc = iVar4;
    } while (iVar2 == 0);
    iVar3 = (int)*(short *)(iVar2 + 0x50);
  } while (iVar3 < 1);
  if (iVar3 == 1) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *(undefined2 *)(iVar2 + 0x50) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getCurrentExceptionNumber();
    }
    if ((iRam200b927c != 0) && (iVar4 = FUN_0ca673d0(), iVar4 != 0)) {
      FUN_0ca67360(iRam200b8060,iVar2);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5 & 0xff);
    }
    return;
  }
  *(short *)(iVar2 + 0x50) = *(short *)(iVar2 + 0x50) + -1;
  return;
}


