/* En @ 0xc0df248 */

void En(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_pc;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  coprocessor_moveto2(3,0xe,in_pc,&stack0x00000000,in_cr8);
  coprocessor_moveto(0,6,4,in_pc,in_cr15,in_cr5);
  coprocessor_movefromRt(7,0xd,in_cr15);
  uVar3 = coprocessor_movefromRt2(7,0xd,in_cr15);
  func_0x0c145f08();
  func_0x0c174ae4();
  func_0x0c4c7d84();
  iVar2 = func_0x0c4c7fec();
  if (iVar2 == 0) {
    func_0x0c4c7acc();
  }
  func_0x0c174afc();
  func_0x0c145f3c();
  func_0x0c0e7e50(0,0xffffffff);
  func_0x0c145f3c();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return;
}

