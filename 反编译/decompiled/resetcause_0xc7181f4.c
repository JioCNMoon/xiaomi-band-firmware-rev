/* resetcause @ 0xc7181f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int resetcause(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  
  func_0x0c642824(_DAT_0c71823c,_DAT_0c718238);
  if (unaff_r4 < 0xd) {
    uVar1 = *(undefined2 *)(iRam0c718234 + 4);
  }
  else {
    uVar1 = *(undefined2 *)(iRam0c718234 + 6);
  }
  if (*(short *)(iRam0c718234 + (unaff_r4 + 4) * 2) == -1) {
    iVar2 = func_0x0c71475c(uRam0c718230,uVar1);
    if (iVar2 != 0) {
      func_0x0c642824(uRam0c718244,_DAT_0c718238,0xffff);
    }
    iVar2 = 0xe;
  }
  else {
    iVar2 = func_0x0c64eaf8();
    if ((iVar2 != 0) && (iVar3 = func_0x0c71475c(uRam0c718230), iVar3 != 0)) {
      func_0x0c642824(uRam0c718240,iVar2);
    }
  }
  return iVar2;
}

