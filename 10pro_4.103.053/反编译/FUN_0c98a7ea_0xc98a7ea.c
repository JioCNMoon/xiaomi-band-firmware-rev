// FUN_0c98a7ea @ 0xc98a7ea  (thumb)

void FUN_0c98a7ea(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *apiStack_24 [3];
  int iStack_4;
  
  param_4 = param_4 + 1;
  *param_2 = param_4;
  FUN_0ca4ef40(6,0,0x2ccf11e8);
  iVar1 = FUN_0c98a2bc();
  if ((iVar1 == 0) || (iVar1 == 0xf0)) {
    uVar2 = 6;
    uVar3 = 0x2ccf1214;
  }
  else {
    uVar2 = 3;
    uVar3 = 0x2ccf1238;
    param_4 = iVar1;
  }
  iStack_4 = param_4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apiStack_24[0] = &iStack_4;
    FUN_0c9fbb04(uVar2,0,uVar3,apiStack_24);
  }
  return;
}


