// FUN_0c03c16c @ 0xc03c16c  (thumb)

void FUN_0c03c16c(short *param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int unaff_r5;
  
  if ((param_1 != (short *)0x0) &&
     (unaff_r5 = iRam200afb14, iVar6 = iRam200afb14, iRam200afb14 == 0)) goto LAB_0c03c184;
  iVar6 = 0;
  uVar4 = 0x4b;
  while( true ) {
    FUN_0c064b8a(0x2c5d8f36,uVar4,iVar6);
    iVar6 = unaff_r5;
LAB_0c03c184:
    if ((bRam200b0e6c < 6) || (iVar3 = FUN_0c03bd08(), iVar3 == 0)) break;
    uVar4 = 0x4c;
    unaff_r5 = iVar6;
  }
  iVar6 = iRam200b11d0;
  bVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar4 = getBasePriority();
    bVar5 = (byte)uVar4;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  sVar1 = *param_1;
  if (sVar1 < 1) {
    uVar4 = 0xfffffff5;
  }
  else {
    uVar4 = 0;
    *param_1 = *param_1 + -1;
  }
  if (0 < sVar1) {
    *(undefined4 *)(iVar6 + 0x4c) = uVar4;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar5);
  }
  return;
}


