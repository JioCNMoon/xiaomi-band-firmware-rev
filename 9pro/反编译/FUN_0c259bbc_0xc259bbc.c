// FUN_0c259bbc @ 0xc259bbc  (thumb)

void FUN_0c259bbc(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (((param_2 == 0x12) && (param_1 != 0)) && (*(int *)(param_1 + 0x38) != 0)) {
    FUN_0c25872c();
    uVar2 = *(uint *)(param_1 + 0x38);
    FUN_0c06b0e8(6,0x2c6b103a,0x2c6bf31a,0x2c6b37a1,uVar2);
    uVar1 = (**(code **)(iRam200a1d40 + 0xc))(param_1);
    FUN_0c259714(uVar1,uVar2 & 0xff);
  }
  return;
}


