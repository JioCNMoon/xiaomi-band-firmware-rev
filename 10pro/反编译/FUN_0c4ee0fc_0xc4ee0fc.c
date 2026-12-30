// FUN_0c4ee0fc @ 0xc4ee0fc  (thumb)

void FUN_0c4ee0fc(void)

{
  uint uVar1;
  uint uVar2;
  
  if (iRam20116ddc != 0) {
    CURLOPT_PROXYAUTH();
    iRam20116ddc = 0;
  }
  FUN_0c4c7134(0x7a);
  FUN_0c130d20(6,0x2cbbcb64,0x2cb7aa24,0x2cd2b340);
  uVar2 = 0;
  do {
    uVar1 = uVar2 | 0xf0000;
    uVar2 = uVar2 + 1;
    FUN_0c9d9860(uVar1);
  } while (uVar2 != 0x10);
  FUN_0c9d9860(0xf001b);
  bes_nand_bread();
  if (iRam20116dc8 != 0) {
    FUN_0c4f75d8();
    iRam20116dc8 = 0;
  }
  uRam20116dc4 = 0;
  uRam200d7260 = 0;
  FUN_0c130d20(6,0x2cbbcb80,0x2cb7aa24,0x2cd2b2b0,0);
  return;
}


