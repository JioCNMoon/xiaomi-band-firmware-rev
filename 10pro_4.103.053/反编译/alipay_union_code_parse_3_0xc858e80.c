// alipay_union_code_parse_3 @ 0xc858e80  (thumb)

void alipay_union_code_parse_3(void)

{
  int *piVar1;
  byte abStack_18 [8];
  
  FUN_0ca4ef40(6,0,0x2ccbdf04,0x2ccbe0f8,0x2cdf639c);
  if (piRam20116630 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf639c,0x2ccbdf18);
  }
  else {
    (**(code **)(piRam20116630[1] + 4))(abStack_18,piRam20116630[1],0);
    if ((abStack_18[0] - 2 < 2) || (abStack_18[0] == 1)) {
      (**(code **)(piRam20116630[1] + 8))(abStack_18,piRam20116630[1],5,0);
    }
    (**(code **)(piRam20116630[1] + 8))(abStack_18,piRam20116630[1],10,0);
    (**(code **)(piRam20116630[1] + 8))(abStack_18,piRam20116630[1],0xb,0);
    (**(code **)(piRam20116630[1] + 0xc))(piRam20116630[1],1,0);
    piVar1 = piRam20116630;
    if (piRam20116630[3] != 0) {
      func_0x0c596ec8();
      piVar1 = piRam20116630;
      piRam20116630[3] = 0;
    }
    if (*piVar1 != 0) {
      func_0x0c5972e8();
      piVar1 = piRam20116630;
      *piRam20116630 = 0;
    }
    func_0x0c596b38(piVar1);
    piRam20116630 = (int *)0x0;
  }
  return;
}


