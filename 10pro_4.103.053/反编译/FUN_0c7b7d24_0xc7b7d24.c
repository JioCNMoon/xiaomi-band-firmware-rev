// FUN_0c7b7d24 @ 0xc7b7d24  (thumb)

undefined1 FUN_0c7b7d24(void)

{
  undefined1 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0c7b0cb0();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4dc8);
  }
  else if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4dc8);
  }
  else {
    if (*(int *)(*piVar2 + 8) != 0) {
      uVar1 = FUN_0c899f14();
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc9bca4,0x2cc93848,0x2cde4dc8);
  }
  return 0;
}


