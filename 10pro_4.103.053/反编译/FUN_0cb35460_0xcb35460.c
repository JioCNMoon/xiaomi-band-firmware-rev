// FUN_0cb35460 @ 0xcb35460  (thumb)

void FUN_0cb35460(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar6 = (undefined4 *)*param_1;
  if (param_2 == 0) {
    if (*(char *)(puVar6 + 2) != '\0') {
      FUN_0cb3148c(*puVar6);
    }
  }
  else if (param_2 == 3) {
    if ((puVar6 != (undefined4 *)0x0) && (puVar6[0x10] != 0)) {
      (*pcRam2014bb7c)(param_1,2,0x2cd1a59c,0x2cd1a820,param_1[1]);
      if ((code *)param_1[2] == (code *)0x0) {
        return;
      }
      (*(code *)param_1[2])
                (*(undefined4 *)(*param_1 + 0x1c),0,param_1[1],param_1[1] >> 0x1f,0x2711,0,0,0,
                 param_1);
      return;
    }
    if (puVar6[4] == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(puVar6[4] + 4);
    }
    iVar7 = (uVar8 + 0xf) * 0x10;
    iVar1 = (*pcRam2014bb80)(uRam2014bb78,0,0,iVar7);
    for (iVar4 = 0; iVar4 < (int)uVar8; iVar4 = iVar4 + 1) {
      FUN_0cb34b7c(iVar1 + iVar4 * 0x10,*(undefined4 *)(*(int *)puVar6[4] + iVar4 * 8),
                   *(undefined4 *)(*(int *)puVar6[4] + iVar4 * 8 + 4));
    }
    iVar4 = FUN_0cb34bb4(iVar1 + uVar8 * 0x10,*(undefined1 *)(puVar6 + 9));
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar4 = FUN_0cb34be0(iVar1 + uVar8 * 0x10);
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar4 = FUN_0cb34c04(iVar1 + uVar8 * 0x10);
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar4 = FUN_0cb34c28(iVar1 + uVar8 * 0x10);
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar4 = FUN_0cb34c3c(iVar1 + uVar8 * 0x10,*(undefined4 *)puVar6[6]);
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    iVar4 = FUN_0cb34c4c(iVar1 + uVar8 * 0x10,uRam2014bc00);
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    FUN_0cb34b58(auStack_50,0x14,0x2ccb3144,puVar6[8]);
    iVar4 = FUN_0cb34c5c(iVar1 + uVar8 * 0x10,auStack_50);
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    (*pcRam2014bbf0)(0,auStack_78);
    FUN_0cb353e4(auStack_78[0],&uStack_3c);
    iVar4 = FUN_0cb34c6c(iVar1 + uVar8 * 0x10,&uStack_3c);
    if (iVar4 != 0) {
      uVar8 = uVar8 + 1;
    }
    iStack_84 = 0;
    iStack_80 = 0;
    iStack_70 = 0;
    iStack_6c = 0;
    piVar3 = (int *)puVar6[5];
    if (piVar3 != (int *)0x0) {
      iStack_70 = *piVar3;
      iStack_6c = piVar3[1];
    }
    if ((*(char *)(puVar6[6] + 8) == '\x01') &&
       (((piVar3 == (int *)0x0 || (piVar3[1] == 0)) || (*piVar3 == 0)))) {
      iStack_70 = 0x2ccf8678;
      iStack_6c = 2;
    }
    if (*(int *)(puVar6[6] + 0xc) == 1) {
      if (pcRam2014bc58 == (code *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (*pcRam2014bc58)(0);
      }
      iVar4 = FUN_0cb351e4(uVar2,*(undefined4 *)puVar6[6],&iStack_70,&uStack_3c,&iStack_84,
                           *(char *)((undefined4 *)puVar6[6] + 2) == '\x01',&iStack_80);
      if ((iVar4 == 0) && (iStack_84 != 0)) {
        iVar4 = FUN_0cb34c7c(iVar1 + uVar8 * 0x10);
        if (iVar4 != 0) {
          uVar8 = uVar8 + 1;
        }
        iVar4 = FUN_0cb34c8c(iVar1 + uVar8 * 0x10,0x2cd1a488);
        if (iVar4 != 0) {
          uVar8 = uVar8 + 1;
        }
      }
    }
    iVar4 = (*pcRam2014bc40)(0);
    if (iVar4 == 0) {
      iVar4 = 0x2ccef414;
    }
    uStack_68 = uRam2ce98fa0;
    uStack_64 = uRam2ce98fa4;
    uStack_60 = uRam2ce98fa8;
    uStack_5c = uRam2ce98fac;
    iStack_58 = iVar1;
    uStack_54 = uVar8;
    for (uVar5 = 0; uVar5 < uStack_54; uVar5 = uVar5 + 1) {
      (*pcRam2014bb7c)(param_1,2,0x2cd1a840,0x2cd1a72c,uVar5,
                       *(undefined4 *)(iStack_58 + uVar5 * 0x10),
                       *(undefined4 *)(iStack_58 + uVar5 * 0x10 + 8));
    }
    (*pcRam2014bb7c)(param_1,2,0x2cd1a874,0x2cd1a854,iStack_6c,iVar4,&uStack_3c,auStack_50);
    iVar4 = FUN_0cb311f4(*(undefined4 *)*param_1,&uStack_68,&uStack_60,&iStack_58,&iStack_70);
    (*pcRam2014bb80)(uRam2014bb78,iVar1,iVar7,0);
    if (((iStack_84 == 0) || (iStack_80 != 0)) || (pcRam2014bc64 == (code *)0x0)) {
      if (iStack_84 != 0) {
        FUN_0cb34b40();
      }
    }
    else {
      (*pcRam2014bc64)();
    }
    iStack_84 = 0;
    if (iVar4 == 0) {
      uStack_7c = 0;
      uVar2 = FUN_0cb314d4(*puVar6,&uStack_7c);
      (*pcRam2014bb7c)(param_1,4,0x2cd1a59c,0x2cd1a884,uVar2,uStack_7c);
      FUN_0cb33fc4(puVar6[1]);
    }
    puVar6[0x10] = 1;
  }
  *(char *)(puVar6 + 2) = (char)param_2;
  return;
}


