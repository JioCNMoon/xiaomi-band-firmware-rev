// FUN_0c85700c @ 0xc85700c  (thumb)

undefined4 * FUN_0c85700c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c596660(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbcb630,0x2ccbe0f8,0x2cdf5f60);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c596910(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = param_2;
      uVar3 = FUN_0c856b64(puVar2,0);
      puVar2[2] = uVar3;
      *puVar1 = puVar2;
      puVar1[1] = 0xc856efd;
      puVar1[2] = 0xc856f4d;
      puVar1[3] = 0xc856c75;
      puVar1[4] = 0xc856f9d;
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2cbcb630,0x2ccbe0f8,0x2cdf5f60);
    func_0x0c596b38(puVar1);
  }
  return (undefined4 *)0x0;
}


