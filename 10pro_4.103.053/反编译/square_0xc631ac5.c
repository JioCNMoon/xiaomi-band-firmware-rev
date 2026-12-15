// square @ 0xc631ac5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void square(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
    return;
  }
  func_0x0c6316b8(4);
  iVar2 = func_0x0c62edec();
  if (iVar2 == 4) {
    func_0x0c63178c();
  }
  else {
    func_0x0ca4ef40(4,0,_DAT_0c631b10,_DAT_0c631b0c,_DAT_0c631b08);
  }
  iVar2 = func_0x0c62edec();
  if (iVar2 != 4) {
    func_0x0ca4ef40(4,0,_DAT_0c6315c8,_DAT_0c6315c4,_DAT_0c6315c0);
    return;
  }
  iVar2 = *_DAT_0c6315bc;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6315d0,_DAT_0c6315c4,_DAT_0c6315c0);
    return;
  }
  iVar3 = *(int *)(iVar2 + 0xa4);
  if (iVar3 == -1) {
    iVar3 = 0;
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
  }
  else {
    if (*(int *)(iVar2 + 0xa0) < 0) {
      return;
    }
    if (iVar3 < 1) {
      return;
    }
    fVar4 = (float)VectorSignedToFloat(*(int *)(iVar2 + 0xa0),(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = (int)((fVar4 * fRam0c6315cc) / fVar5);
    if (99 < iVar3) {
      iVar3 = 100;
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x0c5971e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5971ec)(uVar1,iVar3);
  return;
}


