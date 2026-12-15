// FUN_0c8371a8 @ 0xc8371a8  (thumb)

int * FUN_0c8371a8(void)

{
  int *piVar1;
  undefined8 uStack_18;
  
  if (piRam20115d48 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdedb9c);
    piVar1 = (int *)0x0;
  }
  else {
    if ((undefined4 *)piRam20115d48[0x5658] != (undefined4 *)0x0) {
      (**(code **)piRam20115d48[0x5658])(piRam20115d48 + 0x37);
      if (*piRam20115d48 != 0) {
        uStack_18 = FUN_0ca4fa14(0);
        FUN_0ca52f8c(&uStack_18,*piRam20115d48);
      }
    }
    piVar1 = piRam20115d48 + 0x37;
  }
  return piVar1;
}


