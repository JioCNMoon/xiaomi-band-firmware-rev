//  @ 0xc25e26e  (thumb)

void FUN_0c25e26e(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  func_0x0c06b0e8();
  uVar1 = func_0x0c27a9d0();
  iVar2 = func_0x0c435f18(*unaff_r6);
  if (iVar2 != 0) {
    func_0x0c27ec78();
    iVar2 = func_0x0c27a9d0();
    func_0x0c06b0e8(6,0x2c6b2b53,0x2c6bf31a,0x2c6b4122);
    func_0x0c3b466c(0xf0003,uVar1 & 0xffff | iVar2 << 0x10,0);
  }
  uVar1 = func_0x0c27a9d0();
  if (uVar1 < 8) {
    FUN_0c25b55c(1);
    FUN_0c25b55c(2);
  }
  func_0x0c26584c();
  FUN_0c25d3d4();
  FUN_0c25ab50(0x66);
  FUN_0c25a53c();
  func_0x0c260dd4();
  func_0x0c260dbc();
  iVar2 = func_0x0c1da288(&UNK_0c2db6fd,2000,0);
  if (iVar2 == 0) {
    FUN_0c25b5c0();
  }
  else {
    *(undefined4 *)(iVar2 + 0x10) = 1;
  }
  if (*(uint *)(unaff_r7 + 8) < 10) {
    FUN_0c25b708();
  }
  func_0x0c3b466c(0xf0001,0,1);
  return;
}


