// FUN_0cb8bbd0 @ 0xcb8bbd0  (thumb)

undefined4 FUN_0cb8bbd0(int param_1,uint param_2,uint param_3)

{
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  if (param_1 == 0xff) {
    if (((param_3 < 0x11) || (param_2 < param_3)) || (0x1000 < param_2)) {
      return 0x106;
    }
  }
  else {
    uStack_1c = CONCAT11(uStack_1c._1_1_,(char)param_1);
    FUN_0cb8510c(0,0x8878c43,&uStack_1c,1,0);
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
  FUN_0cb8510c(0,0x88d0c1e,&uStack_1c,4,0);
  return 0;
}


