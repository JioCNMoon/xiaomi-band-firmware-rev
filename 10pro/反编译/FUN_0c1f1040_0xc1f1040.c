// FUN_0c1f1040 @ 0xc1f1040  (thumb)

ulonglong FUN_0c1f1040(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                      int param_6)

{
  int *piVar1;
  undefined4 extraout_r1;
  int *piVar2;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int *piStack_44;
  
  if ((param_4 == -1) && ((int)((uint)*(byte *)(param_3 + 5) << 0x1b) < 0)) {
    uVar11 = FUN_0c1e2318();
  }
  else {
    **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
    uVar11 = FUN_0c1f02fc(param_1);
  }
  piVar1 = (int *)(uVar11 >> 0x20);
  piStack_44 = (int *)uVar11;
  if (piVar1 != (int *)0x6) {
    if ((int)param_5 < 1) {
      if (param_5 != 0) {
        FUN_0c67ddb8(param_5);
      }
    }
    else {
      uVar7 = 0;
      iVar6 = 0;
      piVar2 = piVar1;
      puVar8 = (undefined4 *)(param_6 + -8);
      do {
        piVar5 = (int *)puVar8[2];
        uVar9 = puVar8[3];
        if (uVar9 < 0xfffffff5) {
          uVar12 = FUN_0c1bea80(param_1,piVar2,uVar7,iVar6);
          piVar2 = (int *)((ulonglong)uVar12 >> 0x20);
          iVar4 = (int)uVar12;
          if (iVar4 == 0) goto joined_r0x0c1f11e4;
          uVar12 = FUN_0c1c86a8(param_1,piVar2,piStack_44,piVar1,iVar4);
        }
        else {
          *piVar5 = *piVar5 + 1;
          uVar12 = FUN_0c1bea80(param_1,piVar2,uVar7,iVar6);
          piVar2 = (int *)((ulonglong)uVar12 >> 0x20);
          iVar4 = (int)uVar12;
          if (iVar4 == 0) {
            iVar6 = *piVar5;
            *piVar5 = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar2,piVar5,uVar9);
              piVar2 = extraout_r1_01;
            }
            goto joined_r0x0c1f11e4;
          }
          uVar12 = FUN_0c1c86a8(param_1,piVar2,piStack_44,piVar1,iVar4);
          iVar3 = *piVar5;
          *piVar5 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar12 >> 0x20),piVar5,
                         uVar9);
            uVar12 = CONCAT44(extraout_r1,(int)uVar12);
          }
        }
        piVar2 = (int *)((ulonglong)uVar12 >> 0x20);
        if (0xd3 < iVar4) {
          piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4);
          iVar4 = *piVar2;
          *piVar2 = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            FUN_0c1b3ab0();
            piVar2 = extraout_r1_00;
          }
        }
        if ((int)uVar12 < 0) goto joined_r0x0c1f11e4;
        bVar10 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + (uint)bVar10;
        puVar8 = puVar8 + 2;
      } while ((int)param_5 >> 0x1f != iVar6 || param_5 != uVar7);
    }
    uVar12 = FUN_0c1df45c(param_1,0x32,piStack_44,piVar1,0x32);
    piVar2 = (int *)((ulonglong)uVar12 >> 0x20);
    if (-1 < (int)uVar12) {
      return uVar11;
    }
joined_r0x0c1f11e4:
    if ((0xfffffff4ffffffff < uVar11) &&
       (iVar6 = *piStack_44, *piStack_44 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar2,piStack_44,piVar1);
    }
  }
  return 0x600000000;
}


