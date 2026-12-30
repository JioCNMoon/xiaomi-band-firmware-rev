// FUN_0c31ccae @ 0xc31ccae  (thumb)

void FUN_0c31ccae(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  int iStack_30;
  int aiStack_2c [2];
  
  cVar3 = cRam20105194;
  lVar9 = lRam20105168;
  lVar10 = lRam20105208;
  lVar2 = lRam20105210;
  if (param_3 < 0) goto LAB_0c31cd5a;
  iVar6 = (int)cRam20105194;
  if (iVar6 == param_3) {
    FUN_0c130d20(1,0x2cb5fa48,0x2cd0574c,iVar6);
    lVar2 = CONCAT44(lRam20105210._4_4_,(uint)lRam20105210);
    lVar10 = CONCAT44(lRam20105208._4_4_,(uint)lRam20105208);
    lVar9 = CONCAT44(lRam20105168._4_4_,(uint)lRam20105168);
    goto LAB_0c31cd5a;
  }
  iVar4 = FUN_0c146bfc(0x2010517c);
  if (iVar4 < 0) {
    FUN_0c130d20(1,0x2cb5fa80,0x2cd0574c,param_3);
    lVar2 = CONCAT44(lRam20105210._4_4_,(uint)lRam20105210);
    lVar10 = CONCAT44(lRam20105208._4_4_,(uint)lRam20105208);
    lVar9 = CONCAT44(lRam20105168._4_4_,(uint)lRam20105168);
    goto LAB_0c31cd5a;
  }
  FUN_0c130d20(4,0x2cb5fb44,0x2cd05740,0x2cd0574c,param_3);
  if (cRam200ca8d2 != '\0') {
    lRam20105168 = FUN_0c131664(0);
    cRam200ca8d2 = '\0';
  }
  cVar1 = (char)param_3;
  if (param_3 == 1) {
    lVar9 = FUN_0c131664(0);
    if (iVar6 == 0) {
      if (cRam20105200 == '\0') {
        cRam20105201 = cVar1;
        FUN_0c14a59c(0,0x201051d8,&UNK_0c3dca25,0,300);
        lVar10 = lRam20105168;
      }
      else {
        cRam20105200 = cVar3;
        q0FR(0,0x201051b0);
        lVar10 = lRam20105168;
      }
      lRam20105168._4_4_ = (int)((ulonglong)lVar10 >> 0x20);
      lRam20105168._0_4_ = (uint)lVar10;
      lRam20105210 = lVar9 + CONCAT44((lRam20105210._4_4_ - lRam20105168._4_4_) -
                                      (uint)((uint)lRam20105210 < (uint)lRam20105168),
                                      (uint)lRam20105210 - (uint)lRam20105168);
    }
    else if ((iVar6 - 2U & 0xff) < 2) {
      FUN_0c16520c(&UNK_0c3dd199,1,0);
      aiStack_2c[0] = 0;
      iVar6 = FUN_0c322e24(aiStack_2c);
      FUN_0c130d20(6,0x2cb5fae4,iVar6,aiStack_2c[0]);
      if (iVar6 != 0) {
        FUN_0c31ff00(aiStack_2c[0]);
        FUN_0c322e54(0);
      }
      if (cRam20105200 == '\0') {
        cRam20105201 = '\x01';
        FUN_0c14a59c(0,0x201051d8,&UNK_0c3dca25,0,300);
      }
      else {
        cRam20105200 = '\0';
        q0FR(0,0x201051b0);
      }
      FUN_0c323934(1);
    }
LAB_0c31cda0:
    piVar7 = (int *)0x20105194;
    do {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
      if (iVar6 != 0) {
        lRam20105168 = lVar9;
        (**(code **)(iVar6 + 0xc))(iVar6,param_2,param_3);
        lVar9 = lRam20105168;
      }
    } while (piVar7 != (int *)0x201051a0);
  }
  else {
    if (1 < param_3) {
      lVar9 = lRam20105168;
      if ((param_3 - 2U & 0xff) < 2) {
        lVar10 = FUN_0c131664(0);
        FUN_0c323934(0);
        if (iVar6 == 0) {
          FUN_0c16520c(&UNK_0c3dcbd9,1,0,0);
          puVar5 = (uint *)0x20105210;
          lVar9 = lRam20105168;
        }
        else {
          lVar9 = lRam20105168;
          if (iVar6 != 1) goto LAB_0c31cda0;
          FUN_0c322e54(0);
          if (cRam20105201 == '\0') {
            cRam20105200 = cVar3;
            FUN_0c14a59c(0,0x201051b0,&UNK_0c3dca49,0,0);
          }
          else {
            cRam20105201 = '\0';
            q0FR(0,0x201051d8);
          }
          FUN_0c16520c(&UNK_0c3dcbd9,1,0);
          puVar5 = (uint *)0x20105208;
          lVar9 = lRam20105168;
        }
        lRam20105168._4_4_ = (int)((ulonglong)lVar9 >> 0x20);
        lRam20105168._0_4_ = (uint)lVar9;
        bVar8 = *puVar5 < (uint)lRam20105168;
        iVar4 = *puVar5 - (uint)lRam20105168;
        iVar6 = puVar5[1] - lRam20105168._4_4_;
        lRam20105168 = lVar9;
        *(longlong *)puVar5 = lVar10 + CONCAT44(iVar6 - (uint)bVar8,iVar4);
        lVar9 = lRam20105168;
      }
      goto LAB_0c31cda0;
    }
    lVar9 = FUN_0c131664(0);
    if (iVar6 == 1) {
      iStack_30 = 0;
      aiStack_2c[0] = 0;
      FUN_0c322e24(&iStack_30);
      FUN_0c3202b0(aiStack_2c);
      if (iStack_30 < aiStack_2c[0]) {
        if (cRam20105201 == '\0') {
          cRam20105200 = cVar3;
          FUN_0c14a59c(0,0x201051b0,&UNK_0c3dca49,0,0);
          lVar10 = lRam20105168;
        }
        else {
LAB_0c31d034:
          cRam20105201 = '\0';
          q0FR(0,0x201051d8);
          lVar10 = lRam20105168;
        }
      }
      else {
        if (cRam20105201 != '\0') goto LAB_0c31d034;
        cRam20105200 = cVar3;
        FUN_0c14a59c(0,0x201051b0,&UNK_0c3dca49,0,500);
        lVar10 = lRam20105168;
      }
      lRam20105168._4_4_ = (int)((ulonglong)lVar10 >> 0x20);
      lRam20105168._0_4_ = (uint)lVar10;
      lRam20105208 = lVar9 + CONCAT44((lRam20105208._4_4_ - lRam20105168._4_4_) -
                                      (uint)((uint)lRam20105208 < (uint)lRam20105168),
                                      (uint)lRam20105208 - (uint)lRam20105168);
    }
    else if ((iVar6 - 2U & 0xff) < 2) {
      FUN_0c16520c(&UNK_0c3dd199,1,0);
      aiStack_2c[0] = 0;
      iVar6 = FUN_0c322e24(aiStack_2c);
      FUN_0c130d20(6,0x2cb5fae4,iVar6,aiStack_2c[0]);
      if (iVar6 != 0) {
        FUN_0c31ff00(aiStack_2c[0]);
        FUN_0c322e54(0);
      }
      FUN_0c323934(1);
    }
    piVar7 = (int *)0x201051a4;
    do {
      piVar7 = piVar7 + -1;
      iVar6 = *piVar7;
      if (iVar6 != 0) {
        lRam20105168 = lVar9;
        (**(code **)(iVar6 + 0xc))(iVar6,param_2,0);
        lVar9 = lRam20105168;
      }
    } while (piVar7 != (int *)0x20105198);
  }
  lRam20105168 = lVar9;
  FUN_0c130d20(4,0x2cb5fb68,0x2cd05740,(int)cRam20105194,param_3);
  cRam20105170 = cVar1;
  cRam20105194 = cVar1;
  FUN_0c1470d0(0x2010517c);
  lVar9 = lRam20105168;
  lVar10 = lRam20105208;
  lVar2 = lRam20105210;
LAB_0c31cd5a:
  lRam20105210._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  lRam20105210._0_4_ = (uint)lVar2;
  lRam20105208._4_4_ = (int)((ulonglong)lVar10 >> 0x20);
  lRam20105208._0_4_ = (uint)lVar10;
  lRam20105168._4_4_ = (int)((ulonglong)lVar9 >> 0x20);
  lRam20105168._0_4_ = (uint)lVar9;
  return;
}


