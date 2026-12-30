// FUN_0c452814 @ 0xc452814  (thumb)

void FUN_0c452814(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_cr2;
  
  uVar2 = param_3 >> 0x11;
  coprocessor_load(0xc,in_cr2,param_1);
  if (uVar2 != 0) {
    uRam20110274 = 0x11;
    uVar1 = uRam20110258;
    uRam20110270 = uVar2;
    if ((param_3 & 0xff) != 10) {
      uVar1 = FUN_0c4cd7b4(param_3 & 0xff);
    }
    uRam20110280 = (undefined1)param_3;
    uRam20110254 = uVar1;
    FUN_0c452700(uVar2);
    return;
  }
  FUN_0c130d20(3,0x2cb99894,0x2cb98d18,0x2cd1fcac,param_4);
  return;
}


