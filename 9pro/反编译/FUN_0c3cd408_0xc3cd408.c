//  @ 0xc3cd408  (thumb)

undefined4 FUN_0c3cd408(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  
  puVar1 = (undefined4 *)func_0x0c07110c(1,0xc);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c74fd9a,0x2c6eee02,0x2c7508d0);
  }
  else {
    *puVar1 = param_1;
    puStack_28 = &UNK_0c44d3d9;
    uStack_24 = uRam200d2894;
    puStack_20 = puVar1;
    puStack_1c = puVar1;
    iVar2 = func_0x0c41e3e8(&puStack_28,0x10);
    if (-1 < iVar2) {
      uVar3 = FUN_0c3c8a40(param_1);
      uStack_24 = uRam200d2894;
      puVar1[2] = uVar3;
      puStack_28 = &UNK_0c44ca75;
      puStack_20 = puVar1;
      puStack_1c = puVar1;
      func_0x0c41e3e8(&puStack_28,0x10);
      *param_2 = puVar1;
      return 0;
    }
    func_0x0c070790(puVar1);
  }
  return 0xffffffff;
}


