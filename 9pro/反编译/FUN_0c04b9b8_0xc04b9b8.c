// FUN_0c04b9b8 @ 0xc04b9b8  (thumb)

int FUN_0c04b9b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 0x10);
  iVar1 = (*pcVar2)(param_1,0x80,0x65,pcVar2,param_4);
  if (iVar1 < 0) {
    FUN_0c06b0e8(1,0x2c5dbba0);
  }
  else {
    FUN_0c06e82c(15000);
    iVar1 = 0;
  }
  return iVar1;
}


