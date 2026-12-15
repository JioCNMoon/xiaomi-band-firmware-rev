// FUN_0c856b64 @ 0xc856b64  (thumb)

undefined4 * FUN_0c856b64(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)func_0x0c596660(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c596910(4);
    *puVar2 = param_1;
    *puVar1 = puVar2;
    FUN_0c5f55fc(puVar1,0xc856ab9,0xc856a39,0,0,0xc856a1d);
    return puVar1;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2ccbe0f8,0x2cdf5f1c);
  return (undefined4 *)0x0;
}


