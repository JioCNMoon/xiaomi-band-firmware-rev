// FUN_0c112a40 @ 0xc112a40  (FUN_0c3a2658)

uint FUN_0c112a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_4 + 0x10);
  if ((*(ushort *)(param_4 + 0xe) & 0xf) == 3) {
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0x2c) != (code *)0x0)) {
      uVar1 = (**(code **)(iVar2 + 0x2c))();
      return uVar1;
    }
  }
  else if ((iVar2 != 0) && (*(code **)(iVar2 + 0x14) != (code *)0x0)) {
    uVar1 = (**(code **)(iVar2 + 0x14))(param_1,0x50d,0);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  return 0xffffffea;
}


