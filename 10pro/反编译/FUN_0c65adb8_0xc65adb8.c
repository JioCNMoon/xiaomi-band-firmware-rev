// FUN_0c65adb8 @ 0xc65adb8  (thumb)

undefined4 FUN_0c65adb8(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  if (param_2 == (undefined4 *)0x0) {
LAB_0c65adc8:
    uVar1 = 0;
  }
  else {
    if (param_1 == 0) {
      pbVar2 = (byte *)0x2cd4fc7c;
    }
    else if (param_1 == 1) {
      pbVar2 = (byte *)0x2cd4fbb8;
    }
    else {
      if (param_1 != 2) goto LAB_0c65adc8;
      pbVar2 = (byte *)0x2cd4faf4;
    }
    *param_2 = pbVar2 + 1;
    uVar1 = 1;
    *param_3 = (uint)*pbVar2;
  }
  return uVar1;
}


