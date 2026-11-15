//  @ 0xc2997c4  (thumb)

void FUN_0c2997c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_4 = 0;
    param_3 = 0xff;
    uVar3 = 0x200cdb28;
  }
  else {
    uVar3 = 0x200ceb68;
  }
  func_0x0c2eee14(param_1,uVar3,param_3,param_4);
  func_0x0c3bfa80();
  func_0x0c1c308a();
  func_0x0c1bafe2();
  iVar1 = func_0x0c1debbc();
  iVar2 = func_0x0c2e6c74();
  if (iVar2 != 0) {
    func_0x0c1c30aa(iVar1,0);
  }
  if (iVar1 != 0) {
    func_0x0c2eee14(iVar1,0x200c90a8,0x99,0);
    func_0x0c1b913a(iVar1,0x130);
    func_0x0c1c308a(iVar1,2,0);
    *(int *)(*unaff_r6 + 0x18) = iVar1;
    FUN_0c2993d8();
    iVar1 = func_0x0c2930fc();
    if (iVar1 != 0) {
      func_0x0c1c2f3a(iVar1,0xff222222,0);
      *(int *)(*unaff_r6 + 0x1c) = iVar1;
      iVar1 = func_0x0c2e6c74();
      if (iVar1 == 0) {
        return;
      }
      func_0x0c1bafe2();
      func_0x0c1bc8b8();
      return;
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca262);
  return;
}


