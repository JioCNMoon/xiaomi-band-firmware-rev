// FUN_0c2492d8 @ 0xc2492d8  (thumb)

int * FUN_0c2492d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  uVar9 = 0;
  uVar8 = CONCAT44(param_4,param_3);
  uVar7 = 0x88;
  uVar6 = FUN_0c223e3c();
  iVar5 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar5 == 6) {
    return piVar1;
  }
  if (iVar5 == -1) {
    uVar3 = (uint)*(ushort *)((int)piVar1 + 6);
    if (uVar3 == 0xd) {
LAB_0c249362:
      uVar6 = FUN_0c21b9d8(param_1,1,piVar1,0xffffffff,param_3,param_4,0x300000000,1,
                           &stack0x00000000,2);
      uVar3 = (uint)(uVar6 >> 0x20);
      piVar2 = (int *)uVar6;
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,0xffffffff);
      }
      if ((uVar3 & 0xfffffffb) == 2) {
        return piVar2;
      }
      if (uVar3 == 0xffffffff) {
        return piVar2;
      }
      if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar2,uVar3);
      }
      piVar1 = (int *)FUN_0c22687c(param_1,0x2cbe2b9c);
      return piVar1;
    }
    if (uVar3 == 0x29) {
      if (*(char *)(piVar1[8] + 0x10) != '\0') goto LAB_0c249362;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
    goto LAB_0c249362;
  }
  else if (uVar6 < 0xfffffff500000000) goto LAB_0c249306;
  iVar4 = *piVar1;
  *piVar1 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar5,uVar7);
  }
LAB_0c249306:
  piVar1 = (int *)FUN_0c248ed4(param_1,1,param_3,param_4,1,&stack0x00000000,uVar8,uVar9);
  return piVar1;
}


