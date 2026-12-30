// FUN_0c5cd42c @ 0xc5cd42c  (thumb)

undefined4 * FUN_0c5cd42c(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_b4 [2];
  undefined2 uStack_b2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_42;
  undefined1 uStack_40;
  undefined4 uStack_3f;
  undefined1 uStack_3b;
  
  FUN_0c5cd7d0();
  uRam20121f08 = 0;
  *param_1 = 0x2cd411f4;
  iRam20121fac = FUN_0c9e5158(0xe,0,&UNK_0c68ce5d);
  if (iRam20121fac == 0) {
    FUN_0c130d20(3,0x2cbf4340);
  }
  iRam20121fa8 = SCCWARC(6,&UNK_0c68c8a9,0);
  if (iRam20121fa8 == 0) {
    FUN_0c130d20(3,0x2cbf435c);
  }
  iVar1 = FUN_0c3fe560();
  if (iVar1 == 1) {
    FUN_0c130d20(7,0x2cbf4378);
    auStack_b4[0] = 10;
    uStack_b2 = 0xc;
    uStack_b0 = 0x20106;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    FUN_0c9e52dc(auStack_b4,0,0);
  }
  FUN_0c130d20(7,0x2cbf4394);
  if (iRam20121f9c == 0) {
    iRam20121f9c = FUN_0c980f68();
    if (iRam20121f9c == 0) {
      FUN_0c130d20(3,0x2cbf43a8);
    }
    else {
      iVar1 = __stopPropagation__(iRam20121f9c,0x200dd010);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cbf43c8);
      }
    }
  }
  iVar1 = FUN_0c3fe560();
  if (iVar1 != 2) {
    return param_1;
  }
  if (iRam20121fa0 == 0) {
    iRam20121fa0 = SCCWARC(9,&UNK_0c68c7f5);
    if (iRam20121fa0 == 0) {
      FUN_0c130d20(3,0x2cbf43e8);
    }
  }
  if (cRam20121f0c == '\0') {
    cRam20121f0c = '\x01';
    FUN_0c223994(uRam20125700,0x20121f10);
  }
  func_0x0c4c8980(auStack_b4,0,0xa4);
  uStack_b2 = 0xb;
  auStack_b4[0] = 9;
  uStack_b0 = CONCAT22(uStack_b0._2_2_,0x801);
  uStack_3f = uRam2cbf1f90;
  uStack_3b = uRam2cbf1f94;
  uStack_42 = 0x101;
  uStack_40 = 1;
  FUN_0c130d20(6,0x2cbf4060);
  FUN_0c9e52dc(auStack_b4,0);
  return param_1;
}


