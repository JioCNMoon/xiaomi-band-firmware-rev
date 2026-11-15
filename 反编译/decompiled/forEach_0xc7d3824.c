/* forEach @ 0xc7d3824 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void forEach(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = _DAT_0c7d3988;
  uStack_30 = uRam0c7d3868;
  uStack_24 = uRam0c7d386c;
  uStack_2c = param_5;
  uStack_20 = uRam0c7d3870;
  uStack_28 = param_6;
  uStack_1c = uRam0c7d3874;
  uStack_38 = _DAT_0c7d3988;
  uStack_34 = param_4;
  uVar2 = func_0x0c7a2b5c(param_1,&uStack_38);
  if ((int)uVar2 == 0) {
    func_0x0c7c73c4(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar1,param_4);
  }
  return;
}

