// FUN_0c9caa70 @ 0xc9caa70  (thumb)

int FUN_0c9caa70(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb26dc,0x2cb8991c,0x2cdbdd78);
  }
  else {
    param_4 = (param_5 & 0xf) << 0x13 | param_4;
    iVar1 = FUN_0c9d54c4(param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar2 = func_0x0ca00710(0x2cdbdd90,param_1);
      func_0x0ca000b8(iVar2,0);
      *(undefined4 *)(iVar2 + 0xe4) = param_3;
      *(uint *)(iVar2 + 0xe8) = param_4;
      *(int *)(iVar2 + 0xec) = param_2;
      *(int *)(iVar2 + 0xf4) = iVar1;
      *(byte *)(iVar2 + 0xf8) = param_5;
      *(undefined2 *)(iVar2 + 0xe0) = 0x100;
      return iVar2;
    }
    FUN_0c130d20(3,0x2ccb2828,0x2cb8991c,0x2cdbdd78);
  }
  return 0;
}


