// FUN_0c475238 @ 0xc475238  (thumb)

void FUN_0c475238(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 uint param_6)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_70 [84];
  
  iVar2 = FUN_0c138714(param_1,param_4,param_6);
  if (((*(int *)(param_2 + 0x20) != 0) && (param_6 != 0)) && (iVar2 == 0)) {
    FUN_0c13665c(auStack_70,0x50,0x2c79b8ab,param_3);
    while( true ) {
      piVar4 = param_5 + 2;
      iVar2 = *param_5;
      if (iVar2 == 0) break;
      puVar1 = (uint *)(param_5 + 1);
      param_5 = piVar4;
      if ((*puVar1 & ~param_6) == 0) {
        param_6 = param_6 & ~*puVar1;
        if (param_6 == 0) {
          uVar3 = 0x2c79ba31;
        }
        else {
          uVar3 = 0x2c79b8a8;
        }
        iVar2 = FUN_0c1433c6(0x200bd7fc,0x2c79b8c6,auStack_70,iVar2,uVar3);
        if (iVar2 != 0) {
          return;
        }
        if (param_6 == 0) {
          return;
        }
        uVar3 = func_0x0c434888(auStack_70);
        FUN_0c13665c(auStack_70,0x50,0x2c79b8d3,uVar3,0x2c62996e);
      }
    }
    FUN_0c1433c6(0x200bd7fc,0x2c79b8d7,auStack_70,param_6);
  }
  return;
}


