// FUN_0ca61708 @ 0xca61708  (thumb)

void FUN_0ca61708(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *unaff_r6;
  byte bVar8;
  uint uVar9;
  
  iVar3 = iRam201348fc;
  uVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
  }
  bVar8 = (byte)uVar9;
  iVar6 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar5 = iRam201348fc + 1;
  iRam201348fc = iVar5;
  if (iVar5 == 0) goto LAB_0ca617a8;
  unaff_r6 = (int *)0x200b8060;
  if (iRam200b8060 != 0) {
    iVar6 = (int)*(short *)(iRam200b8060 + 0x50);
    if (iVar6 < 0x7f) {
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      if (iRam201348f8 == 0) goto LAB_0ca61750;
      puVar4 = (undefined4 *)0x201348f8;
      iVar3 = iRam201348f8;
      if (iRam201348f8 == param_1) goto LAB_0ca61774;
      do {
        iVar6 = iVar3;
        iVar3 = *(int *)(iVar6 + 4);
        if (iVar3 == 0) goto LAB_0ca6174e;
      } while (param_1 != iVar3);
      puVar4 = (undefined4 *)(iVar6 + 4);
      goto LAB_0ca61774;
    }
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x30d,0,iVar6,param_4);
  while( true ) {
    bVar8 = (byte)uVar9;
    FUN_0ca3dfe4(0x2ccfe71c,0x45,0);
LAB_0ca617a8:
    param_1 = FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
    puVar4 = (undefined4 *)0x201348f8;
LAB_0ca61774:
    uVar7 = *(undefined4 *)(param_1 + 4);
    *puVar4 = uVar7;
    iVar5 = iRam201348fc;
    if (iRam201348fc == 0) break;
LAB_0ca6174e:
    iVar3 = iVar5 + -1;
LAB_0ca61750:
    uVar9 = (uint)bVar8;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9);
    }
    iVar6 = *unaff_r6;
    iRam201348fc = iVar3;
    if ((iVar6 != 0) && (sVar1 = *(short *)(iVar6 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iVar6 + 0x50) = sVar1 + -1;
        return;
      }
LAB_0ca61788:
      uVar9 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar9 = getBasePriority();
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      *(undefined2 *)(iVar6 + 0x50) = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        getCurrentExceptionNumber();
      }
      if ((iRam200b927c != 0) && (iVar3 = FUN_0ca673d0(), iVar3 != 0)) {
        FUN_0ca67360(iRam200b8060,iVar6);
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(uVar9 & 0xff);
        }
        return;
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(uVar9 & 0xff);
      }
      return;
    }
  }
  iVar6 = FUN_0ca3dfe4(0x2ccf6e50,0x48a,0,uVar7,param_4);
  goto LAB_0ca61788;
}


