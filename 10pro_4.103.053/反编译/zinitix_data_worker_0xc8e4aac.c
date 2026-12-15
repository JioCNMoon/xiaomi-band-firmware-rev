// zinitix_data_worker @ 0xc8e4aac  (thumb)

void zinitix_data_worker(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccefe8);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    FUN_0c19e0bc(param_1);
    while (iVar2 = FUN_0c19f250(param_1,2), iVar2 != 0) {
      iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
      if (iVar2 != 0) {
        FUN_0c8e4974(param_1,iVar3,0x2ce010f4);
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    return;
  }
  iVar3 = FUN_0c1a5a10(param_1,0,auStack_84,uStack_18);
  if (iVar3 != 0) {
    FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
    iVar3 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar3 == 0) {
      FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,0x2ccceff4);
    }
    else {
      if (iStack_80 == 0) {
        iVar3 = FUN_0c19fa08(param_1,auStack_84);
        if (iVar3 == 0) {
          iStack_80 = 0x2cd72bec;
        }
        else {
          iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
        }
      }
      FUN_0c19fbac(param_1,0x2cbbccd8,1,iStack_80,0x2ccceff4);
    }
    return;
  }
  FUN_0c19fbac(param_1,0x2cbbcca0,1,0x2ccceff4);
  return;
}


