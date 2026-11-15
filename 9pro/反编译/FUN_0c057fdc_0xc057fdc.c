//  @ 0xc057fdc  (thumb)

void FUN_0c057fdc(int param_1,byte param_2)

{
  byte bStack_11;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c5dd398);
  }
  else {
    func_0x0c056bf2(param_1,0x10021,1,&bStack_11);
    bStack_11 = param_2 | bStack_11 & 0x9f;
    FUN_0c057d80(param_1,0x10021,1,&bStack_11);
  }
  return;
}


