// FUN_0c6b36c0 @ 0xc6b36c0  (thumb)

undefined4 FUN_0c6b36c0(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  
  if (param_1 <= 0.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c67ddfc(-param_1 / 104.64574);
    uVar2 = bes_nand_isbad(uVar1);
    uVar2 = FUN_0c67db3c(0,0x3ff00000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_r3);
    _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xa0000000,0x405fcf2e);
    uVar1 = FUN_0c67e49c();
  }
  return uVar1;
}


