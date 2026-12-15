// FUN_0c92a488 @ 0xc92a488  (thumb)

undefined4 FUN_0c92a488(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (byte *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    *param_2 = *param_1 >> 4;
    param_2[1] = *param_1 & 0xf;
  }
  return uVar1;
}


