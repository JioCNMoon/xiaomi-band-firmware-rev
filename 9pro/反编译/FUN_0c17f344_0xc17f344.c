// FUN_0c17f344 @ 0xc17f344  (thumb)

undefined4 FUN_0c17f344(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_2;
  if (*pbVar2 == param_3) {
    uVar1 = 0;
    *param_2 = pbVar2 + 1;
  }
  else {
    uVar1 = FUN_0c17f318(param_1,0x2c661a56,param_3,pbVar2,param_4);
  }
  return uVar1;
}


