// FUN_0c9e43b4 @ 0xc9e43b4  (thumb)

void FUN_0c9e43b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  char acStack_78 [8];
  undefined1 auStack_70 [64];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  if (cRam20140a49 != '\0') {
    func_0x0ca00c08(acStack_78,0,0x58);
    acStack_78[0] = '\x02';
    FUN_0c130bd8(auStack_70,param_1,0x3f);
    uStack_28 = param_5;
    uStack_24 = param_6;
    uStack_30 = param_3;
    uStack_2c = param_4;
    iVar1 = FUN_0c12a8bc(uRam20140a3c,0x100,0x2ccb8a98,2,auStack_70,param_3,param_5,param_6);
    if (0 < iVar1) {
      if (acStack_78[0] == '\x05') {
        FUN_0c9e250c(uRam20140a3c,iVar1);
      }
      FUN_0c9e1adc(uRam20140a38,uRam20140a3c,iVar1);
      return;
    }
    FUN_0c130d20(3,0x2ccb8aac,0x2ccb8a5c,0x2cdc0a30,auStack_70,iVar1);
  }
  return;
}


