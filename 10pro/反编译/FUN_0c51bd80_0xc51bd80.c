// FUN_0c51bd80 @ 0xc51bd80  (thumb)

void FUN_0c51bd80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c176920();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbc5348,0x2cb8629c,0x2cd2d580,param_4);
    return;
  }
  iVar2 = FUN_0c1768a4(param_1);
  FUN_0c176148(iVar1,0x2cbc5368,iVar2);
  if (iVar2 != 0) {
    uVar3 = FUN_0c175efc(iVar1);
    png_set_keep_unknown_chunks(iVar1);
    FUN_0c12a8bc(param_2,0x100,0x2cb417c4,uVar3);
    FUN_0c176b20(uVar3);
    return;
  }
  FUN_0c130d20(3,0x2cbc5374,0x2cb8629c,0x2cd2d580,param_4);
  png_set_keep_unknown_chunks(iVar1);
  return;
}


