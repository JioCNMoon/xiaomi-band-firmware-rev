// FUN_0c03cc28 @ 0xc03cc28  (thumb)

int FUN_0c03cc28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  iVar4 = param_1;
  uVar6 = param_4;
  if (param_1 != 0) goto LAB_0c03cc38;
  uVar3 = 0x6b;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c5d9073,uVar3,iVar4,param_4,uVar6);
LAB_0c03cc38:
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar5 = (byte)uVar3;
    }
    param_4 = 0x80;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = (int)*(short *)(param_1 + 4);
    if (iVar2 < 2) break;
    iVar4 = 0;
    uVar3 = 0x41;
  }
  if (iVar2 != 1) {
    iVar2 = FUN_0c03acec();
    if (*(int *)(iVar4 + 0x10) == iVar2) {
      if ((*(char *)(iVar4 + 0x15) == '\x02') && (1 < *(short *)(iVar4 + 0x16))) {
        iVar2 = 0;
        *(short *)(iVar4 + 0x16) = *(short *)(iVar4 + 0x16) + -1;
      }
      else {
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined2 *)(iVar4 + 0x16) = 0;
        iVar2 = FUN_0c03cbd0(iVar4);
      }
    }
    else {
      iVar2 = 1;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return iVar2;
}


