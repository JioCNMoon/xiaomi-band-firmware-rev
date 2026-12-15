// FUN_0c57d014 @ 0xc57d014  (thumb)

void FUN_0c57d014(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_220 [240];
  int iStack_130;
  undefined1 *puStack_12c;
  uint uStack_128;
  undefined1 auStack_120 [260];
  
  uStack_128 = *(uint *)(param_3 + 0x1c);
  if ((uStack_128 < 0x1b) && ((0x4e16f88U >> (uStack_128 & 0xff) & 1) != 0)) {
    func_0x0c596e18(auStack_220,0,0x100);
    func_0x0c596e18(auStack_120,0,0x100);
    FUN_0ca46938(auStack_220,0x100,0x2cc2c19c,param_1,param_2);
    FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,param_1,param_2 + 1);
    FUN_0c57cdc4(auStack_220,auStack_120,*(undefined1 *)(param_3 + 0x40));
    return;
  }
  iStack_130 = 0x2cbcaff0;
  puStack_12c = (undefined1 *)param_3;
  FUN_0ca4ef40(3,0,0x2cc344ac,0x2cc30ae0);
  func_0x0c596e18(auStack_120,0,0x100);
  iStack_130 = param_2;
  FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,param_1);
  FUN_0c913794(auStack_120);
  iStack_130 = 0x2cbcaff0;
  puStack_12c = auStack_120;
  FUN_0ca4ef40(3,0,0x2cc344d4,0x2cc30ae0);
  return;
}


