// FUN_0c31b328 @ 0xc31b328  (thumb)

undefined4
FUN_0c31b328(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c130c48(param_2,0x2cb5f688,8);
  if ((((param_6 == '\0') && (*param_2 == 'r')) && (param_2[1] == 'o')) && (param_2[2] == '.')) {
    if (iVar1 == 0) {
      iVar1 = FUN_0c31b4d4(param_1,param_2,param_3,0,param_5);
    }
    else {
      iVar1 = FUN_0c31b64c(0x2cb5f680,param_2,0);
    }
    if (-1 < iVar1) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_0c130c48(param_2,0x2cb5f688,8);
  if (iVar1 != 0) {
    uVar2 = FUN_0c31b5cc(0x2cb5f680,param_2,param_4,param_5);
    return uVar2;
  }
  uVar2 = FUN_0c31b4bc(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar2;
}


