// FUN_0c1c6ac0 @ 0xc1c6ac0  (thumb)

ulonglong FUN_0c1c6ac0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r5;
  
  if (param_4 < 0x453) {
    uVar2 = (unaff_r5 & 0xfffff | 0x100000) << (param_4 - 0x413U & 0xff) |
            param_3 << (param_4 - 0x433U & 0xff) | param_3 >> (0x20 - (param_4 - 0x413U) & 0xff);
    uVar1 = uVar2;
    if ((int)unaff_r5 < 0) {
      uVar1 = -uVar2;
    }
    if (uVar2 == 0) {
      return CONCAT44(uVar1,0x20);
    }
    uVar1 = LZCOUNT(uVar1);
  }
  else {
    uVar1 = 0x20;
  }
  return (ulonglong)uVar1;
}


