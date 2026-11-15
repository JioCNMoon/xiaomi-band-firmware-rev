//  @ 0xc259494  (thumb)

void FUN_0c259494(int param_1,int param_2)

{
  char cVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c648194,0x2c6bf31a,0x2c6b4077);
  }
  else {
    cVar1 = cRam200cd7bc + '\x01';
    func_0x0c06b0e8(6,0x2c6b0ca1,0x2c6bf31a,0x2c6b4077,cRam200cd7bc);
    cRam200cd7bc = cVar1;
  }
  return;
}


