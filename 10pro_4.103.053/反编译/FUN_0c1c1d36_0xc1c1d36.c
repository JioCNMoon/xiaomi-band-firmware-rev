// FUN_0c1c1d36 @ 0xc1c1d36  (thumb)

undefined4 FUN_0c1c1d36(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = param_1[9];
  uVar6 = param_1[7];
  param_1[8] = param_2;
  do {
    iVar1 = FUN_0ca28e80(*param_1,iVar7,uVar6 - param_2);
    if (iVar1 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      if (*piVar2 != 4) {
        uVar3 = FUN_0ca47eb0(2);
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar5 = FUN_0ca4e8c0(*puVar4);
        FUN_0ca47ba0(uVar3,0x2cbbf3a4,0x2cd1b4f0,uVar5);
        return 0xffffffff;
      }
      param_2 = param_1[8];
    }
    else {
      iVar7 = iVar7 + iVar1;
      param_2 = param_1[8] + iVar1;
      param_1[8] = param_2;
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 6) = 1;
        return 0;
      }
    }
    uVar6 = param_1[7];
  } while (param_2 < uVar6);
  return 0;
}


