// FUN_0c657554 @ 0xc657554  (thumb)

int FUN_0c657554(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uStack_18;
  uint auStack_14 [2];
  
  uStack_18 = 0;
  auStack_14[0] = 0;
  FUN_0c130d20(3,0x2cc176ac,0x2cd4c19c);
  iVar1 = FUN_0c65adb8(param_1,&uStack_18,auStack_14);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc176d8,0x2cd4c19c);
  }
  else if ((int)auStack_14[0] < 1) {
    FUN_0c130d20(3,0x2cc176f8,0x2cd4c19c);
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
  return 0;
}


