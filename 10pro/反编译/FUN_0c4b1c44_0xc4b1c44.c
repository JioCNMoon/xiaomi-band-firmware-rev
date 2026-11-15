// FUN_0c4b1c44 @ 0xc4b1c44  (FUN_0c3a2658)

void FUN_0c4b1c44(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c9b28f4();
  if (iVar2 == 0) {
    func_0x0c9b2794();
    func_0x0c130d20(6,0x2cbaf0c4,0x2cbae5e4,0x2cd25f38,iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    uVar4 = 0;
    if (iVar1 == 1) {
      func_0x0c9b264c(0);
      func_0x0c9b27ac(1);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    func_0x0c130d20(6,0x2cbaf0c4,0x2cbae5e4,0x2cd25f38,iVar1,1);
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 == 0) {
      func_0x0c9b264c(1);
      func_0x0c9b27ac(0);
    }
    uVar4 = 1;
    uVar3 = 0;
  }
  func_0x0c130d20(3,0x2cbaf0e4,0x2cbae5e4,0x2cd25f38,uVar3,uVar4);
  return;
}


