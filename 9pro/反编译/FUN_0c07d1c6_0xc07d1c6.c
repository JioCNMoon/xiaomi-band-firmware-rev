// FUN_0c07d1c6 @ 0xc07d1c6  (thumb)

undefined4 FUN_0c07d1c6(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x28;
  FUN_0c06b56e(iVar3);
  do {
    while( true ) {
      if (*(char *)(param_1 + 0x5c) != '\0') {
        FUN_0c07d152(param_1);
        goto LAB_0c07d20e;
      }
      uVar1 = FUN_0c06f898(param_1 + 0x14);
      if (*(uint *)(param_1 + 0x54) < uVar1) break;
      func_0x0c03d79c(param_1 + 0x40,iVar3);
    }
    iVar2 = FUN_0c07d152(param_1);
  } while (-1 < iVar2);
LAB_0c07d20e:
  func_0x0c03cc28(iVar3);
  return 0;
}


