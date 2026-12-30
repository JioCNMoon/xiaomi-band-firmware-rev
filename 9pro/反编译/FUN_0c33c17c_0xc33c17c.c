// FUN_0c33c17c @ 0xc33c17c  (thumb)

undefined4 FUN_0c33c17c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  
  if ((*(uint *)(in_r3 + 0x18c) & 0x300) == 0x300) {
    uVar1 = FUN_0c071170(0xc);
    func_0x0c4349f0();
    iVar2 = FUN_0c323de0(&UNK_0c3acfd1,uVar1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = 0x101;
  }
  iVar3 = FUN_0c3413d0(3);
  if (iVar3 != 0) {
    FUN_0c06b0e8(3,0x2c6f96b4,0x2c6fc895,iVar2);
  }
  return 0xffffffff;
}


