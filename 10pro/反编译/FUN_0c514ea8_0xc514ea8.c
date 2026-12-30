// FUN_0c514ea8 @ 0xc514ea8  (thumb)

void FUN_0c514ea8(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0c3fb858();
  if (iVar1 != 0x12) {
    iVar1 = FUN_0c3fb858();
    if (iVar1 != 8) {
      return;
    }
    func_0x0c4c9160(param_1,1,0);
    return;
  }
  func_0x0c4c9160(param_1,0);
  return;
}


