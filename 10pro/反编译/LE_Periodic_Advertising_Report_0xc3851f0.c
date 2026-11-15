// LE_Periodic_Advertising_Report @ 0xc3851f0  (FUN_0c3a2658)

void LE_Periodic_Advertising_Report(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  func_0x0c38e6f8();
  *(undefined4 *)(param_1 + 0x758) = *(undefined4 *)(param_1 + 0x66c);
  iVar1 = func_0x0c36741c(param_1 + 8,param_1 + 0x754);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar3,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x754) = 0;
  return;
}


