// FUN_0c2498b8 @ 0xc2498b8  (thumb)

undefined8
FUN_0c2498b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined8 *param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 uStack_20;
  
  uVar9 = 0;
  uVar8 = CONCAT44(param_4,param_3);
  uVar7 = 0x88;
  uStack_20 = *param_6;
  uVar6 = FUN_0c223e3c();
  iVar2 = (int)(uVar6 >> 0x20);
  piVar5 = (int *)uVar6;
  if (iVar2 == 6) {
LAB_0c2499f2:
    uVar7 = 0;
    uVar9 = 6;
  }
  else {
    if (iVar2 == -1) {
      uVar3 = (uint)*(ushort *)((int)piVar5 + 6);
      if (uVar3 != 0xd) {
        if (uVar3 == 0x29) {
          if (*(char *)(piVar5[8] + 0x10) != '\0') goto LAB_0c24996a;
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
        goto LAB_0c24996a;
LAB_0c249942:
        iVar4 = *piVar5;
        *piVar5 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar5,iVar2,uVar7);
        }
        goto LAB_0c2498f2;
      }
LAB_0c24996a:
      uVar6 = FUN_0c21b9d8(param_1,1,piVar5,0xffffffff,param_3,param_4,0x300000000,1,&uStack_20,2);
      iVar2 = (int)(uVar6 >> 0x20);
      piVar1 = (int *)uVar6;
      iVar4 = *piVar5;
      *piVar5 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar5,0xffffffff);
      }
      if (iVar2 == 6) goto LAB_0c2499f2;
      if (iVar2 != -1) {
        if (iVar2 != 2) {
          if ((0xfffffff4ffffffff < uVar6) &&
             (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar1,iVar2);
          }
          uVar6 = FUN_0c22687c(param_1,0x2cbe2b9c);
          goto LAB_0c249908;
        }
        goto LAB_0c24995c;
      }
LAB_0c249912:
      uVar7 = (undefined4)(uVar6 >> 0x20);
      piVar5 = (int *)uVar6;
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar5,uVar7);
      }
    }
    else {
      if (0xfffffff4ffffffff < uVar6) goto LAB_0c249942;
LAB_0c2498f2:
      uVar6 = FUN_0c248ed4(param_1,1,param_3,param_4,1,&uStack_20,uVar8,uVar9);
LAB_0c249908:
      uVar3 = (uint)(uVar6 >> 0x20);
      if (uVar3 == 6) goto LAB_0c2499f2;
      if (0xfffffff4 < uVar3) goto LAB_0c249912;
      if (uVar3 == 2) {
LAB_0c24995c:
        uVar7 = 0;
        uVar9 = 1;
        goto LAB_0c249920;
      }
    }
    uVar7 = 1;
    uVar9 = 1;
  }
LAB_0c249920:
  return CONCAT44(uVar9,uVar7);
}


