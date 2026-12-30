// FUN_0c44e5a4 @ 0xc44e5a4  (thumb)

void FUN_0c44e5a4(int param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)(param_1 + -1);
  uVar1 = 0;
  do {
    cVar2 = '\b';
    pbVar4 = pbVar4 + 1;
    uVar1 = uVar1 ^ *pbVar4;
    do {
      if (uVar1 == 0) break;
      uVar3 = uVar1 & 1;
      uVar1 = uVar1 >> 1;
      if (uVar3 != 0) {
        uVar1 = uVar1 ^ 0xa1;
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    if (pbVar4 == (byte *)(param_1 + 0xd)) {
      return;
    }
  } while( true );
}


