// FUN_0c25c890 @ 0xc25c890  (thumb)

ulonglong FUN_0c25c890(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  iVar6 = *(int *)(param_1 + 0xd8) + -1;
  *(int *)(param_1 + 0xd8) = iVar6;
  if ((iVar6 < 1) && (iVar6 = FUN_0c22c420(), iVar6 != 0)) {
    return 0x600000000;
  }
  if (param_4 == -1) {
    if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1b)) {
      uVar4 = 0x2cbe22f4;
      goto LAB_0c25c954;
    }
    if (*(ushort *)(param_3 + 6) == 0xd) {
      if ((int)((uint)*(byte *)(*(int *)(param_3 + 0x20) + 0x11) << 0x1d) < 0) {
        uVar8 = FUN_0c21b9d8(param_1,3,param_3,0xffffffff,0,3,param_3,0xffffffff,param_5,param_6,3);
        return uVar8;
      }
      uVar8 = FUN_0c23cc38(param_1,1,param_3,0xffffffff,1);
      iVar6 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if (iVar6 == 6) {
        return 0x600000000;
      }
      uVar9 = FUN_0c21b9d8(param_1,3,param_3,0xffffffff,uVar8,param_3,0xffffffff,param_5,param_6,3);
      iVar3 = (int)(uVar9 >> 0x20);
      piVar2 = (int *)uVar9;
      if ((iVar3 != -1) && (iVar3 != 6)) {
        if (uVar9 < 0xfffffff500000000) {
          return uVar8;
        }
        iVar6 = *piVar2;
        *piVar2 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,iVar3);
          return uVar8;
        }
        return uVar8;
      }
      if (uVar8 < 0xfffffff500000000) {
        return uVar9;
      }
      iVar7 = *piVar1;
      *piVar1 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar6);
        return uVar9;
      }
      return uVar9;
    }
    pcVar5 = *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                        (uint)*(ushort *)(param_3 + 6) * 0x18 + 0x10);
    if (pcVar5 != (code *)0x0) {
      uVar8 = (*pcVar5)(param_1,pcVar5,param_3,0xffffffff,param_3,0xffffffff,param_5,param_6,3);
      return uVar8;
    }
  }
  uVar4 = 0x2cbe1cf0;
LAB_0c25c954:
  uVar8 = FUN_0c226198(param_1,4,uVar4);
  return uVar8;
}


