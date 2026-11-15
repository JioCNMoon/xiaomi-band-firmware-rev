//  @ 0xc100ed4  (thumb)

uint FUN_0c100ed4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar1 = FUN_0c100ea0(param_1);
    uVar2 = uVar1;
    if (param_2 >> 7 <= uVar3) {
      uVar1 = FUN_0c100e20(param_1,0x2c64b54d);
    }
    uVar3 = uVar1 & 0x7f | uVar3 << 7;
  } while (-1 < (int)(uVar2 << 0x18));
  return uVar3;
}


