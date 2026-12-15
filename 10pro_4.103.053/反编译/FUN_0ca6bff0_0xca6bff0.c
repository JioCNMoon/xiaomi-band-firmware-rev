// FUN_0ca6bff0 @ 0xca6bff0  (thumb)

undefined4
FUN_0ca6bff0(int *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int *piVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  byte bVar6;
  undefined4 unaff_r10;
  undefined4 in_lr;
  bool bVar8;
  longlong lVar9;
  undefined4 uVar7;
  
  if (0x3fffffff < param_4) {
    return 0xffffffea;
  }
  lVar9 = FUN_0ca61524();
  lVar9 = lVar9 + CONCAT44(param_4 + (0xfffffffe < param_3),param_3 + 1);
  if ((param_1 == (int *)0x0) || (param_5 == 0)) {
    uVar7 = 0xffffffea;
  }
  else {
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
    if (param_1[3] == 0) {
      bVar1 = false;
    }
    else {
      piVar5 = (int *)param_1[1];
      *(int **)(*param_1 + 4) = piVar5;
      bVar1 = piRam20135940 == param_1;
      *piVar5 = *param_1;
    }
    piVar2 = (int *)0x20135940;
    piVar5 = piRam20135940;
    if (piRam20135940 == (int *)0x20135940) {
      bVar1 = true;
    }
    else {
      do {
        piVar2 = piVar5;
        if ((int)(((int)((ulonglong)lVar9 >> 0x20) - piVar5[5]) -
                 (uint)((uint)lVar9 < (uint)piVar5[4])) < 0) break;
        piVar2 = (int *)*piVar5;
        piVar5 = piVar2;
      } while (piVar2 != (int *)0x20135940);
      piVar5 = piVar2;
      if (piRam20135940 == piVar2) {
        bVar1 = true;
      }
    }
    iVar4 = piVar2[1];
    *param_1 = (int)piVar5;
    param_1[1] = iVar4;
    bVar8 = cRam20135920 != '\x01';
    *(int **)piVar2[1] = param_1;
    piVar2[1] = (int)param_1;
    param_1[3] = param_5;
    *(longlong *)(param_1 + 4) = lVar9;
    param_1[2] = param_6;
    if ((bVar8) && (bVar1)) {
      uVar3 = piRam20135940[4] - uRam20135918;
      iVar4 = (piRam20135940[5] - iRam2013591c) - (uint)((uint)piRam20135940[4] < uRam20135918);
      if ((int)((0x29f1 - iVar4) - (uint)(0x6b11c6d1 < uVar3)) < 0 ==
          (SBORROW4(0x29f1,iVar4) != SBORROW4(0x29f1 - iVar4,(uint)(0x6b11c6d1 < uVar3)))) {
        if (iVar4 < 0) {
          uVar3 = 0;
          iVar4 = 0;
        }
        lVar9 = (ulonglong)(uVar3 + uRam20135918) * 100000;
        uVar7 = (undefined4)lVar9;
        iVar4 = (iRam2013591c + iVar4 + (uint)CARRY4(uVar3,uRam20135918)) * 100000 +
                (int)((ulonglong)lVar9 >> 0x20);
      }
      else {
        uVar7 = (undefined4)((ulonglong)uRam20135918 * 100000);
        iVar4 = iRam2013591c * 100000 + (int)((ulonglong)uRam20135918 * 100000 >> 0x20) + 0x40000000
        ;
      }
      FUN_0ca627e0(0x20135928,0xca6bdd9,uVar7,iVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                   unaff_r9,unaff_r10,in_lr);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    uVar7 = 0;
  }
  return uVar7;
}


