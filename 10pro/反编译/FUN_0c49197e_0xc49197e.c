// FUN_0c49197e @ 0xc49197e  (FUN_0c3a2658)

void FUN_0c49197e(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c99b688(param_1,0);
  bVar1 = cRam20111fb8 != '\0';
  if (bVar1) {
    func_0x0c31ae44(0x2cbaa34c,0);
    isArray(uVar2,0);
  }
  else {
    func_0x0c31ae44(0x2cbaa34c,1);
    isArray(uVar2,1);
  }
  cRam20111fb8 = !bVar1;
  func_0x0c130d20(6,0x2cbaa368,0x2cba8be0,0x2cd247cc,!bVar1);
  return;
}


