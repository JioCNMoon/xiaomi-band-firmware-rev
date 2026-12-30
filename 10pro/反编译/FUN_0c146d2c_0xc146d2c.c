// FUN_0c146d2c @ 0xc146d2c  (thumb)

int FUN_0c146d2c(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint unaff_r4;
  uint uVar7;
  int iVar8;
  undefined4 uVar6;
  
  iVar2 = FUN_0c142174();
  iVar8 = param_2 + 1;
  if (param_1 == 0) {
LAB_0c146dc6:
    FUN_0c124180(0x2cb2c1d0,0x4b,0);
LAB_0c146dd0:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r4);
    }
    iVar2 = -0x6e;
  }
  else {
    while( true ) {
      iVar3 = iRam200b24d4;
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getCurrentExceptionNumber();
        uVar7 = uVar7 & 0x1f;
      }
      if (uVar7 != 0) goto LAB_0c146dc6;
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar4 = FUN_0c146bfc(param_1);
      unaff_r4 = (uint)bVar5;
      if (iVar4 == 0) break;
      if (param_2 == 0) goto LAB_0c146dd0;
      iVar4 = iVar3 + 0x48;
      FUN_0c14a18c(iVar4,&UNK_0c2070a5,param_2,0,&UNK_0c2070a5,iVar3);
      iVar3 = FUN_0c146944(param_1);
      J03n(iVar4);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(unaff_r4);
      }
      if (iVar3 != -4) {
        return iVar3;
      }
      iVar3 = FUN_0c142174();
      param_2 = (iVar8 + iVar2) - iVar3;
      param_2 = param_2 & ~((int)param_2 >> 0x1f);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    iVar2 = 0;
    if (bVar1) {
      setBasePriority(unaff_r4);
    }
  }
  return iVar2;
}


