// FUN_0c03adbc @ 0xc03adbc  (thumb)

undefined8 FUN_0c03adbc(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar4 = 0;
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    uVar4 = getBasePriority();
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority(0x80);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar3 = 0;
    iVar5 = 0;
    for (piVar2 = (int *)iRam200b2c10; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      bVar6 = CARRY4(uVar3,piVar2[4]);
      uVar3 = uVar3 + piVar2[4];
      iVar5 = iVar5 + piVar2[5] + (uint)bVar6;
      if (piVar2 == (int *)param_1) {
        uVar7 = FUN_0c03a90a();
        iVar1 = (uVar3 + uRam200b2c38) - (uint)uVar7;
        iVar5 = ((iVar5 + iRam200b2c3c + (uint)CARRY4(uVar3,uRam200b2c38)) -
                (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar3 + uRam200b2c38 < (uint)uVar7);
        bVar6 = (bool)isCurrentModePrivileged();
        if (bVar6) {
          setBasePriority(uVar4 & 0xff);
        }
        goto LAB_0c03ae10;
      }
    }
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    setBasePriority(uVar4 & 0xff);
  }
  iVar1 = 0;
  iVar5 = 0;
LAB_0c03ae10:
  return CONCAT44(iVar5,iVar1);
}


