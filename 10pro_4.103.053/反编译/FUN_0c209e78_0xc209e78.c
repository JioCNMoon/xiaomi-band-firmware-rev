// FUN_0c209e78 @ 0xc209e78  (thumb)

int * FUN_0c209e78(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  byte abStack_29 [5];
  int iStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [7];
  undefined1 auStack_11 [5];
  
  auStack_11[0] = param_2;
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 0x10);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    piVar2 = (int *)FUN_0ca2a76c(piVar2,auStack_11,1);
    do {
      if ((int)piVar2 < 0) {
        piVar2 = (int *)FUN_0ca40254();
        if (*piVar2 != 4) {
          return piVar2;
        }
      }
      else if (piVar2 != (int *)0x0) {
        return piVar2;
      }
      piVar2 = (int *)FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x10),auStack_11,1);
    } while( true );
  }
  uVar6 = 0xc209ec1;
  iVar3 = FUN_0ca3dfe4(0x2cbda168,0x77,0);
  iStack_24 = 0;
  puStack_20 = auStack_18;
  uStack_1c = uVar6;
  if (iVar3 != 0) {
    while( true ) {
      iVar4 = FUN_0ca28e80(*(undefined4 *)(iVar3 + 0xc),abStack_29,1);
      if (iVar4 == 0) {
        return (int *)0xffffffff;
      }
      if (-1 < iVar4) break;
      piVar2 = (int *)FUN_0ca40254();
      if (*piVar2 != 4) {
        return (int *)0xffffffff;
      }
    }
    return (int *)(uint)abStack_29[0];
  }
  iVar4 = iVar3;
  iStack_24 = param_1;
  puStack_20 = auStack_18;
  uVar6 = FUN_0ca3dfe4(0x2cbda168,0x3f);
  iStack_50 = iVar3;
  iVar3 = FUN_0ca4f0e0(iVar4);
  if (iVar3 != 0) {
    FUN_0ca4f120(iVar4,&uStack_70);
    uStack_90 = uStack_70;
    uStack_8c = uStack_6c;
    uStack_88 = uStack_68;
    uStack_84 = uStack_64;
    uStack_80 = uStack_60;
    uStack_7c = uStack_5c;
    uStack_78 = uStack_58;
    uStack_74 = uStack_54;
    uVar5 = uStack_64 & 0xfffffff5;
    uVar1 = uStack_64 & 10;
    uStack_64 = uVar5;
    if (uVar1 != 0) {
      FUN_0ca4f134(iVar4,0,&uStack_70);
    }
  }
  uStack_a0 = 0xc209e79;
  uStack_a4 = 0xc209ec5;
  uStack_9c = 0xc209e4d;
  iStack_98 = iVar4;
  uStack_94 = param_4;
  piVar2 = (int *)FUN_0c20a804(&uStack_a4,uVar6,&LAB_0c20a0a8);
  iVar3 = FUN_0ca4f0e0(iVar4);
  if ((iVar3 != 0) && (uStack_64 != uStack_84)) {
    FUN_0ca4f134(iVar4,0,&uStack_90);
    return piVar2;
  }
  return piVar2;
}


