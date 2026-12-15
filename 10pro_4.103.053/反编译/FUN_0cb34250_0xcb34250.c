// FUN_0cb34250 @ 0xcb34250  (thumb)

void FUN_0cb34250(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  uint auStack_50 [4];
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  do {
    if (*(char *)(param_1 + 0x24) != '\0') {
      *(undefined1 *)(param_1 + 0x24) = 0;
      return;
    }
    puVar6 = param_1 + 0x22;
    FUN_0cb33ff6(puVar6,0,0xcb34147);
    puStack_34 = (undefined1 *)0x0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0cb33ff6(puVar6,&puStack_34,0xcb3412f);
    iVar1 = -((uStack_30 + 1) * 0xc + 7 & 0xfffffff8);
    puStack_34 = auStack_40 + iVar1;
    if (uStack_30 != 0) {
      FUN_0cb33ff6(puVar6,&puStack_34,0xcb34111);
    }
    piVar3 = (int *)FUN_0cb34580(param_1);
    if (piVar3 == (int *)0x0) {
      iVar5 = 1000;
    }
    else {
      iStack_3c = 0;
      iStack_38 = 0;
      (*(code *)param_1[0x1e])(*param_1,&iStack_3c);
      pcVar7 = (code *)param_1[1];
      iVar5 = *piVar3;
      uVar4 = *param_1;
      *(int *)((int)auStack_50 + iVar1 + 0xc) = piVar3[1];
      *(int *)((int)auStack_50 + iVar1 + 8) = iVar5;
      *(int *)((int)auStack_50 + iVar1 + 4) = iStack_38;
      *(int *)((int)auStack_50 + iVar1) = iStack_3c;
      (*pcVar7)(uVar4,0,0x2ce98f68,0x2cd1a2c8);
      iVar5 = *piVar3;
      if (iVar5 == iStack_3c || iVar5 < iStack_3c) {
        if (iVar5 == iStack_3c) {
          if (iStack_38 < piVar3[1]) goto LAB_0cb34274;
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
LAB_0cb34274:
        iVar5 = ((iVar5 - iStack_3c) * 1000 + piVar3[1]) - iStack_38;
        if (iVar5 < 0x3e9) {
          if (iVar5 < 0) {
            iVar5 = 0;
          }
        }
        else {
          iVar5 = 1000;
        }
      }
    }
    uVar2 = uStack_30;
    pcVar7 = (code *)param_1[1];
    uVar4 = *param_1;
    *(int *)((int)auStack_50 + iVar1 + 4) = iVar5;
    *(uint *)((int)auStack_50 + iVar1) = uVar2;
    (*pcVar7)(uVar4,0,0x2ce98f68,0x2cd1a2ec);
    (*(code *)param_1[0x1f])(*param_1,puStack_34,&uStack_30,iVar5);
    uVar2 = uStack_30;
    pcVar7 = (code *)param_1[1];
    uVar4 = *param_1;
    *(int *)((int)auStack_50 + iVar1 + 4) = iVar5;
    *(uint *)((int)auStack_50 + iVar1) = uVar2;
    (*pcVar7)(uVar4,0,0x2ce98f68,0x2cd1a310);
    uStack_2c = 0;
    while( true ) {
      if (uStack_30 <= uStack_2c) break;
      FUN_0cb33aa4(puStack_34 + uStack_2c * 0xc);
      uStack_2c = uStack_2c + 1;
    }
    FUN_0cb3453c(param_1);
    FUN_0cb33ff6(puVar6,0,0xcb34105);
  } while( true );
}


