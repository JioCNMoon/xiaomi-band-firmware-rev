// FUN_0c7b342c @ 0xc7b342c  (thumb)

void FUN_0c7b342c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde49b4);
    return;
  }
  for (iVar2 = func_0x0c596d00(0); iVar2 != 0; iVar2 = func_0x0c596d00(iVar2)) {
    while ((iVar3 = func_0x0c597848(iVar2), iVar3 != 1 ||
           (iVar3 = func_0x0c596b18(iVar2), iVar3 != 1))) {
      iVar2 = func_0x0c596d00(iVar2);
      if (iVar2 == 0) goto LAB_0c7b3476;
    }
    func_0x0c5974e0(iVar2);
  }
LAB_0c7b3476:
  (**(code **)(*(int *)(iVar1 + 4) + 0x2c))(*(int *)(iVar1 + 4),0);
  FUN_0c7b33ac();
                    /* WARNING: Could not recover jumptable at 0x0c7b348e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 4) + 0x30))(*(int *)(iVar1 + 4),0);
  return;
}


