// FUN_0c48b24c @ 0xc48b24c  (FUN_0c3a2658)

void FUN_0c48b24c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c79e0(param_1);
  if (iVar1 != 7) {
    return;
  }
  if (cRam20111bdd == '\0') {
    cRam20111bdd = 3;
    func_0x0c9884ec(uVar2,0x2cba87b0);
    return;
  }
  if (cRam20111bdd == '\x03') {
    cRam20111bdd = 5;
    uVar3 = 0x2cba87dc;
  }
  else {
    cRam20111bdd = 0;
    uVar3 = 0x2cba8808;
  }
  func_0x0c9884ec(uVar2,uVar3);
  return;
}


