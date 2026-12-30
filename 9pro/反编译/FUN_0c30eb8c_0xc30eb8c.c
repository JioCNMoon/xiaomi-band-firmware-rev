// FUN_0c30eb8c @ 0xc30eb8c  (thumb)

void FUN_0c30eb8c(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  
  uVar2 = uRam200d4e94;
  while (param_2 = param_2 - 1 & 0xff, param_2 != 0xff) {
    cVar3 = '\b';
    uVar1 = 0;
    while( true ) {
      uVar2 = (uVar2 * uVar2) % 0x298837f;
      cVar3 = cVar3 + -1;
      if (cVar3 == '\0') break;
      uVar1 = (uVar1 & 0x7f | uVar2 & 1) << 1;
    }
    *(byte *)(param_1 + param_2) = (byte)uVar1 | (byte)(uVar2 & 1);
  }
  FUN_0c30eb30(1);
  return;
}


