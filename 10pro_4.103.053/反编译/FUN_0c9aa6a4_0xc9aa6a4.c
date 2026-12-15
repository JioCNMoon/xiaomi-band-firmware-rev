// FUN_0c9aa6a4 @ 0xc9aa6a4  (thumb)

void FUN_0c9aa6a4(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar1 = pcRam2011f234;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if (pcRam2011f234 != (code *)0x0) {
    uStack_28 = param_2;
    if (0x16 < param_2) {
      uStack_28 = 0x17;
    }
    uStack_28 = uStack_28 & 0xff;
    if (param_2 != 0) {
      func_0x0cbbb388((int)&uStack_28 + 1,param_1);
    }
    (*pcVar1)(0x5008,&uStack_28);
  }
  return;
}


