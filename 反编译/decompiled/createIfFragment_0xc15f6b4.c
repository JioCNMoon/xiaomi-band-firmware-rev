/* createIfFragment @ 0xc15f6b4 */

bool createIfFragment(void)

{
  int iVar1;
  undefined8 in_d1;
  undefined8 in_d16;
  
  VectorMax(in_d1,in_d16,4,1);
  iVar1 = func_0x0c15f5b4();
  if (iVar1 == 0) {
    func_0x0c130d74(4,uRam0c15f704,uRam0c15f6fc);
    func_0x0c15f5f8();
    func_0x0c4c8fec();
  }
  else {
    func_0x0c130d74(4,uRam0c15f700,uRam0c15f6fc);
  }
  return iVar1 != 0;
}

