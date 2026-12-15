// FUN_0ca6bed0 @ 0xca6bed0  (thumb)

undefined4
FUN_0ca6bed0(int *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  bool bVar9;
  undefined4 uVar8;
  
  if ((param_1 == (int *)0x0) || (param_5 == 0)) {
    uVar8 = 0xffffffea;
  }
  else {
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_1[3] == 0) {
      bVar1 = false;
    }
    else {
      piVar6 = (int *)param_1[1];
      *(int **)(*param_1 + 4) = piVar6;
      bVar1 = piRam20135940 == param_1;
      *piVar6 = *param_1;
    }
    piVar3 = (int *)0x20135940;
    piVar6 = piRam20135940;
    if (piRam20135940 == (int *)0x20135940) {
      bVar1 = true;
    }
    else {
      do {
        piVar3 = piVar6;
        if ((int)((param_4 - piVar6[5]) - (uint)(param_3 < (uint)piVar6[4])) < 0) break;
        piVar3 = (int *)*piVar6;
        piVar6 = piVar3;
      } while (piVar3 != (int *)0x20135940);
      piVar6 = piVar3;
      if (piRam20135940 == piVar3) {
        bVar1 = true;
      }
    }
    iVar5 = piVar3[1];
    *param_1 = (int)piVar6;
    param_1[1] = iVar5;
    bVar9 = cRam20135920 != '\x01';
    *(int **)piVar3[1] = param_1;
    piVar3[1] = (int)param_1;
    param_1[3] = param_5;
    param_1[4] = param_3;
    param_1[5] = param_4;
    param_1[2] = param_6;
    if ((bVar9) && (bVar1)) {
      uVar4 = piRam20135940[4] - uRam20135918;
      iVar5 = (piRam20135940[5] - iRam2013591c) - (uint)((uint)piRam20135940[4] < uRam20135918);
      if ((int)((0x29f1 - iVar5) - (uint)(0x6b11c6d1 < uVar4)) < 0 ==
          (SBORROW4(0x29f1,iVar5) != SBORROW4(0x29f1 - iVar5,(uint)(0x6b11c6d1 < uVar4)))) {
        if (iVar5 < 0) {
          uVar4 = 0;
          iVar5 = 0;
        }
        lVar2 = (ulonglong)(uVar4 + uRam20135918) * 100000;
        uVar8 = (undefined4)lVar2;
        iVar5 = (iRam2013591c + iVar5 + (uint)CARRY4(uVar4,uRam20135918)) * 100000 +
                (int)((ulonglong)lVar2 >> 0x20);
      }
      else {
        uVar8 = (undefined4)((ulonglong)uRam20135918 * 100000);
        iVar5 = iRam2013591c * 100000 + (int)((ulonglong)uRam20135918 * 100000 >> 0x20) + 0x40000000
        ;
      }
      FUN_0ca627e0(0x20135928,0xca6bdd9,uVar8,iVar5);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    uVar8 = 0;
  }
  return uVar8;
}


