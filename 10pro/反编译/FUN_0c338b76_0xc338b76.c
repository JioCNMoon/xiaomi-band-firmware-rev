// FUN_0c338b76 @ 0xc338b76  (thumb)

undefined4 FUN_0c338b76(void)

{
  short sVar1;
  uint in_r3;
  char cVar2;
  char cVar3;
  undefined4 uStack_2c;
  
  cVar3 = '\r';
  uStack_2c = in_r3;
  do {
    (**(code **)(iRam20106e3c + 0xa8))(cVar3,0);
    cVar2 = '\x05';
    do {
      while( true ) {
        uStack_2c = CONCAT13(uStack_2c._3_1_,0xaa01a0);
        sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_2c,3);
        if (sVar1 == 0) break;
LAB_0c338bea:
        cVar2 = cVar2 + -1;
        FUN_0c0ee804(2);
        if (cVar2 == '\0') goto LAB_0c338bf8;
      }
      FUN_0c0ee804(2);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x2a0);
      sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_2c,2,&uStack_2c,2);
      if (sVar1 != 0) goto LAB_0c338bea;
      if (((char)uStack_2c == 'U') && (uStack_2c._1_1_ == -0x50)) goto LAB_0c338c28;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
LAB_0c338bf8:
    if (((uStack_2c & 0xff) == 0x55) && (uStack_2c._1_1_ == -0x50)) {
LAB_0c338c28:
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x1a0);
      sVar1 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_2c,3);
      if (sVar1 != 0) {
        FUN_0c130d20(3,0x2cb65614,0x2cd06258);
        return 0xffffffff;
      }
      return 0;
    }
    cVar3 = cVar3 + '\x01';
    if (cVar3 == '\x1a') {
      FUN_0c130d20(3,0x2cb655f4,0x2cd06258);
      return 0xffffffff;
    }
  } while( true );
}


