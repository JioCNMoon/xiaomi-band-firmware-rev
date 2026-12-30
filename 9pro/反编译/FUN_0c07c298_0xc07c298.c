// FUN_0c07c298 @ 0xc07c298  (thumb)

int FUN_0c07c298(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 2) {
    uVar2 = *(undefined4 *)(param_3 + 4);
    iVar1 = FUN_0c083906(uVar2);
    uVar3 = 0x2c65286d;
    if (iVar1 == 0) {
      uVar3 = 0x2c652c73;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2c5e7e8f,uVar2,uVar3);
  }
  else {
    (**(code **)(param_1 + 0x18))(param_1,0x2c5e7e5e);
    iVar1 = FUN_0c454a70(param_1,0x2c5e7e88);
  }
  return iVar1;
}


