// FUN_0c5dd128 @ 0xc5dd128  (thumb)

void FUN_0c5dd128(void)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    FUN_0c130d20(6,0x2cbf7170,0x2cbf5f50,0x2cd42320,bRam20124050);
    if (bRam20124050 < 100) {
      bVar1 = bRam20124050;
      if (0x59 < bRam20124050) {
        bVar1 = 0x5a;
      }
      (*pcRam2012403c)(bVar1 + 10);
      return;
    }
  }
  return;
}


