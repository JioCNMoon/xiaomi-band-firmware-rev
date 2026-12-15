// FUN_0c94f854 @ 0xc94f854  (thumb)

undefined1 FUN_0c94f854(undefined4 param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  byte abStack_1a [6];
  
  cVar2 = '\x03';
  do {
    iVar1 = FUN_0c94e01c(param_1,0,abStack_1a);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce8ae8,0x2ce0d27c,0x2cbd6c54,iVar1);
    }
    else {
      if (abStack_1a[0] == param_2) {
        abStack_1a[1] = 0x89;
        iVar1 = FUN_0c94e234(param_1,0xfd,abStack_1a + 1);
        if (iVar1 < 0) {
          FUN_0ca4ef40(3,0,0x2cce8b10,0x2ce0d26c,0x2cbd6c54);
        }
        return 1;
      }
      FUN_0ca545cc(2000);
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return 0;
}


