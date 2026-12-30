// FUN_0c66df08 @ 0xc66df08  (thumb)

void FUN_0c66df08(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar1 = pcRam201286cc;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if (pcRam201286cc != (code *)0x0) {
    uStack_28 = param_2;
    if (0x16 < param_2) {
      uStack_28 = 0x17;
    }
    uStack_28 = uStack_28 & 0xff;
    if (param_2 != 0) {
      func_0x0c4c8db0((int)&uStack_28 + 1,param_1);
    }
    (*pcVar1)(0x5008,&uStack_28);
  }
  return;
}


