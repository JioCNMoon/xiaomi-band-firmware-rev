// FUN_0c5dd0d4 @ 0xc5dd0d4  (thumb)

void FUN_0c5dd0d4(void)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    FUN_0c130d20(6,0x2cbf7154,0x2cbf5f50,0x2cd42338,bRam20124050);
    if (bRam20124050 != 0) {
      bVar1 = bRam20124050;
      if (bRam20124050 < 10) {
        bVar1 = 10;
      }
      (*pcRam2012403c)(bVar1 - 10);
      return;
    }
  }
  return;
}


