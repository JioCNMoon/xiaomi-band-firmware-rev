// FUN_0cb3f974 @ 0xcb3f974  (thumb)

void FUN_0cb3f974(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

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
    uVar1 = FUN_0cb3ed38(param_5);
    FUN_0cb3edf2(param_1,param_5);
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    if (param_3 != 0) {
      FUN_0cb3ec9a(param_3,uVar1);
    }
  }
  else if (*(int *)(param_5 + 4) == 0) {
    uVar1 = FUN_0cb3ed38(param_4);
    FUN_0cb3edf2(param_1,param_4);
    if (param_2 != 0) {
      FUN_0cb3ec9a(param_2,uVar1);
    }
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + 4) = 0;
    }
  }
  else {
    uStack_70 = 0x2ce994c8;
    uStack_6c = 0;
    iStack_68 = 0;
    uStack_64 = 0x2ce994c8;
    puStack_58 = (uint *)0x2ce994c8;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0x2ce994c8;
    puStack_40 = (uint *)0x2ce994c8;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0x2ce994c8;
    uStack_78 = 0;
    iStack_74 = 0;
    uStack_60 = 0;
    iStack_5c = 0;
    uStack_48 = 0;
    iStack_44 = 0;
    FUN_0cb3edf2(&uStack_78,param_4);
    uVar2 = FUN_0cb3f7f0(&uStack_78);
    FUN_0cb3edf2(&uStack_6c,param_5);
    uVar3 = FUN_0cb3f7f0(&uStack_6c);
    uVar6 = uVar2;
    if (uVar3 <= uVar2) {
      uVar6 = uVar3;
    }
    iVar7 = param_2;
    iVar8 = param_4;
    iVar4 = uVar2 - uVar6;
    iVar9 = uVar3 - uVar6;
    if (iStack_74 < iStack_68) {
      FUN_0cb3ee16(&uStack_78,&uStack_6c);
      iVar7 = param_3;
      iVar8 = param_5;
      iVar4 = uVar3 - uVar6;
      iVar9 = uVar2 - uVar6;
      param_5 = param_4;
      param_3 = param_2;
    }
    FUN_0cb3f94c(&uStack_48,iVar4);
    FUN_0cb3f7ac(&uStack_3c,&uStack_78,&uStack_78,&uStack_6c);
    FUN_0cb3f6a2(&uStack_3c,&uStack_3c,iVar4);
    FUN_0cb3f94c(&uStack_54,iVar9);
    iVar9 = iVar9 + iVar4;
    if (0 < iStack_74) {
      iVar4 = FUN_0cb3f7f0(&uStack_78);
      FUN_0cb3f6a2(&uStack_48,&uStack_48,iVar4);
      FUN_0cb3f6a2(&uStack_60,&uStack_60,iVar4);
      iVar9 = iVar9 + iVar4;
      while( true ) {
        iVar4 = FUN_0cb3ed76(&uStack_78,&uStack_6c);
        if (iVar4 == 0) break;
        if (iVar4 < 0) {
          FUN_0cb3ef66(&uStack_6c,&uStack_6c,&uStack_78);
          FUN_0cb3ef40(&uStack_48,&uStack_48,&uStack_3c);
          FUN_0cb3ef40(&uStack_60,&uStack_60,&uStack_54);
          iStack_7c = FUN_0cb3f7f0(&uStack_6c);
          FUN_0cb3f6a2(&uStack_3c,&uStack_3c,iStack_7c);
          puVar5 = &uStack_54;
        }
        else {
          FUN_0cb3ef66(&uStack_78,&uStack_78,&uStack_6c);
          FUN_0cb3ef40(&uStack_3c,&uStack_48,&uStack_3c);
          FUN_0cb3ef40(&uStack_54,&uStack_60);
          iStack_7c = FUN_0cb3f7f0(&uStack_78);
          FUN_0cb3f6a2(&uStack_48,&uStack_48,iStack_7c);
          puVar5 = &uStack_60;
        }
        FUN_0cb3f6a2(puVar5,puVar5,iStack_7c);
        iVar9 = iVar9 + iStack_7c;
      }
    }
    FUN_0cb3f6a2(&uStack_6c,&uStack_6c,uVar6);
    FUN_0cb3ee06(&uStack_60);
    FUN_0cb3f7ba(&uStack_54,param_5,&uStack_6c);
    FUN_0cb3edf2(&uStack_54);
    FUN_0cb3f7ba(&uStack_3c,iVar8,&uStack_6c);
    FUN_0cb3edf2(&uStack_3c);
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
        if (uVar6 != 0) goto LAB_0cb3fc2e;
      }
      else {
LAB_0cb3fc2e:
        FUN_0cb3ef66(&uStack_60,&uStack_60,&uStack_54);
        FUN_0cb3ef40(&uStack_48,&uStack_48,&uStack_3c);
      }
      FUN_0cb3f814(&uStack_60,&uStack_60,2);
      FUN_0cb3f814(&uStack_48,&uStack_48,2);
    }
    FUN_0cb3ef40(&uStack_54,&uStack_60);
    iVar4 = FUN_0cb3edca(&uStack_60,&uStack_54);
    if (0 < iVar4) {
      FUN_0cb3ee16(&uStack_60,&uStack_54);
      FUN_0cb3ef66(&uStack_48,&uStack_48,&uStack_3c);
    }
    if (*(int *)(iVar8 + 4) < 0) {
      FUN_0cb3ee06(&uStack_60);
    }
    if (*(int *)(param_5 + 4) < 0) {
      FUN_0cb3ee06(&uStack_48);
    }
    FUN_0cb3ee16(param_1,&uStack_6c);
    if (iVar7 != 0) {
      FUN_0cb3ee16(iVar7,&uStack_60);
    }
    if (param_3 != 0) {
      FUN_0cb3ee16(param_3,&uStack_48);
    }
    FUN_0cb3ec7c(&uStack_78);
    FUN_0cb3ec7c(&uStack_6c);
    FUN_0cb3ec7c(&uStack_60);
    FUN_0cb3ec7c(&uStack_54);
    FUN_0cb3ec7c(&uStack_48);
    FUN_0cb3ec7c(&uStack_3c);
  }
  return;
}


