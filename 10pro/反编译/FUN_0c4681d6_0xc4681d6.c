// FUN_0c4681d6 @ 0xc4681d6  (thumb)

void FUN_0c4681d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined8 in_d7;
  
  uRam20110f08 = in_d7;
  uRam20110ff0 = param_2;
  if (iRam20110f44 != 0) {
    pcVar1 = *(code **)(iRam20110f44 + 0x4c);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iRam20110f44,param_2,*(undefined4 *)(iRam20110f44 + 0x54),pcVar1,param_4);
    }
    FUN_0c9da0b8(iRam20110f44);
    if (iRam20110f44 != 0) {
      func_0x0c4c7aa8();
    }
    iRam20110f44 = 0;
  }
  return;
}


