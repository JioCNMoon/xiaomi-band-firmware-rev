// FUN_0c03d79c @ 0xc03d79c  (thumb)

int FUN_0c03d79c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined8 uVar7;
  undefined4 uVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = 0x16;
  }
  else {
    uVar7 = FUN_0c03acec();
    if (*(int *)((int)((ulonglong)uVar7 >> 0x20) + 0x10) == (int)uVar7) {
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
      FUN_0c03bacc();
      *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
      uVar6 = *(undefined4 *)(param_2 + 0x14);
      iVar2 = FUN_0c03cbd0(param_2);
      iVar3 = FUN_0c03c134(param_1);
      if (iVar2 == 0) {
        iVar2 = -iVar3;
      }
      FUN_0c03b900();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      iVar3 = FUN_0c03d67c(param_2,0);
      if (iVar2 == 0) {
        iVar2 = iVar3;
      }
      if (iVar3 == 0) {
        uVar4 = FUN_0c03acec();
        *(undefined4 *)(param_2 + 0x10) = uVar4;
        *(undefined4 *)(param_2 + 0x14) = uVar6;
      }
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}


