// FUN_0c77e434 @ 0xc77e434  (thumb)

undefined4
FUN_0c77e434(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if ((byte *)*param_4 == (byte *)0x0) {
    uVar2 = 0xd;
  }
  else {
    bVar1 = *(byte *)*param_4;
    if (bVar1 < 2) {
      pcVar3 = *(code **)*puRam2013c488;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1,bVar1 + 0xe,0,pcVar3,param_4);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0x13;
    }
  }
  if (*(short *)(param_4 + 2) != 0) {
    return uVar2;
  }
  status_init(*param_4);
  status_init(param_4);
  return 0xc0;
}


