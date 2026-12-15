// FUN_0c3d2804 @ 0xc3d2804  (thumb)

undefined4 FUN_0c3d2804(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000000;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = *(int *)*in_stack_00000000;
  if (iVar4 == 0) {
    uVar7 = FUN_0ca4ef74(3,0x2cc16fa4);
    return uVar7;
  }
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3d2848(3,0x2cc0a8e4,0x2cc16f8c,0xcb,0x2cc17024,0x2cc16fc8,0x2cd054b0,0x2cc14478);
  }
  pcVar2 = *(char **)(iVar4 + 0xc);
  if (((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (*(char **)(iVar4 + 4) == (char *)0x0)) ||
      ((**(char **)(iVar4 + 4) == '\0' || (*(char **)(iVar4 + 8) == (char *)0x0)))) ||
     (**(char **)(iVar4 + 8) == '\0')) {
    uVar7 = 0xca;
    uVar5 = 0x2cc16f54;
  }
  else {
    iVar3 = func_0x0c597140(pcVar2,0x2cc1676c);
    if (((iVar3 == 0) ||
        (iVar3 = func_0x0c597140(*(undefined4 *)(iVar4 + 0xc),0x2cc16774), iVar3 == 0)) ||
       ((iVar3 = func_0x0c597140(*(undefined4 *)(iVar4 + 0xc),0x2cc140ac), iVar3 == 0 ||
        (iVar3 = func_0x0c597140(*(undefined4 *)(iVar4 + 0xc),0x2cc16780), iVar3 == 0)))) {
      iVar3 = FUN_0ca4ea60(*(undefined4 *)(iVar4 + 8),0x2cc17064);
      if (iVar3 == 0) {
        uVar7 = 0xca;
        uVar5 = 0x2cc16f80;
      }
      else {
        uStack_3c = func_0x0c5975d8(*(undefined4 *)(iVar4 + 4));
        uStack_34 = *(undefined4 *)(iVar4 + 0x14);
        uStack_28 = 0x2cc12864;
        uStack_24 = 1;
        uStack_30 = *(undefined4 *)(iVar4 + 0x18);
        uStack_38 = *(undefined4 *)(iVar4 + 0x10);
        piStack_2c = param_1;
        FUN_0c3a1168(param_1);
        uVar6 = *(undefined4 *)(iVar4 + 8);
        uVar5 = *(undefined4 *)(iVar4 + 0xc);
        FUN_0c3a1014(param_1);
        uVar7 = FUN_0c3a0e60();
        iVar3 = FUN_0c3c12ac(uVar5,uVar6,&uStack_38,uVar7,*(undefined4 *)(iVar4 + 4),&uStack_3c);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_0c3a1188(param_1);
        uVar7 = 200;
        uVar5 = 0x2cc15064;
      }
    }
    else {
      uVar7 = 0xca;
      uVar5 = 0x2cc16f40;
    }
  }
  uVar6 = *(undefined4 *)(iVar4 + 0x14);
  FUN_0c3a0150(&uStack_38,iVar1,uVar5);
  uVar8 = FUN_0c3a0bd0(param_1,uVar6,&uStack_38,uVar7);
  uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
    uVar7 = extraout_r1;
  }
  FUN_0c3a0250(iVar1,uVar7,uStack_38,uStack_34);
  iVar1 = FUN_0c3a0bd0(param_1,*(undefined4 *)(iVar4 + 0x18));
  if (iVar1 == 0) {
    FUN_0c3d2848(3,0x2cc123a8,0x2cc16f8c,0xf3);
  }
  FUN_0c3a0c34(param_1,*(undefined4 *)(iVar4 + 0x10));
  FUN_0c3a0c34(param_1,*(undefined4 *)(iVar4 + 0x14));
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(iVar4 + 0x18));
      return uVar7;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
  }
  return 0;
}


