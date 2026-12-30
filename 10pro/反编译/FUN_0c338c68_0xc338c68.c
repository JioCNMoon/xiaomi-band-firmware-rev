// FUN_0c338c68 @ 0xc338c68  (thumb)

undefined4 FUN_0c338c68(uint param_1)

{
  short sVar1;
  char cVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  if (pbRam20106e3c[1] != 0) {
    FUN_0c130d20(3,0x2cb65634,0x2cd061cc);
    return 0xffffffff;
  }
  *pbRam20106e3c = *pbRam20106e3c & 0xfb;
  *pbRam20106e3c = *pbRam20106e3c & 0xcf | (byte)((param_1 & 3) << 4);
  (**(code **)(pbRam20106e3c + 0xb4))(0xff);
  if (param_1 == 2) {
    uStack_28 = CONCAT22(uStack_28._2_2_,0x7d1);
    FUN_0c130d20(7,0x2cb65680,0x2cd061cc);
  }
  else if (param_1 == 3) {
    uStack_28 = CONCAT22(uStack_28._2_2_,0x4d1);
    FUN_0c130d20(7,0x2cb6569c,0x2cd061cc);
  }
  else {
    if (param_1 != 1) {
      FUN_0c130d20(7,0x2cb656bc,0x2cd061cc);
      *pbRam20106e3c = *pbRam20106e3c | 4;
      return 0;
    }
    uStack_28 = CONCAT22(uStack_28._2_2_,0x5d1);
    FUN_0c130d20(7,0x2cb65664,0x2cd061cc);
  }
  cVar2 = '\x04';
  do {
    sVar1 = (**(code **)(pbRam20106e3c + 0x68))(0x5a,&uStack_28,2);
    if (sVar1 == 0) {
      uStack_24 = CONCAT22(uStack_24._2_2_,0x200);
      sVar1 = (**(code **)(pbRam20106e3c + 0x6c))(0x5a,&uStack_24,2,&uStack_24,2);
      if (sVar1 == 0) {
        if (uStack_24._1_1_ == uStack_28._1_1_) {
          FUN_0c130d20(3,0x2cb6575c,0x2cd061cc);
          break;
        }
        FUN_0c130d20(3,0x2cb65730,0x2cd061cc);
        FUN_0c0ee804(1);
      }
      else {
        FUN_0c130d20(3,0x2cb65708,0x2cd061cc);
        FUN_0c0ee804(1);
      }
    }
    else {
      FUN_0c130d20(3,0x2cb656dc,0x2cd061cc);
      FUN_0c0ee804(1);
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  if (param_1 != 1) {
    *pbRam20106e3c = *pbRam20106e3c | 4;
  }
  return 0;
}


