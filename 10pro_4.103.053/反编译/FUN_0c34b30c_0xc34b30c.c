// FUN_0c34b30c @ 0xc34b30c  (thumb)

int FUN_0c34b30c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0ca58054(0xf8);
  if (iVar2 != 0) {
    cVar1 = FUN_0c34bc40(iVar2,1,0x2cc51d3c,0,0x225a0);
    if (cVar1 == '\0') {
      uVar3 = FUN_0ca45e9c();
      iVar4 = FUN_0c350d44(iVar2,0,0,0x2cbbcfd4,uVar3,0,iVar2);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_0c34bb5c(iVar2);
      FUN_0ca57f88(iVar2);
    }
    else {
      FUN_0ca57f88(iVar2);
    }
  }
  return 0;
}


