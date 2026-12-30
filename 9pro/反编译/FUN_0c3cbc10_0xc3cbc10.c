// FUN_0c3cbc10 @ 0xc3cbc10  (thumb)

undefined4 * FUN_0c3cbc10(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c07110c(1,0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c74f7d1,0x2c6eee02,0x2c750e77,param_1);
  }
  else {
    puVar1[6] = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[2] = param_1;
    *puVar1 = puRam200b5ca8;
    puVar1[1] = 0x200b5ca8;
    *(undefined4 **)((int)puRam200b5ca8 + 4) = puVar1;
    puRam200b5ca8 = puVar1;
    FUN_0c06b0e8(6,0x2c74f7aa,0x2c6eee02,0x2c750e77,param_1,puVar1);
  }
  return puVar1;
}


