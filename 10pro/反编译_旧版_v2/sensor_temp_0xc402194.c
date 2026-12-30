// sensor_temp @ 0xc402194  (FUN_0c3a2658)

void sensor_temp(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  func_0x0c130d20(6,0x2cb88528,0x2cb88500,0x2cd19880);
  if ((((param_1 != 0) && (iVar3 = *(int *)(param_1 + 4), iVar3 != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (iVar1 = func_0x0c4c8468(iVar3,0x2cd198dc), iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 8);
    func_0x0c130d20(6,0x2cb8855c,0x2cb88500,0x2cd19880,*(undefined4 *)(iVar1 + 4));
    bVar2 = *(byte *)(iVar1 + 4);
    if (99 < bVar2) {
      bVar2 = 100;
    }
    *(byte *)(iVar3 + 0x50) = bVar2;
    func_0x0c4c7ab8(iVar3);
  }
  return;
}


