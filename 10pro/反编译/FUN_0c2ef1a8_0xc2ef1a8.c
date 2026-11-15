// FUN_0c2ef1a8 @ 0xc2ef1a8  (FUN_0c3a2658)

int FUN_0c2ef1a8(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = func_0x0c1390bc(0xd4);
  if (iVar2 != 0) {
    cVar1 = func_0x0c2ec5e8(iVar2,1,0x2cbf90a0,0,0x225a0);
    if (cVar1 == '\0') {
      uVar3 = func_0x0c1493ec();
      iVar4 = func_0x0c2f17a4(iVar2,0,0,0x2cb532a0,uVar3,0,iVar2);
      if (iVar4 == 0) {
        return iVar2;
      }
      func_0x0c2ec53c(iVar2);
      func_0x0c138ff8(iVar2);
    }
    else {
      func_0x0c138ff8(iVar2);
    }
  }
  return 0;
}


