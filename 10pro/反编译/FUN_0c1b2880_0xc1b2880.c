// FUN_0c1b2880 @ 0xc1b2880  (thumb)

uint FUN_0c1b2880(byte *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == (byte *)0x0) {
    uVar1 = 0x31b;
    uVar4 = 0x2cb38fb4;
    uVar3 = 0x2cce53e0;
    goto LAB_0c1b28c4;
  }
  uVar2 = (uint)*param_1;
  if ((param_2 < uVar2) && (param_3 < uVar2)) {
    if (0x9c < uVar2 - 0x15) {
      do {
        uVar1 = 0x325;
        uVar4 = 0x2cb38fc4;
        uVar3 = 0x2cce5450;
LAB_0c1b28c4:
        func_0x0c4c88b8(3,0x2cb38d10,uVar1,uVar3,0x2cb348d4,uVar4);
        func_0x0c4c8438();
      } while( true );
    }
    param_2 = param_3 * uVar2 + param_2;
    uVar2 = (int)(uint)param_1[((int)param_2 >> 3) + 1] >> (param_2 & 7) & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


