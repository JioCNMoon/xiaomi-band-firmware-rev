// FUN_0c750370 @ 0xc750370  (thumb)

void FUN_0c750370(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda548,0x2cc87d98,0x2cc52434);
    return;
  }
  uRam2010d310 = func_0x0c597170(*puRam2010d334);
  FUN_0c909364(uRam2010d310,0x20119ea8,0xff,0);
  func_0x0c5966a0(uRam2010d310,0xffffff,0);
  func_0x0c596248(uRam2010d310,0x120,0x200007d1);
  uVar2 = uRam2010d310;
  if (param_2 == 0) {
    if (*(char *)(puRam2010d334 + 2) == '\x04') {
      uVar3 = 0x2cc87e14;
    }
    else {
      uVar3 = 0x2cc87e34;
    }
    uVar3 = FUN_0ca41974(uVar3);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c596ac8(uRam2010d310,uRam2010d314,0xe,0,0);
    goto SUB_0c596078;
  }
  cVar1 = *(char *)(puRam2010d334 + 2);
  if (cVar1 == '\x02') {
    func_0x0c595b38(uRam2010d310,1,0);
    uVar2 = 0x2cc87e54;
LAB_0c75044a:
    uVar3 = uRam2010d310;
    uVar2 = FUN_0ca41974(uVar2);
    func_0x0c595c20(uVar3,uVar2);
  }
  else {
    if (cVar1 == '\x03') {
      func_0x0c595b38(uRam2010d310,1,0);
      uVar2 = 0x2cc87e74;
      goto LAB_0c75044a;
    }
    if (cVar1 == '\x04') {
      uVar3 = FUN_0ca41974(0x2cc87e90);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c595b38(uRam2010d310,2,0);
    }
  }
  func_0x0c596ac8(uRam2010d310,uRam2010d2ac,0xe,0,0xeb);
  func_0x0c595d88(param_1,0x80,0);
SUB_0c596078:
  (*(code *)0x1c02d331)(*puRam2010d334,0xc);
  return;
}


