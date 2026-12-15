// FUN_0c9013f8 @ 0xc9013f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c9013f8(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  undefined2 auStack_14 [2];
  
  pcVar1 = _FUN_0c901464;
  cVar2 = *_FUN_0c901464;
  auStack_14[0] = 0;
  if (cVar2 < '\0') {
    iVar3 = FUN_0c9125bc(0x2ccd6fa8);
    if (iVar3 == 0) {
      bVar4 = false;
    }
    else {
      FUN_0c91259c(0x2ccd6fa8,auStack_14,2);
      iVar3 = func_0x0c597140(auStack_14,0x2cd1b4a0);
      bVar4 = iVar3 == 0;
    }
    *pcVar1 = bVar4;
    FUN_0ca4ef40(6,0,0x2ccd6fbc,0x2ccd6b9c,0x2ce05470,bVar4);
    cVar2 = *pcVar1;
  }
  return cVar2 == '\x01';
}


