// FUN_0c994c80 @ 0xc994c80  (thumb)

undefined4 FUN_0c994c80(void)

{
  undefined4 *puVar1;
  
  if (puRam2011e200 != (undefined4 *)0x0) {
    puVar1 = puRam2011e200 + 0xe;
    *(undefined1 *)(puRam2011e200 + 2) = 0;
    FUN_0c995510(*puVar1,1);
    puVar1 = puRam2011e200;
    if (puRam2011e200[3] != 0) {
      FUN_0c991d50();
      FUN_0c991dbc(puRam2011e200[3]);
      puVar1 = puRam2011e200;
      puRam2011e200[3] = 0;
    }
    FUN_0c991860(puVar1[0x11]);
    FUN_0c991860(puRam2011e200[0x12]);
    FUN_0c991860(puRam2011e200[0x13]);
    FUN_0ca66058(*(undefined4 *)*puRam2011e200,0);
    FUN_0c9917bc(*puRam2011e200);
    *puRam2011e200 = 0;
    FUN_0ca66058(*(undefined4 *)puRam2011e200[1],0);
    FUN_0c9917bc(puRam2011e200[1]);
    puRam2011e200[1] = 0;
    FUN_0c994720();
    return 0;
  }
  return 0x131;
}


