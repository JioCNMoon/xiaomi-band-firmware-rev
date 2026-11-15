// tomatotimer_delete_data @ 0xc51f828  (FUN_0c3a2658)

void tomatotimer_delete_data(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int iVar3;
  
  if ((in_r3 != 0) && (*(int **)(in_r3 + 8) != (int *)0x0)) {
    iVar2 = **(int **)(in_r3 + 8);
    iVar3 = iVar2;
    func_0x0c130d20(6,0x2cbc6348,0x2cbc5fe8,0x2cd2d8d8,iVar2);
    if (iVar2 != 0) {
      iVar1 = func_0x0c138fcc(iVar2 + 1);
      if (iVar1 == 0) {
        func_0x0c130d20(3,0x2cbc6384,0x2cbc5fe8,0x2cd2d8d8,iVar3);
      }
      else {
        func_0x0c4c8db0(iVar1,*(int *)(in_r3 + 8) + 4,iVar2);
        (**(code **)(iRam20118cb8 + 0x58))(uRam20118cbc,iVar1);
        func_0x0c138ff8(iVar1);
      }
      return;
    }
    func_0x0c130d20(3,0x2cbc6368,0x2cbc5fe8,0x2cd2d8d8,iVar3);
    return;
  }
  func_0x0c130d20(3,0x2cbc632c,0x2cbc5fe8,0x2cd2d8d8);
  return;
}


