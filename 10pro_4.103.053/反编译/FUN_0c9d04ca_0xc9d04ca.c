// FUN_0c9d04ca @ 0xc9d04ca  (thumb)

void FUN_0c9d04ca(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  do {
    if (param_4 < 0x10) {
      uVar1 = *(undefined4 *)(param_4 * 4 + 0x2ce1db90);
    }
    else {
      uVar1 = 0xc9d04b9;
    }
    param_4 = param_4 + 1;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  } while (param_4 != 0x5e);
  uRame000ed08 = param_3;
  return;
}


