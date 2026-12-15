// FUN_0c9fe574 @ 0xc9fe574  (thumb)

longlong FUN_0c9fe574(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 uVar9;
  
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if ((*piVar6 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    param_3 = 0;
    uVar11 = FUN_0ca3dfe4(0x2ccf7fbc,0x248);
  }
  else {
    uVar3 = *(int *)(*(int *)(param_1 + 0x14) + 4) + 1;
    if (((int)uVar3 < 0) || ((uint)piVar6[6] <= uVar3)) {
      uVar11 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      iVar2 = (int)uVar11;
      iVar7 = *(int *)(*(int *)(iVar2 + 0x48) + 0x14);
      bVar8 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar9 = getBasePriority();
        bVar8 = (byte)uVar9;
      }
      iVar5 = 0x80;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(0x80);
      }
      if (iRam200b8060 == 0) {
LAB_0c9fe674:
        FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar5);
      }
      else {
        iVar5 = (int)*(short *)(iRam200b8060 + 0x50);
        if (0x7e < iVar5) goto LAB_0c9fe674;
        *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
        piVar6 = *(int **)(*(int *)(iVar2 + 0x48) + 0x10);
        if (piVar6 != (int *)0x0) {
          do {
            while (piVar6[1] != (iVar2 - iVar7 >> 4) * -0x33333333 + -1) {
              piVar6 = (int *)*piVar6;
              if (piVar6 == (int *)0x0) goto LAB_0c9fe63e;
            }
            FUN_0ca28594(piVar6 + 2,2,4);
            piVar6 = (int *)*piVar6;
            uVar4 = extraout_r1;
          } while (piVar6 != (int *)0x0);
        }
LAB_0c9fe63e:
        iVar2 = iRam200b8060;
        lVar12 = CONCAT44(uVar4,iRam200b8060);
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority((uint)bVar8);
        }
        if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
          if (sVar1 != 1) {
            *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
            return CONCAT44(uVar4,iVar2);
          }
          goto LAB_0c9fe68c;
        }
      }
      lVar12 = FUN_0ca3dfe4(0x2ccf7fbc,0x5e3,0);
LAB_0c9fe68c:
      iVar2 = (int)lVar12;
      uVar3 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar3 = getBasePriority();
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(0x80);
      }
      *(undefined2 *)(iVar2 + 0x50) = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        getCurrentExceptionNumber();
      }
      if ((iRam200b927c != 0) && (lVar12 = FUN_0ca673d0(), (int)lVar12 != 0)) {
        lVar12 = FUN_0ca67360(iRam200b8060,iVar2);
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority(uVar3 & 0xff);
        }
        return lVar12;
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(uVar3 & 0xff);
      }
      return lVar12;
    }
    uVar11 = CONCAT44(uVar3,piVar6[5]);
    if (param_5 == 1) {
      bVar10 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar10;
      goto LAB_0c9fe5a0;
    }
    if (param_5 != 2) {
      if (param_5 != 0) {
        return -0x16;
      }
      goto LAB_0c9fe5a0;
    }
  }
  uVar3 = *(uint *)((int)uVar11 + (int)((ulonglong)uVar11 >> 0x20) * 0x50 + 0x18);
  bVar10 = CARRY4(uVar3,param_3);
  param_3 = uVar3 + param_3;
  param_4 = param_4 + (uint)bVar10;
LAB_0c9fe5a0:
  if (param_4 < 0) {
    return -0x16;
  }
  *(uint *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = param_4;
  return (longlong)(int)param_3;
}


