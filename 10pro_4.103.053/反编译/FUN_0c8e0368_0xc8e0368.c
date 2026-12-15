// FUN_0c8e0368 @ 0xc8e0368  (thumb)

undefined4 FUN_0c8e0368(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccf0a0,param_4,param_4);
  if (*(char *)(iVar1 + 0x90) == '\0') {
    nfc_irq_init_2(param_1);
  }
  return 0;
}


