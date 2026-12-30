// FUN_0c5673b0 @ 0xc5673b0  (thumb)

int FUN_0c5673b0(void)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  ROW_REVERSE(&uStack_20);
  iVar1 = func_0x0c4c9518(&uStack_20,0x2cb86344);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c9518(&uStack_20,0x2cb8633c);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  FUN_0c130d20(6,0x2cbd944c,0x2cbd9438,0x2cd37690,&uStack_20,iVar1);
  return iVar1;
}


