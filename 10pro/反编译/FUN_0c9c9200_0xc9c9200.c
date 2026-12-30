// FUN_0c9c9200 @ 0xc9c9200  (thumb)

int FUN_0c9c9200(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb26dc,0x2cb8991c,0x2cdbdc2c,param_4);
  }
  else {
    uVar3 = param_4;
    iVar1 = FUN_0c9d54c4(param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar2 = func_0x0ca00710(0x2cdbdc40,param_1);
      func_0x0ca000b8(iVar2,0);
      *(undefined4 *)(iVar2 + 0x88) = param_4;
      *(int *)(iVar2 + 0x8c) = param_2;
      *(undefined4 *)(iVar2 + 0x84) = param_3;
      *(undefined2 *)(iVar2 + 0x80) = 0x100;
      *(int *)(iVar2 + 0x94) = iVar1;
      func_0x0ca00230(iVar2,*(undefined4 *)(iVar1 + 0x10));
      return iVar2;
    }
    FUN_0c130d20(3,0x2ccb2828,0x2cb8991c,0x2cdbdc2c,uVar3);
  }
  return 0;
}


