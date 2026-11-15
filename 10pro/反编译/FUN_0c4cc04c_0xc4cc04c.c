// FUN_0c4cc04c @ 0xc4cc04c  (FUN_0c3a2658)

void FUN_0c4cc04c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c1390bc(0x78);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbb4c18,0x2cb7aa24,0x2cd280b8,0x78);
    return;
  }
  func_0x0c4c8db0(iVar1,uRam201148b4,0x78);
  iVar2 = func_0x0c9e5578(&UNK_0c58bee5,iVar1,0);
  if (iVar2 < 0) {
    func_0x0c130d20(4,0x2cbb4c44,0x2cb7aa24,0x2cd280b8);
    iVar2 = board_id(0x2cbb4b8c,iVar1,0x78);
    func_0x0c138ff8(iVar1);
    if (iVar2 != 0x78) {
      func_0x0c130d20(3,0x2cbb4ba0,0x2cb7aa24,0x2cd280a0,iVar2,0x78);
      return;
    }
  }
  return;
}


