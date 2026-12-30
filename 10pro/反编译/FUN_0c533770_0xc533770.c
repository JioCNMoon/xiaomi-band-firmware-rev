// FUN_0c533770 @ 0xc533770  (thumb)

int FUN_0c533770(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam20119778 != 0) {
    iVar1 = OUT_LEFT_BOTTOM();
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb982c4,0x2cbcb09c,0x2cd2efe4);
    }
    else {
      iVar2 = FUN_0c99fb40(iRam20119778,0xf,iVar1);
      if (iVar2 == 1) {
        return iVar1;
      }
      FUN_0c3f6b34(iVar1);
    }
  }
  return 0;
}


