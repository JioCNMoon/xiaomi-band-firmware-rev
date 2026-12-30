// FUN_0c1d8ab0 @ 0xc1d8ab0  (thumb)

uint FUN_0c1d8ab0(byte *param_1,uint param_2,int param_3,short param_4,byte param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_2d;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == (byte *)0x0) {
    uVar3 = 0;
  }
  else if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)*param_1;
    if (uVar3 != 0) {
      uStack_2c = 0;
      uStack_2d = 0;
      if (param_2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        do {
          FUN_0c1d8a86(param_1,&uStack_28,&uStack_24,&uStack_2c);
          if ((((param_5 & 1) == 0) || (iVar2 = FUN_0c1d87d4(&uStack_2d,uStack_28), iVar2 == 0)) &&
             (sVar1 = FUN_0c1d2984(param_3,uStack_28,uStack_24), 0 < sVar1)) {
            uVar3 = (uint)(short)(sVar1 + (short)uVar3 + param_4);
          }
        } while (uStack_2c < param_2);
        if (0 < (int)uVar3) {
          uVar3 = (uint)(short)((short)uVar3 - param_4);
        }
      }
    }
  }
  return uVar3;
}


