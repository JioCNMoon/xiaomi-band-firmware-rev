/* RPA @ 0xc4ddecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RPA(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  
  iVar1 = iRam0000004d;
  iVar2 = func_0x0c4bac70();
  if (iVar2 == 0) {
    if (*piRam0c4ddf0c != 0) {
      func_0x0c9a10c0(*piRam0c4ddf0c,0);
    }
    return;
  }
  cVar4 = *pcRam0c4ddf10;
  *puRam0c4ddf14 = 1;
  if (cVar4 != '\0') {
    cVar4 = *pcRam0c4ddf18;
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x1c);
  *pcRam0c4ddf1c = cVar4;
  func_0x0c4bc430(uVar3);
  func_0x0c4bbe00();
  return;
}

