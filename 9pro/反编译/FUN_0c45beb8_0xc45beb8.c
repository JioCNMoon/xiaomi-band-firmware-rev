//  @ 0xc45beb8  (thumb)

void FUN_0c45beb8(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  undefined8 uVar8;
  undefined4 uVar7;
  
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (cRam200b1aa1 == '\0') {
    if (param_1 != (undefined8 *)0x0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((int)param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 1) = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
  }
  else {
    iVar3 = func_0x0c497d18(uRam200b1aa4);
    uVar2 = -iVar3;
    uVar4 = func_0x0c497d2c(uRam200b1aa4);
    if ((uVar2 != 0) && (iVar5 = func_0x0c497d3c(), iVar5 == iRam200b1ab8)) {
      iRam200b1ab8 = 0;
    }
    func_0x0c497e38(uRam200b1aa4);
    iVar5 = 0;
    cRam200b1aa1 = '\0';
    uRam200b1aac = 0;
    uRam200b1aa8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    if (param_1 != (undefined8 *)0x0) {
      if (uVar2 < uVar4 || -uVar4 == iVar3) {
        uVar4 = (uint)((ulonglong)uVar2 * 1000000);
        iVar3 = (int)((ulonglong)uVar2 * 1000000 >> 0x20);
        uVar8 = func_0x0c486a24(uVar4,iVar3,0xd0900000,3,param_4);
        *param_1 = uVar8;
        iVar5 = ((uVar4 >> 0xe | iVar3 << 0x12) + (int)uVar8 * -1000000) * 1000;
      }
      else {
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)((int)param_1 + 4) = 0;
      }
      *(int *)(param_1 + 1) = iVar5;
    }
  }
  return;
}


