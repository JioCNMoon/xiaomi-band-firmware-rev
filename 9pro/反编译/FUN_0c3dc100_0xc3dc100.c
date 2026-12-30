// FUN_0c3dc100 @ 0xc3dc100  (thumb)

undefined4 FUN_0c3dc100(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c75871b);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c3dbf30();
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(param_1[1] + 0x38))(*param_1,param_1[3] + 0xc,param_3);
    }
  }
  return uVar2;
}


