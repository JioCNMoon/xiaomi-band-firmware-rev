// FUN_0c8c2684 @ 0xc8c2684  (thumb)

undefined4
FUN_0c8c2684(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            )

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc9ce0,0x2cc66bd0,0x2cdfe5b4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c8c3adc(*(int *)(param_1 + 0x48),param_2,param_4,param_5);
    if (*(int *)(param_1 + 0x58) != 0) {
      FUN_0c8c3adc(*(int *)(param_1 + 0x58),param_3,param_4,param_5);
    }
    uVar1 = 0;
  }
  return uVar1;
}


