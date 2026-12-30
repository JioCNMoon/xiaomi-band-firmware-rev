// FUN_0c146ca8 @ 0xc146ca8  (thumb)

int FUN_0c146ca8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte unaff_r8;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = iRam200b24d4;
  if (param_1 == 0) {
LAB_0c146d10:
    FUN_0c124180(0x2cb2c1d0,0x4b,0);
  }
  else {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 != 0) goto LAB_0c146d10;
    unaff_r8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      unaff_r8 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar3 = FUN_0c146bfc();
    if (iVar3 == 0) goto LAB_0c146cfe;
    if (param_2 != 0) {
      iVar6 = iVar2 + 0x48;
      FUN_0c14a18c(iVar6,&UNK_0c2070a5,param_2,0,&UNK_0c2070a5,iVar2);
      iVar3 = FUN_0c146944(param_1);
      J03n(iVar6);
      goto LAB_0c146cfe;
    }
  }
  iVar3 = -0x6e;
LAB_0c146cfe:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r8);
  }
  return iVar3;
}


