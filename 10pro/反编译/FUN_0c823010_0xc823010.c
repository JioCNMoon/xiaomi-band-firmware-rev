// FUN_0c823010 @ 0xc823010  (thumb)

undefined8 FUN_0c823010(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  undefined8 uVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int *piStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  if (in_stack_00000000 != 3) {
    return 0x300000000;
  }
  piVar2 = (int *)FUN_0c81f69c();
  if (piVar2 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc99368,0x2cc9e790,0x20e);
    return 0x300000000;
  }
  iVar3 = (**(code **)(*piVar2 + 0x34))();
  if (iVar3 != 0) {
    uStack_34 = 0;
    iVar4 = get_prop_vibration_on_arg(param_1,&uStack_34,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar4 == 0) {
      FUN_0c85475c(3,0x2cc9e404,0x2cc9e790,0x211);
      return 0x300000000;
    }
    uVar8 = FUN_0c7e3ad4(iVar3,uStack_34);
    iVar3 = (int)uVar8;
    if (iVar3 == 0) {
      FUN_0c85475c(3,0x2cc9e638,0x2cc9e790,0x217,uStack_34);
      return 0x300000000;
    }
    unaff_r11 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar8 >> 0x20),in_stack_00000004[2],
                             in_stack_00000004[3]);
    iVar4 = *(int *)(iVar3 + 100);
    piVar2 = *(int **)(iVar3 + 0x68);
    unaff_r8 = in_stack_00000004[4];
    unaff_r9 = in_stack_00000004[5];
    if (piVar2 == (int *)0x0) {
      if (iVar4 == 0) {
        piVar6 = (int *)FUN_0c689664(0x20);
        if (piVar6 == (int *)0x0) {
          uVar5 = widget_week_update(unaff_r11);
          FUN_0c803ac8(0xc,uVar5,unaff_r8,unaff_r9);
          piStack_30 = (int *)0xc;
          piStack_2c = (int *)0x0;
          goto LAB_0c82317c;
        }
        goto LAB_0c823110;
      }
    }
    else {
      piVar7 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      if (iVar4 == 0) goto LAB_0c823200;
    }
    uVar5 = widget_week_update(unaff_r11);
    FUN_0c803ac8(iVar4,uVar5,unaff_r8,unaff_r9);
    FUN_0c7f29d0(iVar3);
    goto LAB_0c8230bc;
  }
  param_1 = 0x2cc9e7a8;
  piVar7 = (int *)0x20e;
  FUN_0c85475c(3,0x2cc960e0,0x2cc9e790,0x20e,0x2cc9e804,0x2cc9e7a8,0x2cb343d8,0x2cc9e270);
  FUN_0c124180(0x2cc9e324,0x20e,0);
  piVar2 = (int *)0x3;
  iVar3 = 0;
LAB_0c823200:
  piVar6 = (int *)FUN_0c689664(0x20);
  if (piVar6 == (int *)0x0) {
    iVar4 = *piVar7;
    *piVar7 = iVar4 + -1;
    if (iVar4 == 0) {
      piStack_3c = (int *)0xc;
LAB_0c823150:
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
      uVar5 = widget_week_update(unaff_r11);
      FUN_0c803ac8(piStack_3c,uVar5,unaff_r8,unaff_r9);
      piStack_30 = piStack_3c;
      piVar2 = piVar6;
      piStack_2c = piVar6;
      if (piVar6 != (int *)0x0) goto LAB_0c823254;
    }
    else {
      uVar5 = widget_week_update(unaff_r11);
      FUN_0c803ac8(0xc,uVar5,unaff_r8,unaff_r9);
      piStack_30 = (int *)0xc;
      piStack_2c = piVar6;
    }
LAB_0c82317c:
    piVar2 = (int *)0x0;
  }
  else {
LAB_0c823110:
    piVar6[1] = 0;
    piVar6[2] = 0;
    *piVar6 = 0x2cda779c;
    piVar6[6] = 0;
    piVar6[7] = 0;
    piVar6[3] = 0x2cda7838;
    piVar6[5] = (int)(piVar6 + 6);
    piStack_3c = piVar6 + 3;
    piVar6[4] = param_1;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0))
    goto LAB_0c823150;
    uVar5 = widget_week_update(unaff_r11);
    FUN_0c803ac8(piStack_3c,uVar5,unaff_r8,unaff_r9);
    piVar2 = piVar6;
LAB_0c823254:
    piVar7 = piVar2 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    piStack_30 = piStack_3c;
    piStack_2c = piVar2;
  }
  FUN_0c7f2940(iVar3,&piStack_30);
  piVar7 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c15ca60(piVar7);
  }
LAB_0c8230bc:
  detail_refresh(param_1,unaff_r11);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  return 0x300000000;
}


