// FUN_0c319adc @ 0xc319adc  (thumb)

int FUN_0c319adc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined1 auStack_110 [244];
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2cb5eba4,0x2cd01348,0x398);
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c312af0();
    if (iVar1 != 0) {
      iVar2 = stringify(*(undefined4 *)(iVar1 + 0x1c));
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb5ebfc,0x2cd01348,0x3a4);
        return iVar2;
      }
      uStack_11c = 0x19;
      uStack_120 = param_2;
      iStack_118 = param_3;
      iVar2 = func_0x0c4c85b0(param_4);
      FUN_0c130ab8(auStack_110,param_4,iVar2 + 1);
      iVar1 = *(int *)(iVar1 + 0x1c);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb5ec1c,0x2cd0132c,0x272);
        iVar1 = -0x16;
      }
      else {
        iVar2 = FUN_0c318758(iVar1,auStack_130);
        if (iVar2 == 0) {
          return 1;
        }
        iVar1 = FUN_0c318e2c(iVar1,auStack_130,iVar2);
        if (-1 < iVar1) {
          return iVar1;
        }
      }
      FUN_0c130d20(3,0x2cb5ec50,0x2cd01348,0x3b3,param_2);
      return iVar1;
    }
    FUN_0c130d20(3,0x2cb5ebd8,0x2cd01348,0x39e,param_1);
    iVar1 = -2;
  }
  return iVar1;
}


