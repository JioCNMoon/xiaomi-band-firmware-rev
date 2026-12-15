// FUN_0cb270fa @ 0xcb270fa  (thumb)

uint FUN_0cb270fa(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  if ((int)uVar1 < 0) {
    FUN_0cb26bec();
  }
  return uVar1;
}


