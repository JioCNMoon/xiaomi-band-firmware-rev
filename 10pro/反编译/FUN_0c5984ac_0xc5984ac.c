// FUN_0c5984ac @ 0xc5984ac  (thumb)

void FUN_0c5984ac(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  
  iRam2011eb8c = iRam2011eb8c + -1;
  if (iRam2011eb8c < 1) {
    if (iRam2011eb94 != 0) {
      func_0x0c4c8c08();
      iRam2011eb94 = 0;
    }
    FUN_0c597f88();
    return;
  }
  if (iRam2011eb7c != 0) {
    cVar3 = func_0x0c4c9448(uRam2011eb88,0,0x27);
    uVar2 = uRam2cd1a744;
    uVar4 = uRam2cd1a740;
    if (cVar3 == '\x01') {
      func_0x0c4c9160(iRam2011eb7c,0);
      FUN_0c99fd80(iRam2011eb7c,0,0x2cb417c4,0x2cb31d9c);
      iVar1 = iRam2011eb7c;
      uVar4 = FUN_0c125c54(uVar4,uVar2,iRam2011eb8c);
      FUN_0c99fd80(iVar1,1,0x2cb417c4,uVar4);
      FUN_0c99fd80(iRam2011eb7c,2,0x2cbbd668,iRam2011eb8c);
      return;
    }
    FUN_0c99fd80(iRam2011eb7c,0,0x2cbbd668,iRam2011eb8c);
    iVar1 = iRam2011eb7c;
    uVar4 = FUN_0c125c54(uVar4,uVar2,iRam2011eb8c);
    FUN_0c99fd80(iVar1,1,0x2cb417c4,uVar4);
  }
  return;
}


