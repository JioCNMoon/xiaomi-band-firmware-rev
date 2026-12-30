// FUN_0c4f0b00 @ 0xc4f0b00  (thumb)

void FUN_0c4f0b00(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c4ba58c(10);
  iVar1 = FUN_0c4f81a4();
  if (iVar1 != 0) {
    iVar2 = FUN_0c4f7e94(iVar1,0x35);
    FUN_0c4f75d8(iVar1);
    if (iVar2 != 0) {
      CURLOPT_TIMEOUT_MS(0x19,0);
      return;
    }
  }
  FUN_0c4bbee0();
  return;
}


