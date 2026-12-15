// FUN_0ca67848 @ 0xca67848  (thumb)

undefined4 FUN_0ca67848(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar2 = FUN_0ca6682c();
  if (iVar2 != 0) {
    FUN_0ca67b04();
    FUN_0ca668c4(iVar2);
  }
  uVar3 = uRam201350f4;
  iVar2 = iRam200b9264;
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2ccff2f4,0x111,0);
    bVar5 = (byte)param_2;
  }
  else {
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
    uVar7 = iRam200b9260 - 1U & param_1;
    iVar4 = *(int *)(iRam200b9264 + uVar7 * 4);
    if ((iVar4 != 0) && (*(uint *)(iVar4 + 0x34) == param_1)) {
      *param_2 = uRam201350f0;
      param_2[1] = uVar3;
      uVar3 = 0;
      *(undefined8 *)(param_2 + 2) = *(undefined8 *)(*(int *)(iVar2 + uVar7 * 4) + 0xa8);
      goto LAB_0ca6789e;
    }
  }
  uVar3 = 0xfffffffd;
LAB_0ca6789e:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return uVar3;
}


