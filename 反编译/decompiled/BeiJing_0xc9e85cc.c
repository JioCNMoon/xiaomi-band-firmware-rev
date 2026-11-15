/* BeiJing @ 0xc9e85cc */

undefined4 BeiJing(void)

{
  int in_r3;
  undefined4 in_cr15;
  
  coprocessor_loadlong(8,in_cr15,in_r3 + 0x240);
  if (in_r3 + 0x240 == 0) {
    func_0x0c9e851c();
  }
  return 0;
}

