// FUN_0c6fe520 @ 0xc6fe520  (thumb)

void FUN_0c6fe520(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  uint *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_4 + 4) == 0) {
    uVar1 = FUN_0c6fd8e4(param_5);
    FUN_0c6fd99e(param_1,param_5);
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    if (param_3 != 0) {
      FUN_0c6fd846(param_3,uVar1);
    }
  }
  else if (*(int *)(param_5 + 4) == 0) {
    uVar1 = FUN_0c6fd8e4(param_4);
    FUN_0c6fd99e(param_1,param_4);
    if (param_2 != 0) {
      FUN_0c6fd846(param_2,uVar1);
    }
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 4) = 0;
    }
  }
  else {
    uStack_70 = 0x2cd8f138;
    uStack_6c = 0;
    iStack_68 = 0;
    uStack_64 = 0x2cd8f138;
    puStack_58 = (uint *)0x2cd8f138;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0x2cd8f138;
    puStack_40 = (uint *)0x2cd8f138;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0x2cd8f138;
    uStack_78 = 0;
    iStack_74 = 0;
    uStack_60 = 0;
    iStack_5c = 0;
    uStack_48 = 0;
    iStack_44 = 0;
    FUN_0c6fd99e(&uStack_78,param_4);
    uVar2 = FUN_0c6fe39c(&uStack_78);
    FUN_0c6fd99e(&uStack_6c,param_5);
    uVar3 = FUN_0c6fe39c(&uStack_6c);
    uVar6 = uVar2;
    if (uVar3 <= uVar2) {
      uVar6 = uVar3;
    }
    iVar7 = param_2;
    iVar8 = param_4;
    iVar4 = uVar2 - uVar6;
    iVar9 = uVar3 - uVar6;
    if (iStack_74 < iStack_68) {
      FUN_0c6fd9c2(&uStack_78,&uStack_6c);
      iVar7 = param_3;
      iVar8 = param_5;
      iVar4 = uVar3 - uVar6;
      iVar9 = uVar2 - uVar6;
      param_5 = param_4;
      param_3 = param_2;
    }
    FUN_0c6fe4f8(&uStack_48,iVar4);
    FUN_0c6fe358(&uStack_3c,&uStack_78,&uStack_78,&uStack_6c);
    FUN_0c6fe24e(&uStack_3c,&uStack_3c,iVar4);
    FUN_0c6fe4f8(&uStack_54,iVar9);
    iVar9 = iVar9 + iVar4;
    if (0 < iStack_74) {
      iVar4 = FUN_0c6fe39c(&uStack_78);
      FUN_0c6fe24e(&uStack_48,&uStack_48,iVar4);
      FUN_0c6fe24e(&uStack_60,&uStack_60,iVar4);
      iVar9 = iVar9 + iVar4;
      while( true ) {
        iVar4 = FUN_0c6fd922(&uStack_78,&uStack_6c);
        if (iVar4 == 0) break;
        if (iVar4 < 0) {
          FUN_0c6fdb12(&uStack_6c,&uStack_6c,&uStack_78);
          FUN_0c6fdaec(&uStack_48,&uStack_48,&uStack_3c);
          FUN_0c6fdaec(&uStack_60,&uStack_60,&uStack_54);
          iStack_7c = FUN_0c6fe39c(&uStack_6c);
          FUN_0c6fe24e(&uStack_3c,&uStack_3c,iStack_7c);
          puVar5 = &uStack_54;
        }
        else {
          FUN_0c6fdb12(&uStack_78,&uStack_78,&uStack_6c);
          FUN_0c6fdaec(&uStack_3c,&uStack_48,&uStack_3c);
          FUN_0c6fdaec(&uStack_54,&uStack_60);
          iStack_7c = FUN_0c6fe39c(&uStack_78);
          FUN_0c6fe24e(&uStack_48,&uStack_48,iStack_7c);
          puVar5 = &uStack_60;
        }
        FUN_0c6fe24e(puVar5,puVar5,iStack_7c);
        iVar9 = iVar9 + iStack_7c;
      }
    }
    FUN_0c6fe24e(&uStack_6c,&uStack_6c,uVar6);
    FUN_0c6fd9b2(&uStack_60);
    FUN_0c6fe366(&uStack_54,param_5,&uStack_6c);
    FUN_0c6fd99e(&uStack_54);
    FUN_0c6fe366(&uStack_3c,iVar8,&uStack_6c);
    FUN_0c6fd99e(&uStack_3c);
    while (bVar10 = iVar9 != 0, iVar9 = iVar9 + -1, bVar10) {
      if (iStack_5c == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *puStack_58 & 1;
      }
      if (uVar6 == 0) {
        if (iStack_44 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *puStack_40 & 1;
        }
        if (uVar6 != 0) goto LAB_0c6fe7da;
      }
      else {
LAB_0c6fe7da:
        FUN_0c6fdb12(&uStack_60,&uStack_60,&uStack_54);
        FUN_0c6fdaec(&uStack_48,&uStack_48,&uStack_3c);
      }
      obj_x(&uStack_60,&uStack_60,2);
      obj_x(&uStack_48,&uStack_48,2);
    }
    FUN_0c6fdaec(&uStack_54,&uStack_60);
    iVar4 = FUN_0c6fd976(&uStack_60,&uStack_54);
    if (0 < iVar4) {
      FUN_0c6fd9c2(&uStack_60,&uStack_54);
      FUN_0c6fdb12(&uStack_48,&uStack_48,&uStack_3c);
    }
    if (*(int *)(iVar8 + 4) < 0) {
      FUN_0c6fd9b2(&uStack_60);
    }
    if (*(int *)(param_5 + 4) < 0) {
      FUN_0c6fd9b2(&uStack_48);
    }
    FUN_0c6fd9c2(param_1,&uStack_6c);
    if (iVar7 != 0) {
      FUN_0c6fd9c2(iVar7,&uStack_60);
    }
    if (param_3 != 0) {
      FUN_0c6fd9c2(param_3,&uStack_48);
    }
    FUN_0c6fd828(&uStack_78);
    FUN_0c6fd828(&uStack_6c);
    FUN_0c6fd828(&uStack_60);
    FUN_0c6fd828(&uStack_54);
    FUN_0c6fd828(&uStack_48);
    FUN_0c6fd828(&uStack_3c);
  }
  return;
}


