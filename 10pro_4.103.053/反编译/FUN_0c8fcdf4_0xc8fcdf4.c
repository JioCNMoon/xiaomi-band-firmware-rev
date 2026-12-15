// FUN_0c8fcdf4 @ 0xc8fcdf4  (thumb)

int FUN_0c8fcdf4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uStack_c9;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [64];
  undefined1 uStack_68;
  undefined1 auStack_64 [72];
  
  if (param_2 == 0) {
    return 1;
  }
  func_0x0c596e18(auStack_c8,0,0x20);
  func_0x0c596e18(auStack_a8,0,0x42);
  FUN_0ca8df80(param_2,param_3,auStack_c8,0);
  puVar3 = auStack_a8;
  puVar2 = &uStack_c9;
  do {
    puVar2 = puVar2 + 1;
    FUN_0ca46938(puVar3,3,0x2ccbd79c,*puVar2);
    puVar3 = puVar3 + 2;
  } while (puVar2 != auStack_c8 + 0x1f);
  uStack_68 = 0;
  if (param_1 == 0) {
    func_0x0c596e18(auStack_64,0,0x42);
    iVar1 = FUN_0c54c588(0x2ccd5df8,auStack_64,0);
    if (0 < iVar1) {
      iVar1 = func_0x0c597140(auStack_64,auStack_a8);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  else {
    func_0x0c596e18(auStack_64,0,0x42);
    iVar1 = FUN_0c54c588(0x2ccd5ddc,auStack_64,0);
    if (0 < iVar1) {
      iVar1 = func_0x0c597140(auStack_64,auStack_a8);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  return 1;
}


