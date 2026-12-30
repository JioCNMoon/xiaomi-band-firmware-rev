// FUN_0c2d66d0 @ 0xc2d66d0  (thumb)

void FUN_0c2d66d0(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c06b0e8(6,0x2c6e21fc,iRam200d065c);
  iVar2 = iRam200d065c + 1;
  iRam200d065c = iVar2;
  iVar1 = FUN_0c3c8910();
  if ((iVar1 == 2) && (iRam200d06ac != 0)) {
    (*pcRam200abc90)();
    (*pcRam200abc98)();
  }
  else if (iVar2 < 0x14) {
    return;
  }
  FUN_0c09996e(uRam200d0664);
  iRam200d065c = 0;
  return;
}


