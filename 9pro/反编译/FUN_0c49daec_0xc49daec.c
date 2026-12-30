// FUN_0c49daec @ 0xc49daec  (thumb)

uint FUN_0c49daec(undefined2 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 in_lr;
  
  *(undefined2 *)(param_3 + 0x18) = param_1;
  param_4 = param_4 & 1;
  if (param_4 == 0) {
    uRam20082c70 = 0xc49daf8;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  uVar2 = 0;
  do {
    uVar1 = 1 << (uVar2 & 0xff);
    if ((uVar1 & uRam200e4918) == 0) {
      uRam200e4918 = uVar1 | uRam200e4918;
      if (param_4 != 0) {
        return uVar2 & 0xff;
      }
      enableIRQinterrupts();
      uRam20082c70 = 0xffffffff;
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 8);
  if (param_4 == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  return 0xff;
}


