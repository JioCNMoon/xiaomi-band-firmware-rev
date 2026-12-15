// FUN_0c9996f0 @ 0xc9996f0  (thumb)

undefined4 FUN_0c9996f0(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  if (cRam2011e530 == '\0') {
    FUN_0ca4ef40(3,0,0x2ccf2ce0,0,in_r3);
    return 3;
  }
  if ((puRam2011e46c == (undefined4 *)0x0) &&
     (puRam2011e46c = (undefined4 *)FUN_0c9917ac(0x18), puRam2011e46c == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccf2d14);
    return 3;
  }
  FUN_0c9917e4(puRam2011e46c,0,0x18);
  puVar1 = puRam2011e46c;
  puRam2011e46c[3] = 0xc997029;
  puVar1[4] = 0xc9978b9;
  puVar1[1] = 0xc996ff9;
  puVar1[2] = 0xc9970e1;
  *puVar1 = 0xc997005;
  puVar1[5] = 0xc997211;
  return 0;
}


