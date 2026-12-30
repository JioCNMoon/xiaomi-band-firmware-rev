// FUN_0c9b0708 @ 0xc9b0708  (thumb)

void FUN_0c9b0708(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam2013f524 < 1) {
    if (cRam2013f52c != '\0') {
      if (cRam2013f600 != '\0') {
        FUN_0c9aeeb0();
      }
      FUN_0c9afe08();
      FUN_0c9e49b4();
      iVar1 = 60000;
      FUN_0c67e758();
      cRam2013f600 = 0x30;
      iVar2 = -iVar1 + 0xeac4;
      if (iVar2 < 0x7531) {
        cRam2013f600 = 0;
      }
      if (iVar2 != 30000 && -iVar1 + 0x7594 < 0 == SBORROW4(iVar2,30000)) {
        cRam2013f600 = 1;
      }
      FUN_0c21bd0c(uRam2013f368);
      FUN_0c223b84(0x2013f578,&UNK_0ca70709,iVar2,0,60000);
      return;
    }
    cRam2013f570 = cRam2013f52c;
    if (pcRam2013f574 != (code *)0x0) {
      (*pcRam2013f574)(0);
    }
  }
  FUN_0c2239dc(0x2013f578);
  return;
}


