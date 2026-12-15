// FUN_0c1c2a98 @ 0xc1c2a98  (thumb)

undefined4 FUN_0c1c2a98(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_0c1c25ec(param_1,0x2cbbfc30);
  do {
    iVar1 = FUN_0c1c3544(iVar2);
    if (iVar1 == 0) {
      FUN_0c1c25ec(param_1,0x2cbbfc50,iVar2);
    }
    else {
      FUN_0c1c25ec(param_1,0x2cbbfc40,iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return 0;
}


