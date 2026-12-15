// FUN_0ca6c034 @ 0xca6c034  (thumb)

undefined4 FUN_0ca6c034(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  uVar6 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar6 = getBasePriority();
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(0x80);
  }
  if (param_1[3] == 0) {
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(uVar6 & 0xff);
    }
    return 0xffffffea;
  }
  piVar4 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar4;
  bVar7 = param_1 == piRam20135940;
  *piVar4 = *param_1;
  param_1[3] = 0;
  if ((bVar7) && (cRam20135920 == '\0')) {
    if (piRam20135940 == (int *)0x20135940) {
      FUN_0ca625c8(0x20135928);
    }
    else {
      uVar5 = piRam20135940[4] - uRam20135918;
      iVar2 = (piRam20135940[5] - iRam2013591c) - (uint)((uint)piRam20135940[4] < uRam20135918);
      if ((int)((0x29f1 - iVar2) - (uint)(0x6b11c6d1 < uVar5)) < 0 ==
          (SBORROW4(0x29f1,iVar2) != SBORROW4(0x29f1 - iVar2,(uint)(0x6b11c6d1 < uVar5)))) {
        if (iVar2 < 0) {
          uVar5 = 0;
          iVar2 = 0;
        }
        lVar1 = (ulonglong)(uVar5 + uRam20135918) * 100000;
        uVar3 = (undefined4)lVar1;
        iVar2 = (iRam2013591c + iVar2 + (uint)CARRY4(uVar5,uRam20135918)) * 100000 +
                (int)((ulonglong)lVar1 >> 0x20);
      }
      else {
        uVar3 = (undefined4)((ulonglong)uRam20135918 * 100000);
        iVar2 = iRam2013591c * 100000 + (int)((ulonglong)uRam20135918 * 100000 >> 0x20) + 0x40000000
        ;
      }
      FUN_0ca627e0(0x20135928,0xca6bdd9,uVar3,iVar2,param_4);
    }
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(uVar6 & 0xff);
  }
  return 0;
}


