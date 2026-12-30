// CURLOPT_REQUEST_TARGET @ 0xc4c9ce0  (thumb)

void CURLOPT_REQUEST_TARGET(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c4ba58c(10);
  if ((iVar1 == 0x11) && (uVar2 = FUN_0c4ba58c(5), (uVar2 & 0xfffd) == 0x81)) {
    uRam201142f8 = FUN_0c131664(0);
    FUN_0c130d20(6,0x2cbb4398,0x2cb7aa24,0x2cd27840,uRam20114300,uRam201142f8);
    return;
  }
  uRam201142f8 = 0;
  return;
}


