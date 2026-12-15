// FUN_0c233d08 @ 0xc233d08  (thumb)

undefined4 FUN_0c233d08(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  if (*(char *)(param_2 + 0x54) != '\0') {
    return 0;
  }
  *(undefined1 *)(param_2 + 0x54) = 1;
  if (0 < *(int *)(param_2 + 0x14)) {
    iVar7 = 0;
    do {
      iVar3 = *(int *)(param_2 + 0x10);
      uVar8 = *(undefined4 *)(iVar3 + iVar7 * 8);
      uVar9 = FUN_0c231374(param_1,*(undefined4 *)(param_2 + 4),1);
      iVar2 = (int)(uVar9 >> 0x20);
      piVar1 = (int *)uVar9;
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      uVar10 = FUN_0c230ba0(param_1,0,piVar1,iVar2,0);
      iVar6 = (int)uVar10;
      if ((0xfffffff4ffffffff < uVar9) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),piVar1,iVar2);
      }
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      uVar9 = FUN_0c231374(param_1,uVar8,1);
      iVar2 = (int)(uVar9 >> 0x20);
      piVar1 = (int *)uVar9;
      if (iVar2 == 6) {
        uVar8 = 6;
LAB_0c233e0a:
        iVar7 = *(int *)(iVar6 + -0x10) + -1;
        *(int *)(iVar6 + -0x10) = iVar7;
        if (iVar7 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,(int *)(iVar6 + -0x10),0xfffffff9);
        }
        return 0xffffffff;
      }
      uVar10 = FUN_0c230ba0(param_1,0,piVar1,iVar2,0);
      uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar4 = (int)uVar10;
      if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar1,iVar2);
        uVar8 = extraout_r1;
      }
      if (iVar4 == 0) goto LAB_0c233e0a;
      iVar2 = FUN_0c233b00(param_1,iVar6,iVar4);
      iVar5 = *(int *)(iVar6 + -0x10) + -1;
      *(int *)(iVar6 + -0x10) = iVar5;
      if (iVar5 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,iVar6 + -0x10,0xfffffff9);
      }
      iVar6 = *(int *)(iVar4 + -0x10) + -1;
      *(int *)(iVar4 + -0x10) = iVar6;
      if (iVar6 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,iVar4 + -0x10,0xfffffff9);
      }
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      *(int *)(iVar3 + iVar7 * 8 + 4) = iVar2;
      iVar2 = FUN_0c233d08(param_1);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_2 + 0x14));
  }
  return 0;
}


