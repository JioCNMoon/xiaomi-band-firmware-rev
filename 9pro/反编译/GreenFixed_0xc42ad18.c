// GreenFixed @ 0xc42ad18  (thumb)

int GreenFixed(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  uVar1 = uRam200cd8dc;
  iVar2 = FUN_0c271668(uRam200cd8dc,0);
  cVar4 = '\x01';
  while ((iVar2 != 0 && (iVar3 = FUN_0c270600(iVar2), iVar3 == 0))) {
    iVar2 = FUN_0c271668(uVar1,cVar4);
    cVar4 = cVar4 + '\x01';
  }
  return iVar2;
}


