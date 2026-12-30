// FUN_0c13b790 @ 0xc13b790  (thumb)

undefined4 FUN_0c13b790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c451fb0();
  if (iVar1 == 0) {
    uVar2 = (**(code **)(iRam200a1a08 + 0x30))(param_1,param_2,param_3);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


