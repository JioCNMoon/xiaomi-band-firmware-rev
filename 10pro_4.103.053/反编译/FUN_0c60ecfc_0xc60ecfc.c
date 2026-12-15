// FUN_0c60ecfc @ 0xc60ecfc  (thumb)

void FUN_0c60ecfc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 100))();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
  }
  return;
}


