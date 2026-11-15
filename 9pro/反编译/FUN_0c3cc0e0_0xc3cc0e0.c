//  @ 0xc3cc0e0  (thumb)

void FUN_0c3cc0e0(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c3c8910();
  uVar3 = CONCAT44(iVar1,iVar1);
  if (iVar1 == 0) {
    FUN_0c3c77bc();
  }
  else if (iVar1 != 2) {
    if (cRam200b5e38 != '\0') {
      iRam200d6b00 = (iRam200d6b00 + 1) % 10;
      uVar3 = FUN_0c3cc054();
    }
    FUN_0c3cb080((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    func_0x0c3e19dc();
    iVar1 = 60000;
    func_0x0c486984();
    cRam200b5e38 = 0x30;
    iVar2 = -iVar1 + 0xeac4;
    if (iVar2 < 0x7531) {
      cRam200b5e38 = 0;
    }
    if (iVar2 != 30000 && -iVar1 + 0x7594 < 0 == SBORROW4(iVar2,30000)) {
      cRam200b5e38 = 1;
    }
    func_0x0c094de8(uRam200b5bd0);
    func_0x0c099a74(0x200b5de0,&UNK_0c44c0e1,iVar2,0,60000,0);
    return;
  }
  func_0x0c09996e(0x200b5de0);
  return;
}


