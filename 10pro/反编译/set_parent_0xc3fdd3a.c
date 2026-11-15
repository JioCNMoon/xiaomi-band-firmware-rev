// set_parent @ 0xc3fdd3a  (FUN_0c3a2658)

void set_parent(int param_1)

{
  int iVar1;
  int iStack_110;
  byte bStack_10c;
  
  iVar1 = func_0x0c31adb0(0x2cb878f8,&iStack_110,0x2cb96a90);
  if (-1 < iVar1) {
    if ((iStack_110 != 0x65757274) || (bStack_10c != 0)) {
      bStack_10c = 1;
    }
    *(byte *)(param_1 + 0xc) = bStack_10c ^ 1;
    func_0x0c9a5600();
  }
  return;
}


