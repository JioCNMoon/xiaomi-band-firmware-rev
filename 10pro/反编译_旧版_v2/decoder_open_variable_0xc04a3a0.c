// decoder_open_variable @ 0xc04a3a0  (FUN_0c3a2658)

bool decoder_open_variable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) goto LAB_0c04a3ba;
  func_0x0c026cd0(0x12,0x200c3466,0x200c344a);
  uVar1 = 0xc62;
  while( true ) {
    param_1 = func_0x0c04ced4(0x200c344a,uVar1,0x200c3264);
LAB_0c04a3ba:
    if (*(char *)(param_1 * 0x2c + 0x200f8ac0) != '\0') break;
    func_0x0c026cd0(0x12,0x200c3466,0x200c344a);
    uVar1 = 0xc68;
  }
  func_0x0c049ca8();
  iVar3 = 0;
  for (iVar2 = *(int *)(param_1 * 0x2c + 0x200f8ae0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    iVar3 = iVar3 + 1;
  }
  func_0x0c049ccc();
  return iVar3 == 0;
}


