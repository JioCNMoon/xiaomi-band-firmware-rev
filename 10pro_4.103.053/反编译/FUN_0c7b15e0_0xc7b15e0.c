// FUN_0c7b15e0 @ 0xc7b15e0  (thumb)

void FUN_0c7b15e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4b5c);
  }
  else {
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 0x3c))();
      (**(code **)(*(int *)(iVar1 + 4) + 0x198))(*(int *)(iVar1 + 4),1);
      (*(code *)0x1c02f83d)(param_1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4b5c);
  }
  return;
}


