// FUN_0c65f638 @ 0xc65f638  (thumb)

void FUN_0c65f638(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char acStack_30 [12];
  byte bStack_24;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5321c,0x2cc587a0,0x2cdcba0c);
  }
  else if (*(int *)(param_1 + 4) == 0x2ce0a7c0) {
    uVar1 = *(undefined4 *)(param_1 + 0x114);
    uVar2 = *(uint *)(param_1 + 0x118);
    func_0x0c596e18(acStack_30,0,0x20);
    if (0x1f < uVar2) {
      uVar2 = 0x20;
    }
    func_0x0c595e30(acStack_30,uVar1,uVar2);
    if (acStack_30[0] == '\f') {
      if (bStack_24 - 5 < 2) {
        FUN_0c65f79c(0,acStack_30);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc58ba4,0x2cc587a0,0x2cdcba0c);
      }
    }
  }
  return;
}


