// FUN_0c70a750 @ 0xc70a750  (thumb)

void FUN_0c70a750(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam2010a018 == 0) {
    uVar2 = 0x2cc4dca4;
  }
  else {
    if (iRam2010a01c != 0) {
      iVar1 = func_0x0c596998();
      if (iVar1 != 7) {
        return;
      }
      FUN_0c89594c(iRam2010a01c,0);
      (*(code *)0x1c02cdb5)(iRam2010a01c);
      return;
    }
    uVar2 = 0x2cc4dcb0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5950,uVar2);
  return;
}


