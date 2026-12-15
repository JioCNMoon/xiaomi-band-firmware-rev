// FUN_0c209e4c @ 0xc209e4c  (thumb)

int * FUN_0c209e4c(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  byte abStack_39 [5];
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [7];
  undefined1 auStack_21 [5];
  int *in_stack_ffffffe4;
  undefined4 *puStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (((param_1 != 0) && (param_2 != (undefined4 *)0x0)) && (param_3 != 0)) {
    piVar2 = *(int **)(param_1 + 0x10);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    puStack_18 = param_2;
    iStack_14 = param_3;
    iVar4 = FUN_0ca0f2e0(piVar2,&stack0xffffffe4,0);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    else if (*in_stack_ffffffe4 << 0x1e < 0) {
      if ((puStack_18 == (undefined4 *)0x0) && (iStack_14 != 0)) {
        FUN_0ca0f3b8();
        iVar4 = 0xe;
      }
      else {
        piVar2 = (int *)FUN_0ca2a590(in_stack_ffffffe4,&puStack_18,1);
        FUN_0ca0f3b8(in_stack_ffffffe4);
        if (-1 < (int)piVar2) {
          return piVar2;
        }
        iVar4 = -(int)piVar2;
      }
    }
    else {
      FUN_0ca0f3b8();
      iVar4 = 9;
    }
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = iVar4;
    return (int *)0xffffffff;
  }
  uVar7 = 0xc209e73;
  uStack_10 = param_4;
  iVar4 = FUN_0ca3dfe4(0x2cbda168,0x9e,0);
  auStack_21[0] = 0x18;
  puStack_18 = &uStack_10;
  iStack_14 = uVar7;
  if (iVar4 != 0) {
    piVar2 = *(int **)(iVar4 + 0x10);
    if ((int)piVar2 < 0) {
      return piVar2;
    }
    piVar2 = (int *)FUN_0ca2a76c(piVar2,auStack_21,1);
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
      piVar2 = (int *)FUN_0ca2a76c(*(undefined4 *)(iVar4 + 0x10),auStack_21,1);
    } while( true );
  }
  uVar7 = 0xc209ec1;
  iVar3 = FUN_0ca3dfe4(0x2cbda168,0x77,0);
  iStack_34 = 0;
  puStack_30 = auStack_28;
  uStack_2c = uVar7;
  if (iVar3 != 0) {
    while( true ) {
      iVar4 = FUN_0ca28e80(*(undefined4 *)(iVar3 + 0xc),abStack_39,1);
      if (iVar4 == 0) {
        return (int *)0xffffffff;
      }
      if (-1 < iVar4) break;
      piVar2 = (int *)FUN_0ca40254();
      if (*piVar2 != 4) {
        return (int *)0xffffffff;
      }
    }
    return (int *)(uint)abStack_39[0];
  }
  iVar5 = iVar3;
  iStack_34 = iVar4;
  puStack_30 = auStack_28;
  uVar7 = FUN_0ca3dfe4(0x2cbda168,0x3f);
  iStack_60 = iVar3;
  iVar4 = FUN_0ca4f0e0(iVar5);
  if (iVar4 != 0) {
    FUN_0ca4f120(iVar5,&uStack_80);
    uStack_a0 = uStack_80;
    uStack_9c = uStack_7c;
    uStack_98 = uStack_78;
    uStack_94 = uStack_74;
    uStack_90 = uStack_70;
    uStack_8c = uStack_6c;
    uStack_88 = uStack_68;
    uStack_84 = uStack_64;
    uVar6 = uStack_74 & 0xfffffff5;
    uVar1 = uStack_74 & 10;
    uStack_74 = uVar6;
    if (uVar1 != 0) {
      FUN_0ca4f134(iVar5,0,&uStack_80);
    }
  }
  uStack_b0 = 0xc209e79;
  uStack_b4 = 0xc209ec5;
  uStack_ac = 0xc209e4d;
  iStack_a8 = iVar5;
  uStack_a4 = param_4;
  piVar2 = (int *)FUN_0c20a804(&uStack_b4,uVar7,&LAB_0c20a0a8);
  iVar4 = FUN_0ca4f0e0(iVar5);
  if ((iVar4 != 0) && (uStack_74 != uStack_94)) {
    FUN_0ca4f134(iVar5,0,&uStack_a0);
    return piVar2;
  }
  return piVar2;
}


