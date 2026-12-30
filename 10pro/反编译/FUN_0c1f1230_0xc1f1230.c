// FUN_0c1f1230 @ 0xc1f1230  (thumb)

ulonglong FUN_0c1f1230(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar9 = FUN_0c1f02fc();
  iVar2 = (int)(uVar9 >> 0x20);
  piVar1 = (int *)uVar9;
  if (iVar2 == 6) {
LAB_0c1f1318:
    uVar9 = 0x600000000;
  }
  else if (0 < (int)param_2) {
    uVar7 = 0;
    iVar4 = iVar2;
    puVar8 = (undefined4 *)(param_3 + -8);
    do {
      piVar6 = (int *)puVar8[2];
      uVar5 = puVar8[3];
      if (uVar5 < 0xfffffff5) {
        uVar10 = FUN_0c1c86a8(param_1,iVar4,piVar1,iVar2,uVar7 | 0x80000000);
      }
      else {
        *piVar6 = *piVar6 + 1;
        uVar10 = FUN_0c1c86a8(param_1,iVar4,piVar1,iVar2,uVar7 | 0x80000000);
        iVar4 = *piVar6;
        *piVar6 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),piVar6,uVar5
                      );
          uVar10 = CONCAT44(extraout_r1,(int)uVar10);
        }
      }
      iVar4 = (int)((ulonglong)uVar10 >> 0x20);
      uVar7 = uVar7 + 1;
      if ((int)uVar10 < 0) {
        if ((0xfffffff4ffffffff < uVar9) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar2);
        }
        goto LAB_0c1f1318;
      }
      puVar8 = puVar8 + 2;
    } while (param_2 != uVar7);
  }
  return uVar9;
}


