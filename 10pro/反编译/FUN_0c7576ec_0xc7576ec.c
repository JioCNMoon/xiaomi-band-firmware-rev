// FUN_0c7576ec @ 0xc7576ec  (thumb)

undefined4 FUN_0c7576ec(int param_1,uint param_2,uint param_3)

{
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  if (param_1 == 0xff) {
    if (((param_3 < 0x11) || (param_2 < param_3)) || (0x1000 < param_2)) {
      return 0x106;
    }
  }
  else {
    uStack_1c = CONCAT11(uStack_1c._1_1_,(char)param_1);
    FUN_0c750f6c(0,0x8878c47,&uStack_1c,1,0);
    if (param_3 < 0x11) {
      return 0;
    }
    if (param_2 < param_3) {
      return 0;
    }
    if (0x1000 < param_2) {
      return 0;
    }
  }
  uStack_1c = (undefined2)param_2;
  uStack_1a = (undefined2)param_3;
  FUN_0c750f6c(0,0x88d0c1c,&uStack_1c,4,0);
  return 0;
}


