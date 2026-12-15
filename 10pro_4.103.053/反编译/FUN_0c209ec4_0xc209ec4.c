// FUN_0c209ec4 @ 0xc209ec4  (thumb)

uint FUN_0c209ec4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  byte abStack_11 [5];
  
  if (param_1 != 0) {
    while( true ) {
      iVar1 = FUN_0ca28e80(*(undefined4 *)(param_1 + 0xc),abStack_11,1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (-1 < iVar1) break;
      piVar2 = (int *)FUN_0ca40254();
      if (*piVar2 != 4) {
        return 0xffffffff;
      }
    }
    return (uint)abStack_11[0];
  }
  iVar1 = param_1;
  uVar3 = FUN_0ca3dfe4(0x2cbda168,0x3f);
  iStack_38 = param_1;
  iVar4 = FUN_0ca4f0e0(iVar1);
  if (iVar4 != 0) {
    FUN_0ca4f120(iVar1,&uStack_58);
    uStack_78 = uStack_58;
    uStack_74 = uStack_54;
    uStack_70 = uStack_50;
    uStack_6c = uStack_4c;
    uStack_68 = uStack_48;
    uStack_64 = uStack_44;
    uStack_60 = uStack_40;
    uStack_5c = uStack_3c;
    uVar6 = uStack_4c & 0xfffffff5;
    uVar5 = uStack_4c & 10;
    uStack_4c = uVar6;
    if (uVar5 != 0) {
      FUN_0ca4f134(iVar1,0,&uStack_58);
    }
  }
  uStack_88 = 0xc209e79;
  uStack_8c = 0xc209ec5;
  uStack_84 = 0xc209e4d;
  iStack_80 = iVar1;
  uStack_7c = param_4;
  uVar5 = FUN_0c20a804(&uStack_8c,uVar3,&LAB_0c20a0a8);
  iVar4 = FUN_0ca4f0e0(iVar1);
  if ((iVar4 != 0) && (uStack_4c != uStack_6c)) {
    FUN_0ca4f134(iVar1,0,&uStack_78);
    return uVar5;
  }
  return uVar5;
}


