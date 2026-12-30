// FUN_0c331228 @ 0xc331228  (thumb)

undefined4
FUN_0c331228(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  
  if ((byte *)*param_4 == (byte *)0x0) {
    uVar2 = 0xd;
  }
  else {
    bVar1 = *(byte *)*param_4;
    if (bVar1 < 2) {
      if (*(code **)*puRam200d5140 == (code *)0x0) {
        uVar2 = 0;
      }
      else {
        (**(code **)*puRam200d5140)(param_1,bVar1 + 0xe,0);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0x13;
    }
  }
  if (*(short *)(param_4 + 2) == 0) {
    FUN_0c070790(*param_4);
    FUN_0c070790(param_4);
    uVar2 = 0xc0;
  }
  return uVar2;
}


