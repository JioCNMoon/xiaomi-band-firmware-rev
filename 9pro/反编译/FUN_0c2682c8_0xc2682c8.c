//  @ 0xc2682c8  (thumb)

void FUN_0c2682c8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = func_0x0c2606ac(0);
  if (cVar1 == '\x02') {
    func_0x0c1bbaba(param_1,1);
    param_1 = param_2;
  }
  else {
    if (cVar1 != '\x03') {
      func_0x0c2606c8();
      return;
    }
    func_0x0c1bbaba(param_2,1);
  }
  func_0x0c1bba44(param_1,1);
  return;
}


