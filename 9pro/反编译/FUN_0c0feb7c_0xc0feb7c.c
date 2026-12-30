// FUN_0c0feb7c @ 0xc0feb7c  (thumb)

uint FUN_0c0feb7c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (((*(byte *)(param_2 + 2) & 0xf) == 4) && ((*(byte *)(param_3 + 2) & 0xf) == 4)) {
    uVar1 = FUN_0c0fe3fc(*param_2,*param_3);
    uVar1 = uVar1 >> 0x1f;
  }
  else {
    uVar1 = FUN_0c0feacc(param_1,param_2,param_3,0x14,param_4);
  }
  return uVar1;
}


