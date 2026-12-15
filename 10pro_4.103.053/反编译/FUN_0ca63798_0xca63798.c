// FUN_0ca63798 @ 0xca63798  (thumb)

void FUN_0ca63798(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar4 = iRam20134bc4;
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
  iRam20134bc4 = iRam20134bc4 + 1;
  if (iRam20134bc4 == 0) goto LAB_0ca63836;
  unaff_r6 = (int *)0x200b8060;
  if (iRam200b8060 != 0) {
    iVar3 = (int)*(short *)(iRam200b8060 + 0x50);
    if (iVar3 < 0x7f) {
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      iVar3 = iRam20134bc0;
      piVar6 = (int *)0x20134bc0;
      if (iRam20134bc0 == 0) goto LAB_0ca637e8;
      if (iRam20134bc0 == param_1) goto LAB_0ca637f4;
      piVar6 = (int *)0x20134bc0;
      do {
        if (*(int *)(iVar3 + 8) < *(int *)(param_1 + 8)) goto LAB_0ca637e8;
        piVar6 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 == 0) goto LAB_0ca637e8;
        if (param_1 == iVar3) goto LAB_0ca637f4;
      } while( true );
    }
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x30d,0,iVar3,param_4);
  do {
    do {
      FUN_0ca3dfe4(0x2ccfecdc,0x3d,0);
LAB_0ca63836:
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
      do {
        bVar7 = 0x4b;
        param_1 = FUN_0ca3dfe4(0x2ccf6e50,0x48a);
        piVar6 = (int *)0x20134bc0;
LAB_0ca637e8:
        *(int *)(param_1 + 4) = iVar3;
        *piVar6 = param_1;
      } while (iRam20134bc4 == 0);
      iVar4 = iRam20134bc4 + -1;
LAB_0ca637f4:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
      }
      iVar2 = *unaff_r6;
      iRam20134bc4 = iVar4;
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


