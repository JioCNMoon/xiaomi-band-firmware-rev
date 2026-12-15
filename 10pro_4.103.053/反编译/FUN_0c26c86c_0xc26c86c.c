// FUN_0c26c86c @ 0xc26c86c  (thumb)

undefined8 FUN_0c26c86c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  uint *puStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  uVar7 = param_3[6];
  uVar8 = param_3[7];
  if (param_3[5] == -7) {
    iVar6 = FUN_0c230ba0(param_1,0,param_3[4],0xfffffff9,0);
    if (iVar6 == 0) goto LAB_0c26c88c;
    iVar4 = FUN_0c230ba0(param_1,0,uVar7,uVar8,0);
    if (iVar4 != 0) {
      iVar1 = FUN_0c26c78c(param_1,iVar6,iVar4);
      iVar5 = *(int *)(iVar4 + -0x10) + -1;
      *(int *)(iVar4 + -0x10) = iVar5;
      if (iVar5 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,iVar4 + -0x10,0xfffffff9);
      }
      if ((iVar1 != 0) && (uStack_30 = FUN_0c24358c(param_1), (int)(uStack_30 >> 0x20) != 6)) {
        uVar9 = FUN_0c21b9d8(param_1,2,*param_3,param_3[1],0,3,0,3,1,&uStack_30,2);
        uVar3 = (uint)(uVar9 >> 0x20);
        piVar2 = (int *)uVar9;
        if ((0xfffffff4ffffffff < uVar9) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar2,uVar3);
          uVar3 = extraout_r1_02;
        }
        if (0xfffffff4ffffffff < uStack_30) {
          uVar3 = *(uint *)uStack_30 - 1;
          *(uint *)uStack_30 = uVar3;
          if ((int)uVar3 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
            uVar3 = extraout_r1_00;
          }
        }
        goto LAB_0c26c8e8;
      }
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe3ff0);
LAB_0c26c88c:
    iVar6 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  puStack_38 = *(uint **)(iVar4 + 0x80);
  uStack_34 = *(uint *)(iVar4 + 0x84);
  *(undefined4 *)(iVar4 + 0x80) = 0;
  *(undefined4 *)(iVar4 + 0x84) = 2;
  uVar9 = FUN_0c21b9d8(param_1,2,param_3[2],param_3[3],0,3,0,3,1,&puStack_38,2);
  uVar3 = (uint)(uVar9 >> 0x20);
  piVar2 = (int *)uVar9;
  if ((0xfffffff4ffffffff < uVar9) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar2,uVar3);
    uVar3 = extraout_r1_01;
  }
  if (0xfffffff4 < uStack_34) {
    uVar3 = *puStack_38 - 1;
    *puStack_38 = uVar3;
    if ((int)uVar3 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      uVar3 = extraout_r1;
    }
  }
  if (iVar6 == 0) {
    return 0x300000000;
  }
LAB_0c26c8e8:
  iVar4 = *(int *)(iVar6 + -0x10) + -1;
  *(int *)(iVar6 + -0x10) = iVar4;
  if (iVar4 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,iVar6 + -0x10,0xfffffff9);
  }
  return 0x300000000;
}


