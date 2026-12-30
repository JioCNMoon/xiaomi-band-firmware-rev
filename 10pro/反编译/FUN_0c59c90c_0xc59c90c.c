// FUN_0c59c90c @ 0xc59c90c  (thumb)

void FUN_0c59c90c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  
  iVar1 = iRam2011f170;
  if ((4 < uRam2011f214) && (iRam2011f170 < 10)) {
    cRam2011f20c = '\x01';
    uRam2011f214 = 0;
  }
  iVar2 = func_0x0c4c86f8(0);
  iVar5 = iRam2011f170;
  iVar3 = func_0x0c4c8aa0(0);
  if (cRam2011f20c != '\0') {
    iVar4 = FUN_0c67e40c(uRam2011f130,uRam2011f134);
    if ((iVar4 < iVar5 * -5 + iVar2) && (iVar1 * 5 < iVar4)) {
      iVar5 = FUN_0c67e40c(uRam2011f138,uRam2011f13c);
      iVar3 = iRam2011f170 * -5 + iVar3;
      if ((iVar5 < iVar3) && (iVar1 * 5 < iVar5)) {
        func_0x0c4c7fa0(uRam2011f150,0x2cbe4a5c,iRam2011f170 * 0x3fffffff,iVar3,in_r3);
        func_0x0c4c81b8(uRam2011f150,0x100);
        cRam2011f20c = '\0';
        iRam2011f170 = (iRam2011f170 + 1) * 4;
      }
    }
  }
  return;
}


