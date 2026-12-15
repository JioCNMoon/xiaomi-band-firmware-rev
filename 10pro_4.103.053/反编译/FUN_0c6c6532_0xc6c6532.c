// FUN_0c6c6532 @ 0xc6c6532  (thumb)

void FUN_0c6c6532(void)

{
  int iVar1;
  int *in_r3;
  int iVar2;
  int iVar3;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  iVar2 = *in_r3;
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_118,0,0xff);
    iVar3 = iVar2 + 0x2c;
    FUN_0c9081b0(auStack_118);
    uStack_1a = 0;
    iVar1 = func_0x0c597140(auStack_118,iVar3);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc6c3b8,0x2cc6cf4c,0x2cdd1c94,auStack_118);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc6c3ec,0x2cc6cf4c,0x2cdd1c94,iVar3,auStack_118);
    FUN_0ca4ecfc(iVar3,auStack_118,0xff);
    FUN_0c6c64ac(iVar2);
    *(undefined1 *)(iVar2 + 0x28) = 1;
    FUN_0c6c882c(iVar2,6,0);
    FUN_0c8f7474(0x10000,0,1);
  }
  return;
}


