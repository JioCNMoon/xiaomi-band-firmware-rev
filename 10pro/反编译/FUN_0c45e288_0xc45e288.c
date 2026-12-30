// FUN_0c45e288 @ 0xc45e288  (thumb)

void FUN_0c45e288(int *param_1)

{
  byte bVar1;
  int iVar2;
  
  if (((piRam20110b3c != (int *)0x0) && (*param_1 == 0x160016)) &&
     (bVar1 = *(byte *)(param_1 + 2), 1 < bVar1)) {
    if (*piRam20110b3c == 0) {
      if (bVar1 == 2) {
        FUN_0c459a10(0x3c);
        return;
      }
    }
    else {
      if (bVar1 == 2) {
        sRam200d0ffa = 0x3c;
      }
      else {
        sRam200d0ffa = sRam200d0ffa + 10;
      }
      iVar2 = FUN_0c459b60();
      if (iVar2 == 2) {
        FUN_0c45e1cc(*piRam20110b3c,(int)sRam200d0ffa);
      }
      FUN_0c45bb70(7,(undefined1)sRam200d0ffa);
    }
  }
  return;
}


