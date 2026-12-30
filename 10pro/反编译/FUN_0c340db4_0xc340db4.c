// FUN_0c340db4 @ 0xc340db4  (thumb)

uint FUN_0c340db4(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,byte param_5)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_2a;
  byte abStack_29 [5];
  
  uVar4 = (uint)param_5;
  bStack_2a = 0;
  if ((param_4 < uVar4) || (7 < (int)(param_4 - uVar4))) {
    FUN_0c130d20(0,0x2cb690a4,0x2cd07d18,0x4f,param_4,uVar4);
    uVar4 = 0xffffffff;
  }
  else {
    bVar2 = (byte)&bStack_2a;
    uVar1 = FUN_0c340ab0();
    if ((int)uVar1 < 0) {
      FUN_0c130d20(0,0x2cb68f90,0x2cd07d30,0x34);
      FUN_0c130d20(0,0x2cb690dc,0x2cd07d18,0x56,uVar1);
      return uVar1;
    }
    uVar1 = (param_4 - uVar4) + 1 & 0xff;
    if (uVar1 == 0) {
      bVar2 = 0xff;
    }
    if (uVar1 != 0) {
      uVar5 = 0;
      uVar3 = 1;
      do {
        uVar5 = uVar5 + 1;
        uVar3 = (uVar3 & 0x7f) * 2;
      } while (uVar5 != uVar1);
      uVar1 = uVar3 - 1 << uVar4;
      bVar2 = ~(byte)uVar1;
      uVar1 = (int)(char)(param_3 << uVar4) & uVar1 & 0xff;
    }
    bStack_2a = (byte)uVar1 | bVar2 & bStack_2a;
    abStack_29[0] = bStack_2a;
    bVar2 = FUN_0c340c9c(param_1,param_2,abStack_29,1);
    uVar4 = (uint)bVar2;
  }
  return uVar4;
}


