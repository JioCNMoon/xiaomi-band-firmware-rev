// FUN_0c6574f4 @ 0xc6574f4  (thumb)

int FUN_0c6574f4(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_18;
  uint auStack_14 [2];
  
  uStack_18 = 0;
  auStack_14[0] = 0;
  FUN_0c130d20(3,0x2cc17650,0x2cd4c1cc);
  iVar1 = FUN_0c65ad7c(param_1,&uStack_18,auStack_14);
  if (iVar1 != 0) {
    if ((int)auStack_14[0] < 1) {
      FUN_0c130d20(3,0x2cc1767c,0x2cd4c1cc);
    }
    else {
      cVar2 = '\x04';
      do {
        iVar1 = FUN_0c658a5c(auStack_14[0] & 0xffff,uStack_18);
        cVar2 = cVar2 + -1;
        if (cVar2 == '\0') {
          return iVar1;
        }
      } while (iVar1 != 0);
    }
  }
  return 0;
}


