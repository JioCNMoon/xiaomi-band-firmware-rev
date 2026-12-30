// FUN_0c4c1c6c @ 0xc4c1c6c  (thumb)

void FUN_0c4c1c6c(void)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  
  cVar1 = FUN_0c4ba58c(2);
  if (cVar1 == '\0') {
    return;
  }
  uVar2 = FUN_0c4ba58c(7);
  uVar3 = CURLOPT_NETRC(0x20,0);
  if (uVar3 < uVar2) {
    sVar4 = uVar2 - uVar3;
  }
  else {
    if (uVar2 != 0) {
      FUN_0c130d20(4,0x2cbb25c0,0x2cb7aa24,0x2cd272bc);
      buffersize(0);
      FUN_0c4bc3dc(0);
    }
    sVar4 = 0;
  }
  buffersize(sVar4);
  return;
}


