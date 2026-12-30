// FUN_0c7b12a4 @ 0xc7b12a4  (thumb)

undefined4
FUN_0c7b12a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
            undefined8 *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uStack_30;
  
  if (param_4 < 8) {
    uStack_30 = FUN_0c2134c8();
    uVar8 = FUN_0c1bda08(param_1);
    uVar4 = (undefined4)(uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    uVar9 = FUN_0c1d7028(param_1,uVar4,piVar2,uVar4,*(undefined4 *)(param_4 * 4 + 0x2cda2d54));
    uVar5 = (undefined4)(uVar9 >> 0x20);
    piVar3 = (int *)uVar9;
    uVar10 = FUN_0c1ffcf8(param_1,uVar5,piVar3,uVar5,1,&uStack_30);
    uVar1 = uStack_30._4_4_;
    piVar6 = (int *)uStack_30;
    if (0xfffffff4ffffffff < uStack_30) {
      FUN_0c2147f8(param_1,(int *)uStack_30,(int *)uStack_30);
      iVar7 = *piVar6;
      *piVar6 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c1bad94(param_1,piVar6,piVar6,uVar1);
        piVar6 = extraout_r1;
      }
    }
    if (0xfffffff4ffffffff < uVar9) {
      FUN_0c2147f8(param_1,piVar6,piVar3,uVar5);
      iVar7 = *piVar3;
      *piVar3 = iVar7 + -1;
      piVar6 = extraout_r1_01;
      if (iVar7 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1_01,piVar3,uVar5);
        piVar6 = extraout_r1_02;
      }
    }
    if (0xfffffff4ffffffff < uVar8) {
      FUN_0c2147f8(param_1,piVar6,piVar2,uVar4);
      iVar7 = *piVar2;
      *piVar2 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1_00,piVar2,uVar4);
      }
    }
    uVar1 = 1;
  }
  else {
    uVar10 = 0x300000000;
    uVar1 = 0;
  }
  *param_5 = uVar10;
  return uVar1;
}


