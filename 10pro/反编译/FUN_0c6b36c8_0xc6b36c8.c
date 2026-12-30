// FUN_0c6b36c8 @ 0xc6b36c8  (thumb)

undefined4 FUN_0c6b36c8(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar2;
  
  if (!in_CY || in_ZR) {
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


