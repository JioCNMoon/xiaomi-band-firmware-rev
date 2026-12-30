// FUN_0c5673b2 @ 0xc5673b2  (thumb)

int FUN_0c5673b2(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  uStack_18 = in_r3;
  uStack_14 = in_r3;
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


