// FUN_0c476e94 @ 0xc476e94  (thumb)

void FUN_0c476e94(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar1 = (int *)pr_today_detail();
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(4,0x2cba1ff8,0x2cba48a8,0x2cd22bd8,*param_1,(char)param_1[0xc]);
    if (*param_1 == 1) {
      uStack_68._0_4_ = param_1[3];
      uStack_68._4_4_ = piVar1;
      FUN_0c1349ac(&uStack_68,&iStack_60);
      FUN_0c130d20(4,0x2cba2038,0x2cba48a8,0x2cd22bd8,iStack_58,iStack_5c,iStack_4c,iStack_50,
                   iStack_54);
    }
    else {
      if ((char)param_1[0xc] == '\x01') {
        iStack_60 = param_1[2];
        iStack_5c = param_1[3];
        iStack_58 = param_1[4];
        iStack_54 = param_1[5];
        iStack_50 = param_1[6];
        iStack_4c = param_1[7];
        iStack_48 = param_1[8];
        iStack_44 = param_1[9];
        iStack_40 = param_1[10];
        iStack_3c = param_1[0xb];
        iStack_38 = param_1[0xc];
        iStack_34 = param_1[0xd];
        iStack_30 = param_1[0xe];
        iStack_2c = param_1[0xf];
        iVar4 = FUN_0c478564(iStack_60,iStack_5c,iStack_58,iStack_54,iStack_50,iStack_4c,iStack_48,
                             iStack_44,iStack_40,iStack_3c,iStack_38,iStack_34,iStack_30,iStack_2c);
        if (iVar4 == 0) {
          return;
        }
        iVar5 = param_1[0xe];
        iVar8 = param_1[0xf];
        iVar6 = param_1[2];
        iVar4 = param_1[3];
        uVar2 = 4;
        uVar7 = 0x2cba48a8;
        uVar3 = 0x2cba2070;
      }
      else {
        iVar5 = param_1[0xe];
        iVar8 = param_1[0xf];
        iVar6 = param_1[2];
        iVar4 = param_1[3];
        uVar2 = 6;
        uVar7 = 0x2cba20b4;
        uVar3 = 0x2cba20c0;
      }
      FUN_0c130d20(uVar2,uVar3,uVar7,0x2cd22bd8,iVar4,iVar6,iVar5,iVar8);
    }
    goto LAB_0c476f94;
  }
  FUN_0c130d20(4,0x2cba2104,0x2cba48a8,0x2cd22bd8,*piVar1);
  if (*piVar1 == 1) {
    func_0x0c4c8980(&iStack_60,0,0x2c);
    uVar11 = FUN_0c131664(0);
    iVar4 = param_1[3];
    uVar9 = (uint)(uVar11 - 0x3f);
    iVar5 = param_1[2];
    iVar8 = (int)(uVar11 - 0x3f >> 0x20);
    FUN_0c130d20(4,0x2cba2134,0x2cba48a8,0x2cd22bd8,iVar4);
    uVar10 = param_1[3];
    if (-iVar8 < (int)(uint)(uVar10 < uVar9)) {
      iVar6 = (int)uVar10 >> 0x1f;
      if (((int)((iVar6 - iVar8) - (uint)(uVar10 < uVar9)) < 0 ==
           (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)(uVar10 < uVar9)))) ||
         (uVar10 = param_1[2], iVar6 = (int)uVar10 >> 0x1f,
         (int)((iVar6 - iVar8) - (uint)(uVar10 < uVar9)) < 0 ==
         (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)(uVar10 < uVar9))))) {
        FUN_0c130d20(4,0x2cba2190,0x2cba48a8,0x2cd22bd8,iVar4);
        goto LAB_0c4770ce;
      }
      FUN_0c130d20(4,0x2cba216c,0x2cba48a8,0x2cd22bd8,iVar4);
      iVar4 = param_1[2];
      iVar8 = param_1[3];
      iStack_5c = iVar4;
      iStack_58 = iVar8;
    }
    else {
      FUN_0c130d20(4,0x2cba21b0,0x2cba48a8,0x2cd22bd8,iVar4);
      uVar11 = (ulonglong)(uint)param_1[3];
LAB_0c4770ce:
      uStack_68 = uVar11;
      FUN_0c1349ac(&uStack_68,&iStack_60);
      iVar4 = param_1[2];
      iVar8 = param_1[3];
    }
    FUN_0c130d20(4,0x2cba21d4,0x2cba48a8,0x2cd22bd8,iStack_58,iStack_5c,iStack_4c,iStack_50,
                 iStack_54,iVar5,uStack_68,iVar8,iVar4);
    iVar4 = iStack_58;
    iVar5 = iStack_5c;
  }
  else {
    iVar4 = piVar1[3];
    iVar5 = piVar1[2];
  }
  iVar8 = param_1[3];
  if (*param_1 == 1) {
    uStack_68._4_4_ = (int *)0x0;
    uStack_68._0_4_ = iVar8;
    FUN_0c1349ac(&uStack_68,&iStack_60);
    iVar8 = iStack_58;
    iVar6 = iStack_5c;
    iVar12 = iStack_4c;
    iVar13 = iStack_50;
    iVar14 = iStack_54;
    FUN_0c130d20(4,0x2cba2228,0x2cba48a8,0x2cd22bd8,iStack_58,iStack_5c,iStack_4c,iStack_50,
                 iStack_54);
    if ((iStack_58 != iVar4) || (iStack_5c != iVar5)) {
      FUN_0c130d20(6,0x2cba229c,0x2cba20b4,0x2cd22bd8,iVar8,iVar6,iVar12,iVar13,iVar14);
LAB_0c476f94:
      func_0x0c4c89d0(0x20111348,param_1,0x40);
      FUN_0c47bbe0(0x20111348);
      return;
    }
    FUN_0c130d20(6,0x2cba2268,0x2cba48a8,0x2cd22bd8,iVar8,iVar6,iVar12,iVar13,iVar14);
  }
  else {
    iVar6 = param_1[2];
    uVar10 = (uint)((char)param_1[0xc] == '\x01');
    FUN_0c130d20(4,0x2cba22d4,0x2cba48a8,0x2cd22bd8,iVar8,iVar6,uVar10);
    if (*piVar1 == 1) {
      uVar2 = 0x2cba2308;
    }
    else {
      if ((iVar4 == param_1[3]) && (iVar5 == param_1[2])) {
        FUN_0c130d20(4,0x2cba233c,0x2cba48a8,0x2cd22bd8,iVar8,iVar6,uVar10);
        return;
      }
      uVar2 = 0x2cba2378;
    }
    FUN_0c130d20(4,uVar2,0x2cba48a8,0x2cd22bd8,iVar8,iVar6,uVar10);
    FUN_0c478860(param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],
                 param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe],
                 param_1[0xf]);
  }
  return;
}


