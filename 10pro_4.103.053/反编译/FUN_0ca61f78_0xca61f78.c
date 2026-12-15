// FUN_0ca61f78 @ 0xca61f78  (thumb)

int FUN_0ca61f78(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar4;
  
  iVar5 = param_4;
  if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 8), iVar5 != 0)) {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = *(int *)(iVar5 + 0xc);
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      *(int *)(iVar5 + 0x10) = param_1 + 0xc;
    }
    *(int *)(iVar5 + 0xc) = param_1 + 0xc;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    return param_1;
  }
  FUN_0ca3dfe4(0x2ccfe770,0x60,0,iVar5,param_4);
  *(int *)(unaff_r4 + 8) = unaff_r5;
  FUN_0ca0eea0();
  iVar5 = FUN_0ca6bc04();
  if (-1 < iVar5) {
    *(undefined4 *)(unaff_r5 + 0xbc) = unaff_r6;
    FUN_0ca42574(unaff_r5 + 0xac);
    *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r6;
    *(undefined4 *)(unaff_r5 + 0x20) = unaff_r6;
    return iVar5;
  }
  FUN_0ca57f88();
  return iVar5;
}


