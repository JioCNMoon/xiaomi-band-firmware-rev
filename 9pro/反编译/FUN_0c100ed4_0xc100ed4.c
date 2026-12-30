// FUN_0c100ed4 @ 0xc100ed4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
      uVar1 = FUN_0c100e20(param_1,_FUN_0c100f04);
    }
    uVar3 = uVar1 & 0x7f | uVar3 << 7;
  } while (-1 < (int)(uVar2 << 0x18));
  return uVar3;
}


