// FUN_0c35c44c @ 0xc35c44c  (thumb)

void FUN_0c35c44c(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar1 = (char *)FUN_0c35bf2c();
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfdb84,0x2cda045c);
    }
    pcVar1 = pcVar1 + 8;
    iVar2 = 0;
    for (pcVar4 = *(char **)pcVar1; pcVar4 != pcVar1; pcVar4 = *(char **)pcVar4) {
      while (iVar3 = FUN_0c367338(7), iVar3 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfdb9c,iVar2,pcVar4[0xc],pcVar4);
        pcVar4 = *(char **)pcVar4;
        iVar2 = iVar2 + 1;
        if (pcVar4 == pcVar1) {
          iVar3 = FUN_0c367338(7);
          goto joined_r0x0c35c4ca;
        }
      }
    }
    iVar3 = FUN_0c367338(7);
joined_r0x0c35c4ca:
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfdbd4,0x2cda045c,iVar2);
      return;
    }
  }
  return;
}


