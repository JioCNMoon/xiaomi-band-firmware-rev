// FUN_0c7a6ce0 @ 0xc7a6ce0  (thumb)

int FUN_0c7a6ce0(char *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar2 = FUN_0ca284b8(0x2cc99850,0x407,0x1b6);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    iVar2 = FUN_0ca4ef40(6,0,0x2cc99a20,0x2cc91f4c,0x2cde3b28,*puVar4);
    return iVar2;
  }
  lVar7 = FUN_0ca27eb8(iVar2,2,0,0,2);
  uVar5 = (undefined4)lVar7;
  FUN_0ca27eb8(iVar2,(int)((ulonglong)lVar7 >> 0x20),0,0,0);
  uVar8 = 0x194;
  uVar9 = 0x198;
  FUN_0ca4ef40(6,0,0x2cc99a40,0x2cc91f4c,0x2cde3b28,uVar5,0x194,0x198);
  if (lVar7 == 0x194) {
    FUN_0ca4ef40(6,0,0x2cc99a74,0x2cc91f4c,0x2cde3b28,uVar5,uVar8,uVar9);
    if (param_1 == (char *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc99ab4,0x2cc91f4c,0x2cde3b28,uVar5,uVar8,uVar9);
    }
    else {
      iVar3 = FUN_0ca28e80(iVar2,param_1 + 4,0x194);
      if (iVar3 == 0x194) {
        param_1[0] = '\x01';
        param_1[1] = '\0';
        param_1[2] = '\0';
        param_1[3] = '\0';
        FUN_0ca2661c(iVar2);
        FUN_0c7a7720(param_1);
        iVar2 = FUN_0ca4ef40(6,0,0x2cc99b10,0x2cc91f4c,0x2cde3b28,*param_1,
                             *(undefined2 *)(param_1 + 4));
        return iVar2;
      }
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(6,0,0x2cc99ae0,0x2cc91f4c,0x2cde3b28,iVar3,*puVar4,uVar9);
    }
  }
  else {
    iVar3 = FUN_0ca28e80(iVar2,param_1,0x198);
    iVar2 = FUN_0ca2661c(iVar2);
    if (iVar3 == 0x198) {
      if (*param_1 == '\x01') {
        return iVar2;
      }
      FUN_0ca4ef40(6,0,0x2cc99b7c,0x2cc91f4c,0x2cde3b28,*param_1,uVar8,uVar9);
      func_0x0c595c58(param_1 + 4,param_1,0x194);
      uVar1 = *(ushort *)(param_1 + 4);
      param_1[0] = '\x01';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      if (uVar1 < 0x1a) {
        FUN_0ca4ef40(6,0,0x2cc99bf0,0x2cc91f4c,0x2cde3b28,1,uVar1);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc99bb4,0x2cc91f4c,0x2cde3b28,uVar1);
        func_0x0c596e18(param_1,0,0x198);
        *param_1 = '\x01';
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(6,0,0x2cc99b44,0x2cc91f4c,0x2cde3b28,iVar3,*puVar4,uVar9);
      func_0x0c596e18(param_1,0,0x198);
      *param_1 = '\x01';
    }
    param_1[0] = '\x01';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    iVar2 = FUN_0ca284b8(0x2cc99850,0x427,0x1b6);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      iVar2 = FUN_0ca4ef40(3,0,0x2cc99a20,0x2cc91f4c,0x2cde3bd8,*puVar4);
      return iVar2;
    }
    iVar3 = FUN_0ca2a76c(iVar2,param_1,0x198);
    if (iVar3 != 0x198) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc9a018,0x2cc91f4c,0x2cde3bd8,iVar3,*puVar4);
    }
  }
  uVar5 = FUN_0ca6657c(uRam200b8060);
  iVar2 = FUN_0ca0f7a0(uVar5,iVar2);
  if (iVar2 < 0) {
    piVar6 = (int *)FUN_0ca40254();
    *piVar6 = -iVar2;
    iVar2 = -1;
  }
  return iVar2;
}


