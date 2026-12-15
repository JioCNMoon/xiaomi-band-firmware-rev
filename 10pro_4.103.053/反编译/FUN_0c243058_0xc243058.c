// FUN_0c243058 @ 0xc243058  (thumb)

undefined4 FUN_0c243058(int param_1,undefined4 *param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  
  uVar10 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,8);
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if (piVar1 == (int *)0x0) {
LAB_0c2431f0:
    FUN_0c22c470(param_1);
    return 0xffffffff;
  }
  iVar7 = 0;
  *piVar1 = 1;
  piVar1[1] = 0;
  puVar8 = param_2 + -2;
  do {
    uVar11 = FUN_0c23c92c(param_1,uVar6,*(undefined4 *)(param_1 + 0x30),
                          *(undefined4 *)(param_1 + 0x34),iVar7 + 0x2b);
    iVar4 = (int)(uVar11 >> 0x20);
    piVar2 = (int *)uVar11;
    if (iVar4 == 6) {
LAB_0c2431a6:
      if (((iVar7 != 0) && (0xfffffff4 < (uint)param_2[1])) &&
         (iVar7 = *(int *)*param_2 + -1, *(int *)*param_2 = iVar7, iVar7 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      }
      uVar6 = 0xffffffff;
LAB_0c243180:
      iVar4 = *piVar1;
      iVar7 = *(int *)(param_1 + 0x10);
      *piVar1 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        (**(code **)(iVar7 + 4))(iVar7 + 0x10,piVar1);
      }
      return uVar6;
    }
    uVar10 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x10)
    ;
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    puVar3 = (undefined4 *)uVar10;
    if (puVar3 == (undefined4 *)0x0) {
      iVar9 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar9 + 0x88) == '\0') {
        *(undefined1 *)(iVar9 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar9 + 0x88) = 0;
        uVar6 = extraout_r1_01;
        if (*(code **)(iVar9 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar9 + 0xdc))(param_1);
          uVar6 = extraout_r1_02;
        }
      }
      if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar2,iVar4);
      }
      goto LAB_0c2431a6;
    }
    *piVar1 = *piVar1 + 1;
    puVar3[2] = piVar1;
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    *puVar3 = param_3;
    puVar3[1] = param_4;
    if (iVar4 == -1) {
      piVar2[8] = (int)puVar3;
    }
    FUN_0c224d80(param_1,0x2701,piVar2,iVar4,0x32);
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
      FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
      goto LAB_0c2431f0;
    }
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar5 = *piVar5 + 1;
    FUN_0c224d80(param_1,0x2701,piVar2,iVar4,0x38);
    iVar4 = *piVar5;
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar5,0xfffffff9);
      *(ulonglong *)(puVar8 + 2) = uVar11;
      uVar6 = extraout_r1_00;
    }
    else {
      *(ulonglong *)(puVar8 + 2) = uVar11;
      uVar6 = extraout_r1;
    }
    if (iVar7 != 0) {
      uVar6 = 0;
      goto LAB_0c243180;
    }
    puVar8 = puVar8 + 2;
    iVar7 = 1;
  } while( true );
}


