// FUN_0c03c874 @ 0xc03c874  (thumb)

int FUN_0c03c874(int param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  uint uStack_14;
  undefined4 uVar5;
  
  bVar4 = *param_2;
  if ((int)((uint)bVar4 << 0x1d) < 0) {
    uStack_14 = (uint)param_2[1];
    if ((bVar4 & 8) == 0) {
      iVar2 = FUN_0c03bbc0(param_1,&uStack_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (-1 < (int)((uint)*param_2 << 0x1c)) {
        return 0;
      }
    }
  }
  else {
    if ((bVar4 & 8) == 0) {
      return 0;
    }
    uStack_14 = (uint)*(byte *)(iRam200b11d0 + 0x10);
  }
  if ((param_2[2] < 2) && (uStack_14 - 1 < 0xff)) {
    if (param_1 == 0) {
      param_1 = FUN_0c03acec();
    }
    iVar2 = FUN_0c03ab74(param_1);
    if (iVar2 != 0) {
      FUN_0c03bacc();
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      uVar3 = *(ushort *)(iVar2 + 0x1e) & 0xff9f;
      *(ushort *)(iVar2 + 0x1e) = uVar3;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      algo_vitality(iVar2,uStack_14,uVar3,(uint)bVar4);
      FUN_0c03b900();
    }
  }
  return 0;
}


