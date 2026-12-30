// FUN_0c3dcd9c @ 0xc3dcd9c  (thumb)

void FUN_0c3dcd9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c75531c,0x2c69f2e0,0x2c758f41,param_1,param_2,param_3);
  iVar1 = FUN_0c3db710(param_1,param_2,param_3);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x3c) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x3c))(iVar1,*(undefined4 *)(iVar1 + 0x54));
  }
  return;
}


