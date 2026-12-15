// FUN_0cb38fbc @ 0xcb38fbc  (thumb)

void FUN_0cb38fbc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2014bea4;
  if (((iRam2014bea8 != 0) && (param_1 == 0)) && (*(int *)(iRam2014bea4 + 4) == 2)) {
    iVar2 = 0x2014bc94;
    if (iRam2014bea8 != 0) {
      *(undefined1 *)(iRam2014bea4 + 4) = 4;
      *(undefined1 *)(iVar1 + 5) = 0;
      *(undefined1 *)(iVar1 + 6) = 0;
      *(undefined1 *)(iVar1 + 7) = 0;
      iVar2 = iVar1;
    }
    FUN_0cb3967c(0);
    FUN_0cb396a4(0);
    (*(code *)0x2767f5)(0x2014bc94,0,0x218,iVar2);
    return;
  }
  return;
}


